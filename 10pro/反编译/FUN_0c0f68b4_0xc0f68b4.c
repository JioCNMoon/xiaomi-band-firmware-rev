// FUN_0c0f68b4 @ 0xc0f68b4  (thumb)

int FUN_0c0f68b4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_74;
  int aiStack_70 [19];
  char cStack_21;
  
  uStack_74 = param_1;
  iVar1 = FUN_0c0f24c4(&uStack_74,aiStack_70,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c0f1a08(0x460);
    if (iVar1 != 0) {
      *(int *)(aiStack_70[0] + 0x10) = iVar1;
      *(int *)(aiStack_70[0] + 0x14) = iVar1 + 0x200;
      iVar2 = FUN_0c0f454c(aiStack_70,uStack_74);
      if (iVar2 == 0) {
        if (cStack_21 < '\0') {
          iVar2 = 6;
        }
        else if (param_2 != 0) {
          FUN_0c0f1f90(aiStack_70,param_2);
        }
      }
      FUN_0c0f1a14(iVar1);
      return iVar2;
    }
    iVar1 = 0x11;
  }
  return iVar1;
}


