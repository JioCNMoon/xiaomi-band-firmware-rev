// FUN_0c85f6c4 @ 0xc85f6c4  (thumb)

undefined4 * FUN_0c85f6c4(undefined1 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puStack_20;
  undefined4 uStack_1c;
  
  puVar1 = (undefined4 *)FUN_0ca57fd4(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccbfa08,0x2cc56d34,0x2cdf8e48);
  }
  else {
    *(undefined1 *)(puVar1 + 2) = param_1;
    iVar2 = iRam200eadd8;
    puVar1[3] = param_2;
    if (iVar2 == 0x200eadd8) {
      FUN_0ca4ef40(6,0,0x2ccbfca8,0x2cc56d34,0x2cdf8e30);
      puStack_20 = &UNK_0c862361;
      uStack_1c = 0;
      iVar2 = FUN_0c37a2fc(0x2ccbfcc8,&puStack_20);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cc560e8,0x2cc56d34,0x2cdf8e30,iVar2);
      }
    }
    *puVar1 = 0x200eadd8;
    puVar1[1] = puRam200eaddc;
    *puRam200eaddc = puVar1;
    puRam200eaddc = puVar1;
  }
  return puVar1;
}


