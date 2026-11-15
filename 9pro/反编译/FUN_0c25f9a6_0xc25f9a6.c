// FUN_0c25f9a6 @ 0xc25f9a6  (thumb)

int FUN_0c25f9a6(int *param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1 * 0x12;
  uVar1 = param_3;
  iVar3 = (int)param_1 + 5;
  if (iVar2 != 0) {
    do {
      iVar2 = (*param_2)(iVar3,param_3,uVar1,iVar2,param_4);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar3 = iVar3 + 0x12;
      iVar2 = (int)param_1 + 5 + *param_1 * 0x12;
      uVar1 = 0;
    } while (iVar3 != iVar2);
  }
  return 0;
}


