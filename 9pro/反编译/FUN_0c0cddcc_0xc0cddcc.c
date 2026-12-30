// FUN_0c0cddcc @ 0xc0cddcc  (thumb)

void FUN_0c0cddcc(undefined4 param_1,int param_2,int param_3)

{
  if (((param_2 == 0) && (param_3 != 0)) && (cRam200a08fc != '\0')) {
    cRam200a08fc = cRam200a08fc + -1;
    uRam200ba1d8 = *(undefined4 *)(param_3 + 8);
    bRam200ba1d4 = bRam200ba1d4 | 3;
    FUN_0c09996e(uRam200ba1e4);
    *(undefined4 *)(iRam200b9700 + 0x18) = 1;
  }
  return;
}


