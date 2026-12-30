// FUN_0c10f106 @ 0xc10f106  (thumb)

void FUN_0c10f106(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int unaff_r4;
  undefined1 unaff_r5;
  uint unaff_r6;
  undefined1 *unaff_r7;
  
  if ((((*(byte *)(param_2 + 0x54) == param_4) || (*(byte *)(param_2 + 0x55) == param_4)) ||
      (*(byte *)(param_2 + 0x56) == param_4)) || (*(ushort *)(param_1 + 2) != unaff_r6)) {
    unaff_r7[1] = unaff_r5;
    *unaff_r7 = 3;
  }
  else {
    if (*(char *)(unaff_r4 + 1) == '\0') {
      FUN_0c47658c();
      return;
    }
    unaff_r7[1] = unaff_r5;
    *unaff_r7 = 0;
  }
  FUN_0c10effc(6);
  return;
}


