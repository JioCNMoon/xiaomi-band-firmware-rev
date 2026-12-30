// FUN_0c568f2c @ 0xc568f2c  (thumb)

void FUN_0c568f2c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *in_r3;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  (*in_r3)();
  uVar1 = *(undefined4 *)(unaff_r4 + 0x70);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x74);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x78);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r4 + 0x6c);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
  uVar1 = *(undefined4 *)(unaff_r4 + 0x80);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r4 + 0x7c);
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
  (**(code **)(unaff_r6 + 0x34))();
  return;
}


