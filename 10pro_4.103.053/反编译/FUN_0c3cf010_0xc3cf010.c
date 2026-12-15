// FUN_0c3cf010 @ 0xc3cf010  (thumb)

undefined4 FUN_0c3cf010(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined1 unaff_r10;
  
  if (unaff_r4 < 0xd1) {
    uVar1 = FUN_0ca4ef74(6,param_2);
    return uVar1;
  }
  FUN_0c3c1998();
  if ((unaff_r6 == 0) || (*unaff_r5 == 0)) {
    FUN_0c3cee8c(3,0x2cc14128,0x2cc140c8,0x6c1);
    uVar1 = 0xffffffff;
  }
  else {
    *(undefined1 *)(unaff_r6 + *unaff_r5) = unaff_r10;
    **(undefined1 **)(unaff_r7 + 0x28) = 1;
    uVar1 = 0;
  }
  return uVar1;
}


