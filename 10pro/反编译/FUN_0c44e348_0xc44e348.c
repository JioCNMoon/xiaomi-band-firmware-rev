// FUN_0c44e348 @ 0xc44e348  (thumb)

void FUN_0c44e348(void)

{
  code *pcVar1;
  int *in_r3;
  int unaff_r4;
  int unaff_r7;
  char in_ZR;
  
  pcVar1 = pcRam200eb6e0;
  if (in_ZR == '\0') {
    if (*in_r3 != 0) {
      FUN_0c44e0c4(*in_r3,in_r3[6]);
    }
  }
  else if (*in_r3 != 0) {
    if (iRam201101b0 == 0x16) {
      func_0x0c4c8980();
      *(undefined4 *)(unaff_r7 + 4) = 0x100002;
      (*pcVar1)();
      iRam201101b0 = unaff_r4;
      FUN_0c49207c();
    }
    else {
      func_0x0c4c8980();
      *(undefined4 *)(unaff_r7 + 4) = 0x100002;
      (*pcVar1)();
    }
  }
  return;
}


