// FUN_0c1d7e60 @ 0xc1d7e60  (thumb)

int FUN_0c1d7e60(int param_1)

{
  undefined4 uVar1;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  
  if (param_1 != 0) {
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r5 + *unaff_r6);
    uVar1 = FUN_0c1d70a2();
    FUN_0c1d7096(uVar1,param_1,*(undefined4 *)(unaff_r7 + 4));
    uVar1 = FUN_0c1d7096();
    FUN_0c1d70a2(uVar1,param_1);
  }
  return param_1;
}


