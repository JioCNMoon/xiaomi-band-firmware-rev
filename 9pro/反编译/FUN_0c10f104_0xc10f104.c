// FUN_0c10f104 @ 0xc10f104  (thumb)

void FUN_0c10f104(int param_1,int param_2)

{
  char cVar1;
  int unaff_r4;
  undefined1 unaff_r5;
  uint unaff_r6;
  undefined1 *unaff_r7;
  
  cVar1 = *(char *)(unaff_r4 + 3);
  if ((((*(char *)(param_2 + 0x54) == cVar1) || (*(char *)(param_2 + 0x55) == cVar1)) ||
      (*(char *)(param_2 + 0x56) == cVar1)) || (*(ushort *)(param_1 + 2) != unaff_r6)) {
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


