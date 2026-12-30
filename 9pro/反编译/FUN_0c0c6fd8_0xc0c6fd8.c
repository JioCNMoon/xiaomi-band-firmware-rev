// FUN_0c0c6fd8 @ 0xc0c6fd8  (thumb)

void FUN_0c0c6fd8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  char in_NG;
  
  if (in_NG == '\0') {
    if (param_4 == *(int *)(param_1 + 0x18)) {
      FUN_0c0c6a24();
      if (*(int *)(unaff_r4 + 0x1c) != 0) {
        *unaff_r5 = *(undefined4 *)(unaff_r4 + 0x18);
      }
    }
    else {
      FUN_0c0c6c3c(param_1,param_2,1);
    }
  }
  else {
    FUN_0c0c6ad2(param_1,param_2,1);
  }
  return;
}


