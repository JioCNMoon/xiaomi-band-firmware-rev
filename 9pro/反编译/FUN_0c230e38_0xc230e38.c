// FUN_0c230e38 @ 0xc230e38  (thumb)

void FUN_0c230e38(int *param_1)

{
  char acStack_18 [12];
  
  if (*param_1 == 0x190001) {
    FUN_0c06b0e8(6,0x2c6a257b,0x2c6b6236,0x2c6a4c32);
    FUN_0c22e928(0);
    FUN_0c2ea340(acStack_18,7);
    if (acStack_18[0] != '\0') {
      acStack_18[0] = '\x01';
    }
    cRam200cb981 = acStack_18[0];
    if (iRam200cb9a0 == 0) {
      iRam200cb9a0 = bg_grad_stop(8,&UNK_0c2b0de5,0);
    }
    if (iRam200cbb7c == 0) {
      iRam200cbb7c = FUN_0c3dbca6(0x2c6418a8,&UNK_0c2b0d31);
    }
    bg_img_recolor(&UNK_0c2b0d9d);
    FUN_0c230c10();
  }
  return;
}


