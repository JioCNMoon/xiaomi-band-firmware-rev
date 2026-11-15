// Read_Country_Code @ 0xc3978e0  (FUN_0c3a2658)

void Read_Country_Code(undefined4 param_1,int param_2)

{
  if (*(char *)(param_2 + 8) == '\x02') {
    Read_Local_Supported_Commands(param_1,0x2cb770f8);
    return;
  }
  if (*(char *)(param_2 + 8) != '\x03') {
    return;
  }
  func_0x0c12abe0(0x2cb6366c);
  func_0x0c12abe0(0x2cb636ac);
  func_0x0c12abe0(0x2cb6368c);
  func_0x0c12abe0(0x2cb61588);
  return;
}


