// report_file_parse @ 0xc0a6954  (thumb)

void report_file_parse(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0c0a9fa0(3,0x2cb392fc,0x6e,0x2cce5794,0x2cb39350,0);
    return;
  }
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (-1 < iVar1) {
    return;
  }
  FUN_0c0a9fa0(2,0x2cb392fc,0x40,0x2cce57b0,0x2cb3933c,iVar1);
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


