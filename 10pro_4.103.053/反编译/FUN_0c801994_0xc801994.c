// FUN_0c801994 @ 0xc801994  (thumb)

void FUN_0c801994(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc85440,0x2cdea5a4);
  if ((puRam2011411c != (undefined4 *)0x0) && (*(char *)(puRam2011411c + 0x3e) != '\0')) {
    *(undefined1 *)(puRam2011411c + 0x3e) = 0;
    if (puRam2011411c == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea62c);
    }
    else {
      if (puRam2011411c[0x2c] != 0) {
        func_0x0c597748();
      }
      puVar1 = puRam2011411c;
      uVar3 = *puRam2011411c;
      puRam2011411c[0x2c] = 0;
      uVar3 = FUN_0c89e6c8(uVar3);
      puVar2 = puRam2011411c;
      puVar1[0x2c] = uVar3;
      FUN_0c8ab450(*puVar2,1);
      FUN_0c800c9c(puRam2011411c[0x2c]);
      FUN_0ca4ef40(6,0,0x2ccaa8ec,0x2cc85440,0x2cdea62c);
      uVar3 = func_0x0c5965a8(puRam2011411c[0x2c]);
      func_0x0c5963e8(uVar3,0x2cc8766c);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x1e0000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x1e1e);
      func_0x0c597000(uVar3,uStack_1c,0);
      func_0x0c596d80(uVar3,0xff,0);
      func_0x0c596ac8(uVar3,puRam2011411c[0x2c],1,0,0);
      func_0x0c596248(uVar3,0x150,0x1e0);
      uVar3 = func_0x0c5965a8(puRam2011411c[0x2c]);
      func_0x0c5963e8(uVar3,0x2cc73dd0);
      func_0x0c596ac8(uVar3,puRam2011411c[0x2c],2,0,0x89);
      func_0x0c596248(uVar3,0x80);
      uVar3 = func_0x0c597170(puRam2011411c[0x2c]);
      FUN_0c909364(uVar3,0x20119f8c,0xff,0);
      func_0x0c596248(uVar3,0x172,0x200007d1);
      uVar4 = FUN_0ca41974(0x2cc89df8);
      func_0x0c595c20(uVar3,uVar4);
      func_0x0c595b38(uVar3,2,0);
      func_0x0c596ca0(uVar3,0);
      func_0x0c596ac8(uVar3,puRam2011411c[0x2c],2,0,0x119);
      puVar1 = puRam2011411c;
      uVar3 = func_0x0c596ed8(0xc800281,3000,0);
      puVar1[0x2d] = uVar3;
    }
    return;
  }
  return;
}


