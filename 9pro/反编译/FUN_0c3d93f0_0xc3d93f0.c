// FUN_0c3d93f0 @ 0xc3d93f0  (thumb)

void FUN_0c3d93f0(void)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined8 uVar1;
  
  FUN_0c4785a4();
  *(undefined4 *)(unaff_r7 + 0x10) = 0x2c642cb4;
  *(int *)(unaff_r7 + 0x14) = unaff_r7;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r4;
  uVar1 = num_connects();
  FUN_0c3e2870(3,0x18,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  return;
}


