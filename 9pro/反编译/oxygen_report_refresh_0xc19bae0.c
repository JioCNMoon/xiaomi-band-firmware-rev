// oxygen_report_refresh @ 0xc19bae0  (thumb)

void oxygen_report_refresh(int param_1)

{
  int iVar1;
  
  if (cRam200a1aba == '\x02') {
    iVar1 = param_1 + 0x3a8;
  }
  else {
    iVar1 = param_1 + 400;
  }
  FUN_0c187aaa(0x2c676448,*(undefined4 *)(param_1 + 0x10));
  FUN_0c187aaa(0x2c676448,*(undefined4 *)(param_1 + 0x14),iVar1);
  return;
}


