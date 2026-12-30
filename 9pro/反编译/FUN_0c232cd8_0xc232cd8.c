// FUN_0c232cd8 @ 0xc232cd8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c232cd8(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  is_hour(2,5,&UNK_0c2b0071,0);
  is_hour(2,4,&UNK_0c2b2951,0);
  uRam200cb9a4 = bg_grad_stop(0x15,&UNK_0c2b025d,0);
  bg_grad_stop(0x190001,&UNK_0c2b0e39,0);
  uStack_50 = 0;
  func_0x0c4349c0(auStack_4c,0,0x3c);
  FUN_0c068300(&uStack_50,0x2c6a31c5,0x2c640d0a);
  puVar2 = &uStack_50;
  FUN_0c06b0e8(6,_FUN_0c232db0,0x2c6b6236,0x2c6a4b1a,&uStack_50);
  iVar1 = FUN_0c06e7a6(&uStack_50,0);
  if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c6a329a,0x2c6b6236,0x2c6a4b1a,puVar2);
    uRam200cbb7c = FUN_0c3dbca6(0x2c6418a8,&UNK_0c2b0d31,0);
    uRam200cb9a0 = bg_grad_stop(8,&UNK_0c2b0de5,0,0);
    bg_img_recolor(&UNK_0c2b0d9d);
    FUN_0c230c10();
  }
  else {
    FUN_0c06b0e8(6,0x2c6a32bb,0x2c6b6236,0x2c6a4b1a,puVar2);
  }
  return;
}


