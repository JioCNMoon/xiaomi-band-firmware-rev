// FUN_0c3c86b8 @ 0xc3c86b8  (thumb)

void FUN_0c3c86b8(void)

{
  uint uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r8;
  
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x48));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x44));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x40));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x3c));
  FUN_0c67ddfc(unaff_r5[4]);
  FUN_0c67ddfc(unaff_r5[3]);
  FUN_0c67ddfc(unaff_r5[2]);
  FUN_0c67e7f8(*unaff_r5,unaff_r5[1],1000,0);
  LE_Set_Resolvable_Private_Address_Timeout();
  if (unaff_r8 != 0) {
    FUN_0c130d20(3,0x2cb7c9cc,0x2cb7bbbc);
  }
  uVar1 = *(int *)(unaff_r4 + 0x378) + 1;
  if (uVar1 < 0x7e) {
    *(uint *)(unaff_r4 + 0x378) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x378) = 0;
    FUN_0c3c6814();
  }
  return;
}


