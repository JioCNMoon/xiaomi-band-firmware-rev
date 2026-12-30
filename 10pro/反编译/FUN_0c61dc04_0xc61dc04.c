// FUN_0c61dc04 @ 0xc61dc04  (thumb)

void FUN_0c61dc04(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_2 + 0x14) != 0) {
    FUN_0c6188c8(param_1,*(undefined4 *)(param_2 + 0x10),0x18 << (uint)*(byte *)(param_2 + 7));
  }
  uVar1 = *(uint *)(param_2 + 8);
  if ((*(char *)(param_2 + 5) < '\0') && ((uVar1 - 1 & uVar1) != 0)) {
    uVar1 = uVar1 | uVar1 >> 1;
    uVar1 = uVar1 | uVar1 >> 2;
    uVar1 = uVar1 | uVar1 >> 4;
    uVar1 = uVar1 | uVar1 >> 8;
    uVar1 = (uVar1 | uVar1 >> 0x10) + 1;
  }
  FUN_0c6188c8(param_1,*(undefined4 *)(param_2 + 0xc),uVar1 << 4);
  FUN_0c6188c8(param_1,param_2,0x20);
  return;
}


