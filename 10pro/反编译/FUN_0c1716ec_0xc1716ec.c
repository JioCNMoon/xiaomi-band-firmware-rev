// FUN_0c1716ec @ 0xc1716ec  (thumb)

void FUN_0c1716ec(void)

{
  int iVar1;
  undefined1 auStack_120 [272];
  
  FUN_0c169e10(0x2cccfba0,0x40000000,uRam400000a0,uRam400000a4);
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


