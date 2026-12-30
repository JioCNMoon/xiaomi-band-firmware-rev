// FUN_0c8e7aec @ 0xc8e7aec  (thumb)

void FUN_0c8e7aec(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  code *in_r3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  uVar1 = (*in_r3)();
  uVar2 = *(undefined4 *)(unaff_r6 + 4);
  *(undefined4 *)(unaff_r7 + 0x10) = 0x400;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  *(undefined1 *)(unaff_r7 + 8) = uVar1;
  *(int *)(unaff_r7 + 0x18) = unaff_r7;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  (**(code **)(unaff_r8 + 0x10))(uVar2,unaff_r7 + 0x10);
  return;
}


