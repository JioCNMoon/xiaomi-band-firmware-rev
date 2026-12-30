// FUN_0c91b400 @ 0xc91b400  (thumb)

void FUN_0c91b400(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    iVar1 = FUN_0c91afb0();
    if (iVar1 != 0) {
      if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
        iVar1 = *(int *)(unaff_r7 + 0xc);
      }
      else {
        iVar1 = unaff_r7 + 5;
      }
      func_0x0ca00d18(*(undefined4 *)(unaff_r4 + 0x25c),iVar1,0);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
    }
  }
  return;
}


