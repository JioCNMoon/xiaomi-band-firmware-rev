// FUN_0c4b29dc @ 0xc4b29dc  (thumb)

void FUN_0c4b29dc(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 != 0) {
    uVar2 = 0;
    do {
      iVar3 = uVar2 + 3;
      uVar1 = FUN_0c4b2990((uint)*(byte *)(param_1 + iVar3) |
                           (uint)*(byte *)(param_1 + uVar2 + 2) << 8 |
                           (uint)*(byte *)(param_1 + uVar2 + 1) << 0x10);
      uVar2 = uVar2 + 4 & 0xffff;
      *(undefined1 *)(param_1 + iVar3) = uVar1;
    } while (uVar2 < param_2);
    return;
  }
  return;
}


