// FUN_0c354b50 @ 0xc354b50  (thumb)

void FUN_0c354b50(void)

{
  undefined4 uVar1;
  undefined1 *unaff_r4;
  undefined4 *unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  
  uVar1 = *unaff_r5;
  *(undefined1 *)(unaff_r7 + 7) = unaff_r6;
  rock_climbing(uVar1,0x43);
  uVar1 = *unaff_r5;
  *(undefined1 *)(unaff_r7 + 7) = unaff_r8;
  FUN_0c354834(uVar1,0x45,unaff_r7 + 7);
  *unaff_r4 = *(undefined1 *)(unaff_r7 + 7);
  uVar1 = *unaff_r5;
  *(undefined1 *)(unaff_r7 + 7) = unaff_r8;
  FUN_0c354834(uVar1,0x48,unaff_r7 + 7);
  unaff_r4[1] = *(undefined1 *)(unaff_r7 + 7);
  uVar1 = *unaff_r5;
  *(undefined1 *)(unaff_r7 + 7) = unaff_r8;
  FUN_0c354834(uVar1,0x44,unaff_r7 + 7);
  unaff_r4[3] = *(byte *)(unaff_r7 + 7) & 0xf;
  uVar1 = *unaff_r5;
  *(undefined1 *)(unaff_r7 + 7) = 3;
  rock_climbing(uVar1,0x43,unaff_r7 + 7);
  uVar1 = *unaff_r5;
  *(undefined1 *)(unaff_r7 + 7) = unaff_r8;
  FUN_0c354834(uVar1,0x48,unaff_r7 + 7);
  unaff_r4[2] = *(undefined1 *)(unaff_r7 + 7);
  return;
}


