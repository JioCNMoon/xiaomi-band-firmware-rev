// FUN_0c232c94 @ 0xc232c94  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c232c94(void)

{
  int iVar1;
  int unaff_r4;
  
  if (unaff_r4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_0c068300();
  FUN_0c06b0e8(6,_FUN_0c232db0,0x2c6b6236,0x2c6a4b1a);
  iVar1 = FUN_0c06e7a6();
  if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c6a329a,0x2c6b6236,0x2c6a4b1a);
    uRam200cbb7c = FUN_0c3dbca6(0x2c6418a8,&UNK_0c2b0d31,0);
    uRam200cb9a0 = bg_grad_stop(8,&UNK_0c2b0de5,0,0);
    bg_img_recolor(&UNK_0c2b0d9d);
    FUN_0c230c10();
  }
  else {
    FUN_0c06b0e8(6,0x2c6a32bb,0x2c6b6236,0x2c6a4b1a);
  }
  return;
}


