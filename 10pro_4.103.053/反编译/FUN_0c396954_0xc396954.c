// FUN_0c396954 @ 0xc396954  (thumb)

int FUN_0c396954(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar6;
  int iVar7;
  undefined4 *unaff_r7;
  undefined4 in_lr;
  undefined4 uStack_18;
  undefined4 *puVar5;
  
  puVar3 = &uStack_18;
  iVar2 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0xc) - iVar2;
  if (iVar6 == 0) {
    return param_1;
  }
  uStack_18 = param_4;
  if (iVar6 < 0) {
    in_lr = 0xc39699b;
    iVar2 = FUN_0ca47fd4();
    iVar6 = *(int *)(iVar2 + 8);
    iVar7 = *(int *)(iVar2 + 0xc) - iVar6;
    if (iVar7 == 0) {
      return iVar2;
    }
    if (iVar7 < 0) {
      iVar2 = FUN_0ca47fd4();
      return *(int *)(iVar2 + 0x14);
    }
    puVar1 = (undefined4 *)FUN_0c9c1e5c(iVar7);
    func_0x0c595e30(puVar1,iVar6,iVar7);
    puVar4 = puVar1;
    do {
      puVar5 = puVar4 + 1;
      (**(code **)(*(int *)*puVar4 + 4))();
      puVar4 = puVar5;
    } while ((undefined4 *)(iVar7 + (int)puVar1) != puVar5);
    iVar2 = (iVar7 + (int)puVar1) - (int)puVar1;
    register0x00000054 = (BADSPACEBASE *)&uStack_18;
  }
  else {
    puVar1 = (undefined4 *)FUN_0c9c1e5c(iVar6);
    func_0x0c595e30(puVar1,iVar2,iVar6);
    puVar3 = puVar1;
    do {
      puVar4 = puVar3 + 1;
      (*(code *)**(undefined4 **)*puVar3)();
      puVar3 = puVar4;
    } while ((undefined4 *)(iVar6 + (int)puVar1) != puVar4);
    iVar2 = (iVar6 + (int)puVar1) - (int)puVar1;
    puVar3 = unaff_r7;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = puVar3;
  iVar2 = FUN_0c9c1e9c(puVar1,iVar2);
  return iVar2;
}


