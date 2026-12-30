// FUN_0c14bff0 @ 0xc14bff0  (thumb)

undefined4 FUN_0c14bff0(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 < 0) {
    return 0;
  }
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x38) + param_2 * 4);
  bVar1 = *(byte *)(iVar2 + 0xb) >> 6;
  if (bVar1 != 2) {
    if (bVar1 == 3) {
      uVar3 = *(uint *)(iVar2 + 8) & 0x3fffffff;
      if (uVar3 == 0) {
        return 1;
      }
      if (uVar3 == 1) {
        return 2;
      }
    }
    else if (bVar1 == 1) {
      return 0;
    }
    FUN_0c064b80();
  }
  return 1;
}


