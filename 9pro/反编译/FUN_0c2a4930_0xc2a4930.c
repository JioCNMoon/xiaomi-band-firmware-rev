// FUN_0c2a4930 @ 0xc2a4930  (thumb)

void FUN_0c2a4930(void)

{
  uint uVar1;
  int in_r3;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  
  FUN_0c1bbaba(*(undefined4 *)(in_r3 + 0x10));
  uVar1 = (uint)*(byte *)(unaff_r8 + 1);
  if (uVar1 != unaff_r6) {
    uVar1 = 0;
  }
  FUN_0c1f02ec(*(undefined4 *)(*unaff_r5 + 0x10),uVar1);
  FUN_0c1c2784();
  FUN_0c45d47c(0x200c930e);
  FUN_0c2ae2f0(3);
  bg_img_opa(0x30001,3,1);
  return;
}


