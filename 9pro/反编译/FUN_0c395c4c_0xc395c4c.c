// FUN_0c395c4c @ 0xc395c4c  (thumb)

int FUN_0c395c4c(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int unaff_r5;
  
  if (param_2 < 0x401) {
    if (param_4 != 0x400) {
      param_4 = param_2;
    }
  }
  else {
    param_4 = 0x400;
  }
  return *(int *)(unaff_r5 + 0x20) +
         ((int)((*(int *)(unaff_r5 + 0x28) - *(int *)(unaff_r5 + 0x20)) * param_4) >> 10);
}


