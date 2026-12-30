// FUN_0c53eb84 @ 0xc53eb84  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c53eb84(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((param_1 != 0) && (iVar3 = *(int *)(param_1 + 0x30), iVar3 != 0)) && (param_2 != 0)) {
    iVar2 = func_0x0c4c9518(iVar3);
    while( true ) {
      iVar1 = iVar3;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x30);
        aod_alarm_cb(iVar1);
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x30);
      if (iVar3 == 0) break;
      iVar2 = func_0x0c4c9518(iVar3,param_2);
      param_1 = iVar1;
    }
    FUN_0c130d20(6,0x2cbcd7b4,0x2cbcdc44,_FUN_0c53ebd8,param_4);
    return;
  }
  FUN_0c130d20(6,0x2cbcd790,0x2cbcdc44,_FUN_0c53ebd8,param_4);
  return;
}


