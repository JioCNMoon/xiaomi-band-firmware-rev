// FUN_0c3275fc @ 0xc3275fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3275fc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_3;
  iVar1 = FUN_0c3273ac(uVar2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = ___set_stop_propagation;
    *(undefined4 *)(*(int *)(iVar1 + 8) + 4) = 0;
    FUN_0c3274d0(0,uVar2,iVar1);
  }
  FUN_0c070790(param_3);
  return;
}


