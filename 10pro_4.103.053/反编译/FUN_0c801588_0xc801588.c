// FUN_0c801588 @ 0xc801588  (thumb)

void FUN_0c801588(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uStack_34;
  
  iVar6 = func_0x0c596998();
  if (iVar6 != 7) {
    return;
  }
  if (puRam2011411c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea75c);
  }
  else {
    if (puRam2011411c[0x12] != 0) {
      func_0x0c597748();
    }
    puVar3 = puRam2011411c;
    uVar5 = *puRam2011411c;
    puRam2011411c[0x12] = 0;
    uVar5 = FUN_0c89e6c8(uVar5);
    puVar4 = puRam2011411c;
    puVar3[0x12] = uVar5;
    FUN_0c8ab450(*puVar4,1);
    FUN_0c800c9c(puRam2011411c[0x12]);
    uVar7 = puRam2011411c[0x12];
    uVar5 = FUN_0c8753e0(uVar7);
    puRam2011411c[0x13] = uVar5;
    func_0x0c597388();
    func_0x0c596248(uVar5,0x40);
    if (cRam2011403d == '\0') {
      cRam2011403d = '\x01';
      func_0x0c5960a0(0x2011404c);
      func_0x0c597358(0x2011404c,0x20);
      func_0x0c597088(0x2011404c,0);
      func_0x0c596de0(0x2011404c,0);
      func_0x0c5960a0(0x20114040);
      func_0x0c597358(0x20114040,0x20);
      func_0x0c597088(0x20114040,0x4c);
      func_0x0c596de0(0x20114040,0xffffff);
    }
    func_0x0c596930(uVar5,0x2011404c,0);
    func_0x0c596930(uVar5,0x20114040,0x20);
    func_0x0c596ac8(uVar5,uVar7,1,0xf6,0x18c);
    FUN_0c875458(uVar5,0x2cc88710);
    uRam20114100 = uVar5;
    func_0x0c595e50(uVar5,0xc800b05,7,0);
    func_0x0c595e50(uVar5,0xc800b05,1,0);
    func_0x0c595e50(uVar5,0xc800b05,8,0);
    func_0x0c596cf0(uVar5,1);
    iVar6 = 0;
    do {
      while( true ) {
        puVar3 = puRam2011411c;
        uVar5 = func_0x0c5965a8(uVar7);
        puVar3[iVar6 + 0x15] = uVar5;
        puVar3 = puRam2011411c;
        uVar5 = func_0x0c5965a8(uVar7);
        puVar4 = puRam2011411c;
        puVar3[iVar6 + 0x1f] = uVar5;
        func_0x0c596248(puVar4[iVar6 + 0x15],0x20);
        func_0x0c596248(puRam2011411c[iVar6 + 0x1f],0x20);
        func_0x0c5963e8(puRam2011411c[iVar6 + 0x15],0x2cc885cc);
        func_0x0c5963e8(puRam2011411c[iVar6 + 0x1f],0x2cc89c54);
        if (iVar6 != 0) break;
        func_0x0c596ac8(puRam2011411c[0x15],puRam2011411c[0x12],1,0x35,0x18);
        func_0x0c596ac8(puRam2011411c[0x1f],puRam2011411c[0x12],1,0x35,0x18);
        func_0x0c596cf0(puRam2011411c[0x15],1);
        func_0x0c596cf0(puRam2011411c[0x1f],1);
        iVar6 = 1;
      }
      func_0x0c596ac8(puRam2011411c[iVar6 + 0x15],puRam2011411c[iVar6 + 0x14],7,0x16,0);
      func_0x0c596ac8(puRam2011411c[iVar6 + 0x1f],puRam2011411c[iVar6 + 0x1e],7,0x16,0);
      func_0x0c596cf0(puRam2011411c[iVar6 + 0x15],1);
      iVar2 = iVar6 + 0x1f;
      iVar6 = iVar6 + 1;
      func_0x0c596cf0(puRam2011411c[iVar2],1);
    } while (iVar6 != 10);
    uVar5 = func_0x0c597170(uVar7);
    puRam2011411c[0x14] = uVar5;
    func_0x0c595b38(uVar5,2,0);
    FUN_0c909364(uVar5,0x20119f5c,0xff,0);
    func_0x0c596248(uVar5,0x130,0x200007d1);
    func_0x0c596ca0(uVar5,3);
    func_0x0c596ac8(uVar5,uVar7,2,0,0x18);
    FUN_0c8009dc();
    func_0x0c596248(uVar7,0x150,0x1e0);
    uStack_34 = uStack_34 & 0xff000000;
    FUN_0c800a9c(uVar7,uStack_34);
    FUN_0c800328(puRam2011411c[0x12]);
    func_0x0c5974f0(puRam2011411c[0x12]);
    puVar3 = puRam2011411c;
    piVar1 = puRam2011411c + 0x2b;
    *(undefined1 *)(puRam2011411c + 0x3e) = 0;
    if (*piVar1 == 0) {
      uVar5 = func_0x0c596ed8(0xc801165,10000,0);
      puVar3[0x2b] = uVar5;
      FUN_0ca4ef40(6,0,0x2ccaa7e8,0x2cc85440,0x2cdea75c);
      return;
    }
    func_0x0c596470();
    FUN_0ca4ef40(6,0,0x2ccaa814,0x2cc85440,0x2cdea75c);
  }
  return;
}


