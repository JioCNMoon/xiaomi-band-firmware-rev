// FUN_0c4051b0 @ 0xc4051b0  (thumb)

void FUN_0c4051b0(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_s18;
  
  iVar1 = FUN_0c3fc3c0(*(undefined4 *)(unaff_r4 + 0x184),0);
  if (iVar1 == 0) {
    if ((int)((uint)(*(float *)(unaff_r4 + 0x54) < 4.0) << 0x1f) < 0) {
      *(float *)(unaff_r4 + 0x180) = *(float *)(unaff_r4 + 0x54);
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x180) = unaff_s18;
  }
  if (*(char *)(unaff_r4 + 0xd) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x17c) = unaff_s18;
    *(undefined4 *)(unaff_r4 + 0x180) = unaff_s18;
  }
  return;
}


