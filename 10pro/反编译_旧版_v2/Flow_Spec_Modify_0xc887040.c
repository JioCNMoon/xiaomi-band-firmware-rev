// Flow_Spec_Modify @ 0xc887040  (FUN_0c3a2658)

void Flow_Spec_Modify(void)

{
  Read_Remote_Extended_Features(0x2013d1a0);
  Read_Remote_Version_Information(0x2013d18c);
  Read_Clock_Offset(0x2013d178);
  Setup_Synchronous_Connection(0x2013d164);
  Accept_Synchronous_Connection_Request(0x2013d128);
  Reject_Synchronous_Connection_Request(0x2013d114);
  Enhanced_Setup_Synchronous_Connection(0x2013d100);
  Enhanced_Accept_Synchronous_Connection_Request(0x2013d0ec);
  return;
}


