// FUN_0c348570 @ 0xc348570  (thumb)

undefined4 FUN_0c348570(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  uVar1 = unaff_r6[1];
  uVar2 = unaff_r6[2];
  uVar3 = unaff_r6[3];
  *unaff_r5 = *unaff_r6;
  unaff_r5[1] = uVar1;
  unaff_r5[2] = uVar2;
  unaff_r5[3] = uVar3;
  FUN_0c346a3c();
  FUN_0c346c9c();
  FUN_0c346c9c();
  *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) | 8;
  *(byte *)(unaff_r7 + 0x28) = *(byte *)(unaff_r7 + 0x28) & 0xf7;
  FUN_0c34694c();
  FUN_0c34694c();
  *(undefined4 *)(unaff_r4 + 0x1c4) = unaff_r8;
  return 0;
}


