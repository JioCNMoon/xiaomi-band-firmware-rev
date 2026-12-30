// FUN_0c0f71d4 @ 0xc0f71d4  (thumb)

void FUN_0c0f71d4(int param_1)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  
  if ((int)((uint)*(byte *)(param_1 + 9) << 0x19) < 0) {
    bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 5);
    uVar2 = (uint)bVar1;
    bVar3 = (bVar1 & 0x18) != 0;
    if (bVar3) {
      uVar2 = 5;
    }
    if (bVar3) {
      *(char *)(param_1 + 9) = (char)uVar2;
      uVar2 = 0;
    }
    if (bVar3) {
      *(uint *)(param_1 + 0x10) = uVar2;
    }
  }
  return;
}


