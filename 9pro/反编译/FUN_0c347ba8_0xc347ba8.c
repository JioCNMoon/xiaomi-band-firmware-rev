// FUN_0c347ba8 @ 0xc347ba8  (thumb)

undefined4 FUN_0c347ba8(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r6;
  
  iVar1 = FUN_0c343640();
  if (iVar1 != 0) {
    if (cRam200d5699 == '\0') {
      cRam200d5699 = 1;
      uRam200d56a0 = func_0x0c434888(*(undefined4 *)(unaff_r6 + 4));
      uRam200d569c = 1;
      uVar2 = FUN_0c06756c(*(undefined4 *)(unaff_r6 + 4));
      FUN_0c3399c8(*(undefined4 *)(iVar1 + 8),uVar2,uRam200d56a0,&UNK_0c3c12dd);
      return 0;
    }
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      FUN_0c06b0e8(7,0x2c70271d);
    }
  }
  return 0xffffffff;
}


