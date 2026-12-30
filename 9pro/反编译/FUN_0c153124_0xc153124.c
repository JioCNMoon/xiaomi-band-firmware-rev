// FUN_0c153124 @ 0xc153124  (thumb)

undefined4 FUN_0c153124(undefined4 param_1,int param_2)

{
  undefined4 unaff_r5;
  int unaff_r7;
  
  if (param_2 != -1) {
    unaff_r5 = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 4) = param_1;
    FUN_0c14d2cc();
  }
  FUN_0c14c0d0();
  if (*(int *)(unaff_r7 + 0x30) != 0) {
    FUN_0c14c184();
  }
  return unaff_r5;
}


