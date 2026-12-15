// FUN_0c4eee18 @ 0xc4eee18  (thumb)

void FUN_0c4eee18(int param_1)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_1 + 0x70) + 0x78) != 0) {
    FUN_0c529500(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x14));
    FUN_0c3a131c(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x78),0);
    FUN_0c3a15ac(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x78),0);
    FUN_0c3a1408(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x78));
    FUN_0c3a13dc(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x78));
    FUN_0c3a1374(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x78));
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x78) = 0;
  }
  iVar1 = *(int *)(param_1 + 0xf8);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0xf8) = 0;
    FUN_0c531140(iVar1);
    FUN_0c9c1e9c(iVar1,0x28);
    return;
  }
  return;
}


