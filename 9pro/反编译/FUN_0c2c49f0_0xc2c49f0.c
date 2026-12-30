// FUN_0c2c49f0 @ 0xc2c49f0  (thumb)

void FUN_0c2c49f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (iRam200cf8d8 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (*(char *)((int)puVar3 + 0x12) != '\0') {
      iVar2 = FUN_0c2c49bc(*puVar3);
      iVar1 = iRam200cf8d8;
      iVar2 = iRam200cf8d8 + ((uint)(*(byte *)((int)puVar3 + 0x12) >> 5) + iVar2 * 8) * 4;
      *(uint *)(iVar2 + 0x18) =
           1 << (*(byte *)((int)puVar3 + 0x12) & 0x1f) | *(uint *)(iVar2 + 0x18);
      *(undefined1 *)(iVar1 + 0x13) = *(undefined1 *)((int)puVar3 + 0x12);
      *(undefined4 *)(iVar1 + 0x14) = *puVar3;
      uRam200cfeed = 1;
    }
  }
  return;
}


