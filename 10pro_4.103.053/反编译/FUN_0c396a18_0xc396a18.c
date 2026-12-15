// FUN_0c396a18 @ 0xc396a18  (thumb)

int FUN_0c396a18(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar7;
  undefined4 *unaff_r7;
  undefined4 in_lr;
  undefined4 uStack_18;
  undefined4 *puVar6;
  
  iVar2 = FUN_0c27abd4();
  puVar4 = &uStack_18;
  iVar3 = *(int *)(iVar2 + 8);
  iVar7 = *(int *)(iVar2 + 0xc) - iVar3;
  if (iVar7 == 0) {
    return iVar2;
  }
  uStack_18 = in_r3;
  if (iVar7 < 0) {
    in_lr = 0xc39699b;
    iVar2 = FUN_0ca47fd4();
    iVar3 = *(int *)(iVar2 + 8);
    iVar7 = *(int *)(iVar2 + 0xc) - iVar3;
    if (iVar7 == 0) {
      return iVar2;
    }
    if (iVar7 < 0) {
      iVar2 = FUN_0ca47fd4();
      return *(int *)(iVar2 + 0x14);
    }
    puVar1 = (undefined4 *)FUN_0c9c1e5c(iVar7);
    func_0x0c595e30(puVar1,iVar3,iVar7);
    puVar5 = puVar1;
    do {
      puVar6 = puVar5 + 1;
      (**(code **)(*(int *)*puVar5 + 4))();
      puVar5 = puVar6;
    } while ((undefined4 *)(iVar7 + (int)puVar1) != puVar6);
    iVar2 = (iVar7 + (int)puVar1) - (int)puVar1;
    register0x00000054 = (BADSPACEBASE *)&uStack_18;
  }
  else {
    puVar1 = (undefined4 *)FUN_0c9c1e5c(iVar7);
    func_0x0c595e30(puVar1,iVar3,iVar7);
    puVar4 = puVar1;
    do {
      puVar5 = puVar4 + 1;
      (*(code *)**(undefined4 **)*puVar4)();
      puVar4 = puVar5;
    } while ((undefined4 *)(iVar7 + (int)puVar1) != puVar5);
    iVar2 = (iVar7 + (int)puVar1) - (int)puVar1;
    puVar4 = unaff_r7;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = puVar4;
  iVar2 = FUN_0c9c1e9c(puVar1,iVar2);
  return iVar2;
}


