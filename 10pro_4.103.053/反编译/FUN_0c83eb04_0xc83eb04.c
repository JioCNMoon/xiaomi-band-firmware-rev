// FUN_0c83eb04 @ 0xc83eb04  (thumb)

void FUN_0c83eb04(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int *unaff_r5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    FUN_0ca9d09c(param_1,param_2,0,0x3fe00000);
    sVar1 = FUN_0ca9d96c();
  }
  else {
    FUN_0ca9d0a0(param_1,param_2,0,0x3fe00000);
    sVar1 = FUN_0ca9d96c();
  }
  *unaff_r5 = (int)sVar1;
  return;
}


