// FUN_0c1b1e40 @ 0xc1b1e40  (thumb)

int FUN_0c1b1e40(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = param_4 + -1 + (uint)(param_3 != 0);
  if (uVar3 == 0 && (uVar2 <= param_3 - 1) <= uVar3) {
    return *(int *)(param_1 + 0xc) + (param_3 + 0xfffffff) * 0x10;
  }
  if (((*(char *)(param_1 + 5) < '\0') && ((uVar2 - 1 & uVar2) != 0)) &&
     ((param_4 == 0 && param_3 == uVar2 + 1 ||
      (uVar2 = uVar2 | uVar2 >> 1, uVar2 = uVar2 | uVar2 >> 2, uVar2 = uVar2 | uVar2 >> 4,
      uVar2 = uVar2 | uVar2 >> 8,
      uVar3 == 0 && ((uVar2 | uVar2 >> 0x10) + 1 <= param_3 - 1) <= uVar3)))) {
    *(uint *)(param_1 + 8) = param_3;
    return *(int *)(param_1 + 0xc) + (param_3 + 0xfffffff) * 0x10;
  }
  for (iVar1 = *(int *)(param_1 + 0x10) + ((1 << *(sbyte *)(param_1 + 7)) - 1U & param_3) * 0x18;
      (*(char *)(iVar1 + 9) != '\x03' ||
      (param_4 != *(int *)(iVar1 + 0x14) || param_3 != *(uint *)(iVar1 + 0x10)));
      iVar1 = iVar1 + *(int *)(iVar1 + 0xc) * 0x18) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      return 0x2cd76150;
    }
  }
  return iVar1;
}


