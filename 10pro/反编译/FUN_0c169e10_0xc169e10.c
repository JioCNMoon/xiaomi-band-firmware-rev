// FUN_0c169e10 @ 0xc169e10  (thumb)

void FUN_0c169e10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_120 [260];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  func_0x0c4c8980(auStack_120,0,0x100);
  iVar1 = FUN_0c12aa44(auStack_120,0xff,param_1,&uStack_c);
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


