// FUN_0c8017fc @ 0xc8017fc  (thumb)

void FUN_0c8017fc(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = func_0x0c596998();
  if (iVar5 != 7) {
    return;
  }
  if (puRam2011411c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea688);
  }
  else {
    if (puRam2011411c[0xf] != 0) {
      func_0x0c597748();
    }
    puVar2 = puRam2011411c;
    puRam2011411c[0xf] = 0;
    *(undefined1 *)((int)puVar2 + 0xd9) = 0;
    *(undefined1 *)(puVar2 + 0x39) = 0;
    FUN_0ca4ef40(6,0,0x2ccaa7c0,0x2cc85440,0x2cdea674);
    puVar2 = puRam2011411c;
    uVar4 = FUN_0c89e6c8(*puRam2011411c);
    puVar3 = puRam2011411c;
    puVar2[0xf] = uVar4;
    FUN_0c8ab450(*puVar3,1);
    func_0x0c5964b8(puRam2011411c[0xf],0x10);
    func_0x0c5964b8(puRam2011411c[0xf],0x20);
    func_0x0c5964b8(puRam2011411c[0xf],0x40);
    uVar6 = puRam2011411c[0xf];
    uVar4 = FUN_0ca41974(0x2ccaa840);
    FUN_0c89e6e4(uVar6,uVar4,1,0,0);
    FUN_0c800c9c(puRam2011411c[0xf]);
    FUN_0ca4ef40(6,0,0x2ccaa85c,0x2cc85440,0x2cdea688);
    uVar4 = func_0x0c597170(puRam2011411c[0xf]);
    FUN_0c909364(uVar4,0x20119f80,0xff,0);
    func_0x0c596248(uVar4,0x130,0x200007d1);
    func_0x0c5964b8(uVar4,0x10);
    func_0x0c5964b8(uVar4,0x20);
    func_0x0c5964b8(uVar4,0x40);
    uVar6 = FUN_0ca41974(0x2ccaa884);
    func_0x0c595c20(uVar4,uVar6);
    FUN_0c909364(uVar4,0x20119f8c,0xff,0);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c596ca0(uVar4,0);
    func_0x0c597290(uVar4,9,0,0);
    uVar4 = func_0x0c595bb0(puRam2011411c[0xf]);
    func_0x0c596248(uVar4,0x150,0xf0);
    func_0x0c597290(uVar4,2,0,0);
    func_0x0c596f60(uVar4,0,0);
    func_0x0c597288(uVar4,0,0);
    func_0x0c5964b8(uVar4,0x10);
    func_0x0c5964b8(uVar4,0x20);
    func_0x0c5964b8(uVar4,0x40);
    func_0x0c595e50(uVar4,0xc80118d,7,0);
    uVar4 = func_0x0c595bb0(puRam2011411c[0xf]);
    func_0x0c596248(uVar4,0x150,0xf0);
    func_0x0c597290(uVar4,5,0,0);
    func_0x0c596f60(uVar4,0,0);
    func_0x0c597288(uVar4,0,0);
    func_0x0c5964b8(uVar4,0x10);
    func_0x0c5964b8(uVar4,0x20);
    func_0x0c5964b8(uVar4,0x40);
    func_0x0c595e50(uVar4,0xc80118d,7,1);
    puVar2 = puRam2011411c;
    piVar1 = puRam2011411c + 0x10;
    *(undefined1 *)((int)puRam2011411c + 0xf9) = 1;
    if (*piVar1 == 0) {
      uVar4 = func_0x0c596ed8(&UNK_0c801c39,3000,0);
      puVar2[0x10] = uVar4;
      FUN_0ca4ef40(6,0,0x2ccaa89c,0x2cc85440,0x2cdea688);
      return;
    }
    func_0x0c596470();
    FUN_0ca4ef40(6,0,0x2ccaa8c4,0x2cc85440,0x2cdea688);
  }
  return;
}


