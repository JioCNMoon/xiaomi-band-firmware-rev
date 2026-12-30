// FUN_0c3c6250 @ 0xc3c6250  (thumb)

void FUN_0c3c6250(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  iVar1 = FUN_0c39d68c();
  if ((((*(short *)(iVar1 + 4) != 4) && (iVar1 = FUN_0c39d68c(), *(short *)(iVar1 + 4) != 5)) &&
      (iVar1 = FUN_0c39d68c(), *(short *)(iVar1 + 4) != 0xf)) &&
     ((iVar1 = FUN_0c39d68c(), *(short *)(iVar1 + 4) != 6 &&
      (iVar1 = FUN_0c39d68c(), *(short *)(iVar1 + 4) != 0xd0)))) {
    return;
  }
  FUN_0c36f2f0(*(undefined2 *)(unaff_r4 + 0xb0));
  FUN_0c130d20(6,0x2cb7c198,0x2cb7bbbc,*(undefined2 *)(unaff_r4 + 0xb0));
  store_demo();
  *(undefined1 *)(unaff_r4 + 0x104) = 1;
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0c141fe0();
  *(undefined4 *)(unaff_r4 + 0xcc) = *unaff_r7;
  FUN_0c130d20(6,0x2cb7c2e0,0x2cb7bbbc);
  return;
}


