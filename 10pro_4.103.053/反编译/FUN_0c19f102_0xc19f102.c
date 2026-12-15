// FUN_0c19f102 @ 0xc19f102  (thumb)

undefined4 FUN_0c19f102(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 unaff_r4;
  int unaff_r6;
  
  if (param_1 != 0) {
    unaff_r4 = 10;
  }
  if (param_3 != 0) {
    if (param_3 < 0) {
      param_3 = param_3 + 3;
    }
    *(char *)(unaff_r6 + 0x53) = (char)(param_3 >> 2);
  }
  if (param_4 != 0) {
    if (param_4 < 0) {
      param_4 = param_4 + 3;
    }
    *(char *)(unaff_r6 + 0x54) = (char)(param_4 >> 2);
  }
  if (param_2 != 0) {
    *(char *)(unaff_r6 + 0x55) = (char)param_2;
  }
  FUN_0c1aa678();
  return unaff_r4;
}


