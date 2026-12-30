// FUN_0c190206 @ 0xc190206  (thumb)

int FUN_0c190206(int param_1,int param_2)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  if (((param_1 == 0) && (*(int *)(unaff_r4 + 0x30) != 0)) && (*(int *)(unaff_r4 + 0x3c) != 0)) {
    if ((*(char *)(unaff_r8 + 1) == '\0') && (unaff_r5 == 1)) {
      param_2 = FUN_0c184900();
      if ((param_2 == 0) && (param_2 = FUN_0c184900(unaff_r6 + 0xc), param_2 == 0)) {
        param_2 = FUN_0c184900(unaff_r6 + 0x18);
      }
    }
    else {
      param_2 = -0x4f80;
    }
  }
  return param_2;
}


