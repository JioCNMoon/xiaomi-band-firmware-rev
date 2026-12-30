// FUN_0c30737e @ 0xc30737e  (thumb)

uint FUN_0c30737e(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x34);
  if (uVar2 != 0) {
    if ((*(int *)(param_1 + 0x138) == 0) &&
       (uVar3 = FUN_0c30734e(), param_1 = (int)((ulonglong)uVar3 >> 0x20), (int)uVar3 != 0)) {
      iVar1 = (*(int *)(param_1 + 0x18) + 1) - *(int *)(param_1 + 0x14);
      *(uint *)(param_1 + 0x138) =
           (uint)(*(int *)(param_1 + 0x164) * (*(int *)(param_1 + 0xd4) + 4) +
                  *(int *)(param_1 + 0x160) * 0x24 +
                 *(int *)(param_1 + 0x148) * iVar1 + iVar1 * 8 + 0x48) /
           (uint)(*(int *)(param_1 + 0xc) * *(int *)(param_1 + 0xc0)) + 3;
    }
    uVar2 = *(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x118);
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
  }
  return uVar2;
}


