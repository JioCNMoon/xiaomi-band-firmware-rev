// FUN_0c468a7c @ 0xc468a7c  (thumb)

uint FUN_0c468a7c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_NG;
  
  if (in_NG == '\0') {
    iVar1 = *(int *)(param_4 + 0x1c) + param_3;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x50);
  }
  if (unaff_r6 < param_3) {
    unaff_r4 = 1;
  }
  else if (iVar1 <= unaff_r6) {
    unaff_r4 = 1;
  }
  if ((*(uint *)(unaff_r5 + 0x1c) & 1) != unaff_r4) {
    if (unaff_r4 == 0) {
      FUN_0c1bbaba();
    }
    else {
      FUN_0c1bba44();
    }
    FUN_0c1bb38a(*(undefined4 *)(unaff_r5 + 4));
  }
  return unaff_r4;
}


