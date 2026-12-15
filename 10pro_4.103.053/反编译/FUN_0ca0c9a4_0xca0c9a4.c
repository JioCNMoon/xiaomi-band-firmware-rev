// FUN_0ca0c9a4 @ 0xca0c9a4  (thumb)

int FUN_0ca0c9a4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_74;
  int aiStack_70 [19];
  char cStack_21;
  
  uStack_74 = param_1;
  iVar1 = FUN_0ca08388(&uStack_74,aiStack_70,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca07854(0x460);
    if (iVar1 != 0) {
      *(int *)(aiStack_70[0] + 0x10) = iVar1;
      *(int *)(aiStack_70[0] + 0x14) = iVar1 + 0x200;
      iVar2 = FUN_0ca0a410(aiStack_70,uStack_74);
      if (iVar2 == 0) {
        if (cStack_21 < '\0') {
          iVar2 = 6;
        }
        else if (param_2 != 0) {
          FUN_0ca07e9c(aiStack_70,param_2);
        }
      }
      FUN_0ca07864(iVar1);
      return iVar2;
    }
    iVar1 = 0x11;
  }
  return iVar1;
}


