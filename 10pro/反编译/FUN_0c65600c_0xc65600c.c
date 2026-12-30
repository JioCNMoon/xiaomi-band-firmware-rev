// FUN_0c65600c @ 0xc65600c  (thumb)

void FUN_0c65600c(undefined4 *param_1)

{
  int *unaff_r4;
  
  if (*unaff_r4 != 0) {
    FUN_0c65616c();
    FUN_0c6563f8(10);
    FUN_0c6562c4();
    *unaff_r4 = 0;
  }
  if (unaff_r4[1] != 0) {
    FUN_0c6563a4();
    FUN_0c6563f8(10);
    FUN_0c6563d4(unaff_r4 + 1);
    unaff_r4[1] = 0;
  }
  FUN_0c107100(unaff_r4 + 2);
  FUN_0c1071d4(unaff_r4 + 10);
  FUN_0c6560e0();
  *param_1 = 0;
  return;
}


