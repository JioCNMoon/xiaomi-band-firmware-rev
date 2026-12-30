// FUN_0c4f5a24 @ 0xc4f5a24  (thumb)

void FUN_0c4f5a24(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_0c4b9778(4,8,1);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(uint *)(param_1 + 0xc);
  FUN_0c130d20(6,0x2cbbe028,0x2cb7aa24,0x2cd2b468,uVar3,*(undefined1 *)(param_1 + 4));
  if (uVar3 - 1 < 0x438) {
    uVar1 = FUN_0c4b9778(4,8);
    FUN_0c4b978c(uVar1,3,uVar2,uVar3 / 0x3c,uVar3 % 0x3c);
    return;
  }
  uVar1 = FUN_0c4b9778(4,8);
  FUN_0c4b978c(uVar1,1,uVar2);
  return;
}


