// FUN_0c396a2c @ 0xc396a2c  (thumb)

int FUN_0c396a2c(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar6;
  undefined4 *puVar5;
  
  iVar2 = FUN_0c27abd4();
  iVar3 = *(int *)(iVar2 + 8);
  iVar6 = *(int *)(iVar2 + 0xc) - iVar3;
  if (iVar6 == 0) {
    return iVar2;
  }
  if (-1 < iVar6) {
    puVar1 = (undefined4 *)FUN_0c9c1e5c(iVar6);
    func_0x0c595e30(puVar1,iVar3,iVar6);
    puVar4 = puVar1;
    do {
      puVar5 = puVar4 + 1;
      (**(code **)(*(int *)*puVar4 + 4))();
      puVar4 = puVar5;
    } while ((undefined4 *)(iVar6 + (int)puVar1) != puVar5);
    iVar2 = FUN_0c9c1e9c(puVar1,(iVar6 + (int)puVar1) - (int)puVar1);
    return iVar2;
  }
  iVar2 = FUN_0ca47fd4();
  return *(int *)(iVar2 + 0x14);
}


