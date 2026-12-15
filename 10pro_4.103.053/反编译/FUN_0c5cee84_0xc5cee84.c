// FUN_0c5cee84 @ 0xc5cee84  (thumb)

void FUN_0c5cee84(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *apuStack_24 [3];
  int iStack_18;
  undefined4 uStack_4;
  
  if (param_1 == 0 && param_2 == 0) {
    uVar2 = 0x2cc3c41c;
  }
  else {
    iStack_18 = param_1;
    FUN_0ca4ef40(6,0,0x2cc3c430,0x2cc30850);
    iVar1 = iRam20104d6c;
    if (iRam20104d6c != 0) {
      *(int *)(iRam20104d6c + 0x80) = param_1;
      *(int *)(iVar1 + 0x84) = param_2;
      return;
    }
    uVar2 = 0x2cc3c448;
  }
  uStack_4 = 0x2cc30850;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,uVar2,apuStack_24);
  }
  return;
}


