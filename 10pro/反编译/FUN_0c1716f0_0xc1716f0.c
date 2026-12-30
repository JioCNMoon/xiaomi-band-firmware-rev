// FUN_0c1716f0 @ 0xc1716f0  (thumb)

void FUN_0c1716f0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_120 [272];
  
  FUN_0c169e10(0x2cccfba0,param_2,*(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xa4));
  func_0x0c4c8980(auStack_120,0,0x100);
  iVar1 = FUN_0c12aa44(auStack_120,0xff,0x2cccfb9d,&stack0xfffffff4);
  if (0 < iVar1) {
    if (iRam200fe2e4 == 0) {
      FUN_0c130d20(2,0x2cccdf30,auStack_120);
    }
    else {
      FUN_0c12b54c(auStack_120,1);
      FUN_0c12b54c(0x2cccdf32,1,2,iRam200fe2e4);
      FUN_0c12b678(iRam200fe2e4);
    }
  }
  return;
}


