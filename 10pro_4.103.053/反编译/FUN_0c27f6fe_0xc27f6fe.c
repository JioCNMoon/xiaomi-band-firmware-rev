// FUN_0c27f6fe @ 0xc27f6fe  (thumb)

void FUN_0c27f6fe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r11;
  
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(unaff_r7 + 0x30);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x2c) = unaff_r5;
  *(int *)(unaff_r4 + 0x30) = param_1;
  uVar2 = *(byte *)(unaff_r4 + 0x20) - 6;
  uVar3 = uVar2;
  if (uVar2 < 3) {
    uVar3 = unaff_r11 - 0xd8;
  }
  if (uVar2 < 3) {
    *(uint *)(unaff_r4 + 0x30) = uVar3;
  }
  return;
}


