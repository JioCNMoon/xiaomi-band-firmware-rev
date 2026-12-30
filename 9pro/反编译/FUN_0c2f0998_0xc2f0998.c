// FUN_0c2f0998 @ 0xc2f0998  (thumb)

void FUN_0c2f0998(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int unaff_r5;
  
  if (param_4 == 0) {
    *(uint *)(unaff_r5 + 0x14) = param_3 | param_2;
  }
  else {
    *(uint *)(unaff_r5 + 0x14) = param_2 & ~param_3;
  }
  return;
}


