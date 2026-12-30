// Read_Country_Code @ 0xc3978e0  (thumb)

void Read_Country_Code(undefined4 param_1,int param_2)

{
  if (*(char *)(param_2 + 8) == '\x02') {
    Read_Local_Supported_Commands(param_1,0x2cb770f8);
    return;
  }
  if (*(char *)(param_2 + 8) != '\x03') {
    return;
  }
  hostname(0x2cb6366c);
  hostname(0x2cb636ac);
  hostname(0x2cb6368c);
  hostname(0x2cb61588);
  return;
}


