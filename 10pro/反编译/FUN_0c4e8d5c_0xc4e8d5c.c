// FUN_0c4e8d5c @ 0xc4e8d5c  (thumb)

void FUN_0c4e8d5c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r10;
  int unaff_r11;
  float fVar3;
  
  for (; *(undefined4 *)(unaff_r11 + 4) = param_1, unaff_r5 < unaff_r10;
      unaff_r5 = unaff_r5 + 1 & 0xff) {
    unaff_r11 = *(int *)(unaff_r7 + 4) + unaff_r5 * 4;
    param_1 = FUN_0c4e5e98(*(undefined4 *)(unaff_r11 + 4));
  }
  *(undefined1 *)(unaff_r4 + 0x48) = 1;
  uVar1 = FUN_0c4e4f5c();
  FUN_0c4e54e0();
  fVar3 = (float)FUN_0c4e5e98(*(undefined4 *)(unaff_r4 + 0x1c),0x42c80000);
  *(int *)(unaff_r4 + 0x1c) = (int)fVar3;
  fVar3 = (float)FUN_0c4e5e98(*(undefined4 *)(unaff_r4 + 0x20),0x42c80000);
  *(int *)(unaff_r4 + 0x20) = (int)fVar3;
  fVar3 = (float)FUN_0c4e5e98(*(undefined4 *)(unaff_r4 + 0x18),0x42c80000);
  *(int *)(unaff_r4 + 0x18) = (int)fVar3;
  *(undefined4 *)(unaff_r4 + 0x34) = *(undefined4 *)(unaff_r4 + 0x20);
  *(undefined4 *)(unaff_r4 + 0x30) = *(undefined4 *)(unaff_r4 + 0x1c);
  FUN_0c4e5f70(uVar1);
  *(undefined4 *)(unaff_r4 + 0x1c) = 0;
  *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r6 + 0x70);
  uVar2 = FUN_0c4df85c(*(undefined2 *)(unaff_r4 + 0x68));
  *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
  FUN_0c125c38(0x2cbb4888);
  FUN_0c4e5d68(uVar1);
  return;
}


