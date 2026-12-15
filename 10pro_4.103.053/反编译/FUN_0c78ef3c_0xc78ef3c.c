// FUN_0c78ef3c @ 0xc78ef3c  (thumb)

int FUN_0c78ef3c(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  char acStack_50 [64];
  
  uStack_5c = 0;
  iStack_58 = 0;
  uStack_54 = 0;
  func_0x0c596e18(acStack_50,0,0x40);
  FUN_0c923954(acStack_50,0x40);
  if (acStack_50[0] == '\0') {
    FUN_0ca4ef40(3,0,0x2cc95160,0x2cc946f0,0x2cde0afc);
  }
  else {
    uVar3 = FUN_0ca284b8(acStack_50,0x401);
    iVar2 = (int)uVar3;
    if (-1 < iVar2) {
      FUN_0ca27eb8(iVar2,(int)((ulonglong)uVar3 >> 0x20),0,0,0);
      iVar1 = FUN_0ca28e80(iVar2,&uStack_5c,0xc);
      FUN_0ca2661c(iVar2);
      iVar2 = iStack_58;
      if (-1 < iVar1) goto LAB_0c78ef96;
    }
  }
  iVar2 = 0;
LAB_0c78ef96:
  if (iRam2010fa4c != iVar2) {
    iRam2010fa4c = iVar2;
    FUN_0c78ed58();
    iVar2 = iRam2010fa4c;
  }
  return iVar2;
}


