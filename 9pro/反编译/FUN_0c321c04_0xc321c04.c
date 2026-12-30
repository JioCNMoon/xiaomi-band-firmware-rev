// FUN_0c321c04 @ 0xc321c04  (thumb)

int FUN_0c321c04(int param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  uStack_12 = (undefined2)param_1;
  iVar1 = iRam200d5300;
  uStack_14 = param_2;
  if (param_1 == 0) {
    for (; *param_3 = iVar1, iVar1 != 0; iVar1 = *(int *)(iVar1 + -4)) {
      iVar2 = FUN_0c4717e8(*(undefined4 *)(iVar1 + 0x10),0,2,&uStack_14);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  else {
    iVar1 = FUN_0c4717e8(iRam200d5300,8,2,&uStack_12);
    *param_3 = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_0c4717e8(*(undefined4 *)(iVar1 + 0x10),0,2,&uStack_14);
      return iVar1;
    }
  }
  return 0;
}


