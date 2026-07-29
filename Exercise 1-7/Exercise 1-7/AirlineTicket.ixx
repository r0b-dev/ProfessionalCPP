export module airline_ticket;

import std;

export class AirlineTicket
{
public:
    AirlineTicket();
    ~AirlineTicket();

    double calculatePriceInDollars() const;

    const std::string& getPassengerName() const;
    void setPassengerName(const std::string& name);

    int getNumberOfMiles() const;
    void setNumberOfMiles(int miles);

    bool hasEliteSuperRewardsStatus() const;
    void setHasEliteSuperRewardsStatus(bool status);

    const std::optional<std::string>& getFrequentFlyerNumber() const;
    void setFrequentFlyerNumber(const std::optional<std::string>& flyerNumber);

private:
    std::string m_passengerName;
    int m_numberOfMiles;
    bool m_hasEliteSuperRewardsStatus;
    std::optional<std::string> m_frequentFlyerNumber;
};
