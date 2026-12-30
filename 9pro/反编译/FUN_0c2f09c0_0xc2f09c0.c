// FUN_0c2f09c0 @ 0xc2f09c0  (thumb)

void FUN_0c2f09c0(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  
  uVar1 = param_3 << (unaff_r6 & 0xff);
  if (unaff_r8 == 0) {
    uVar1 = *(uint *)(unaff_r5 + 0x14) & ~uVar1;
  }
  else {
    uVar1 = *(uint *)(unaff_r5 + 0x14) | uVar1;
  }
  *(uint *)(unaff_r5 + 0x14) = uVar1;
  FUN_0c2f76e4();
  return;
}


