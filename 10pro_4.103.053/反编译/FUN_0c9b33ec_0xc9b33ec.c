// FUN_0c9b33ec @ 0xc9b33ec  (thumb)

uint FUN_0c9b33ec(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  if ((char)param_1[0xb] != '\0') {
    iVar1 = param_1[8];
    FUN_0ca47e70(iVar1);
    uVar2 = FUN_0ca4773c(param_2,param_3,iVar1);
    if ((int)uVar2 < 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = uVar2 / 1;
    }
    FUN_0ca47e80(iVar1);
    return uVar2;
  }
  uVar2 = 0;
  if (0 < (int)param_3) {
    puVar3 = (undefined1 *)(param_2 + -1);
    do {
      puVar3 = puVar3 + 1;
      iVar1 = (**(code **)(*param_1 + 0x34))(param_1,*puVar3);
      if (iVar1 == -1) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (param_3 != uVar2);
  }
  return uVar2;
}


