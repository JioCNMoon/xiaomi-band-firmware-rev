// FUN_0c516ca0 @ 0xc516ca0  (thumb)

void FUN_0c516ca0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_30;
  int iStack_28;
  
  if (param_3 == 0) {
    return;
  }
  uStack_30 = 0;
  iStack_28 = 0;
  if (*(int *)(param_1 + 0xe4) != 0) {
    FUN_0c51617c();
  }
  FUN_0c51617c(param_1,param_1,param_3,&uStack_30);
  iVar1 = (int)uStack_30;
  iVar4 = uStack_30._4_4_ - (int)uStack_30;
  if (uStack_30._4_4_ != (int)uStack_30) {
    uVar2 = 0;
    puVar3 = (undefined4 *)((int)uStack_30 + -4);
    do {
      puVar3 = puVar3 + 1;
      uVar2 = uVar2 + 1;
      FUN_0c515044(param_2,*puVar3);
    } while (uVar2 < (uint)(iVar4 >> 2));
  }
  if (iVar1 != 0) {
    FUN_0c9c1e9c(iVar1,iStack_28 - iVar1);
    return;
  }
  return;
}


