// FUN_0c169e12 @ 0xc169e12  (thumb)

void FUN_0c169e12(void)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined1 auStack_110 [260];
  
  func_0x0c4c8980(auStack_110,0,0x100);
  iVar1 = FUN_0c12aa44(auStack_110,0xff,in_stack_00000000,&stack0x00000004);
  if (0 < iVar1) {
    if (iRam200fe2e4 == 0) {
      FUN_0c130d20(2,0x2cccdf30,auStack_110);
    }
    else {
      FUN_0c12b54c(auStack_110,1);
      FUN_0c12b54c(0x2cccdf32,1,2,iRam200fe2e4);
      FUN_0c12b678(iRam200fe2e4);
    }
  }
  return;
}


