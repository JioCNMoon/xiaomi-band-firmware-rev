// FUN_0c39699c @ 0xc39699c  (thumb)

int FUN_0c39699c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar5;
  undefined4 *puVar4;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc) - iVar2;
  if (iVar5 == 0) {
    return param_1;
  }
  if (-1 < iVar5) {
    puVar1 = (undefined4 *)FUN_0c9c1e5c(iVar5);
    func_0x0c595e30(puVar1,iVar2,iVar5);
    puVar3 = puVar1;
    do {
      puVar4 = puVar3 + 1;
      (**(code **)(*(int *)*puVar3 + 4))();
      puVar3 = puVar4;
    } while ((undefined4 *)(iVar5 + (int)puVar1) != puVar4);
    iVar2 = FUN_0c9c1e9c(puVar1,(iVar5 + (int)puVar1) - (int)puVar1);
    return iVar2;
  }
  iVar2 = FUN_0ca47fd4();
  return *(int *)(iVar2 + 0x14);
}


