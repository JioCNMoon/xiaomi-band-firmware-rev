// FUN_0c37f31e @ 0xc37f31e  (thumb)

void FUN_0c37f31e(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  
  if ((bool)*(char *)(unaff_r4 + 0x58) == (param_1 != 0)) {
    *unaff_r5 = 0xfffffc1f;
    uVar1 = 0;
  }
  else {
    *unaff_r5 = 0xfffffc1d;
    unaff_r5[2] = unaff_r5[2] + 1;
    uVar1 = *(undefined4 *)(unaff_r4 + 4);
  }
  unaff_r5[10] = uVar1;
  return;
}


