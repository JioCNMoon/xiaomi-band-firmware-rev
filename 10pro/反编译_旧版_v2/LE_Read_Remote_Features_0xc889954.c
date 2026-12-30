// LE_Read_Remote_Features @ 0xc889954  (FUN_0c3a2658)

undefined4 LE_Read_Remote_Features(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = **(int **)(param_1 + 4);
  bVar3 = (int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0;
  puVar1 = (undefined4 *)(iVar2 + 0xb8);
  if (bVar3) {
    iVar2 = *(int *)(param_1 + 0x10);
  }
  if (!bVar3) {
    iVar2 = param_1 + 9;
  }
  (*(code *)*puVar1)(*(int **)(param_1 + 4),iVar2,*(undefined4 *)(param_1 + 0x14),
                     *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  return 0;
}


