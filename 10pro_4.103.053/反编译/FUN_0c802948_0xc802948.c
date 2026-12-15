// FUN_0c802948 @ 0xc802948  (thumb)

/* WARNING: Possible PIC construction at 0x0c801ea6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c801ebe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c802228: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c801ec2) */
/* WARNING: Removing unreachable block (ram,0x0c802094) */
/* WARNING: Removing unreachable block (ram,0x0c8020a8) */
/* WARNING: Removing unreachable block (ram,0x0c801fa8) */
/* WARNING: Removing unreachable block (ram,0x0c801fae) */
/* WARNING: Removing unreachable block (ram,0x0c801fb0) */
/* WARNING: Removing unreachable block (ram,0x0c801fde) */
/* WARNING: Removing unreachable block (ram,0x0c801fe8) */
/* WARNING: Removing unreachable block (ram,0x0c5974f0) */
/* WARNING: Removing unreachable block (ram,0x0c801eaa) */
/* WARNING: Removing unreachable block (ram,0x0c80222c) */
/* WARNING: Removing unreachable block (ram,0x0c802374) */
/* WARNING: Removing unreachable block (ram,0x0c802234) */
/* WARNING: Removing unreachable block (ram,0x0c80234e) */
/* WARNING: Removing unreachable block (ram,0x0c8022a8) */
/* WARNING: Removing unreachable block (ram,0x0c8022b6) */
/* WARNING: Removing unreachable block (ram,0x0c8022ba) */
/* WARNING: Removing unreachable block (ram,0x0c8022d8) */
/* WARNING: Removing unreachable block (ram,0x0c8021be) */
/* WARNING: Removing unreachable block (ram,0x0c8019e0) */
/* WARNING: Removing unreachable block (ram,0x0c801bf4) */
/* WARNING: Removing unreachable block (ram,0x0c8019f2) */
/* WARNING: Removing unreachable block (ram,0x0c8019f6) */
/* WARNING: Removing unreachable block (ram,0x0c8019fc) */
/* WARNING: Removing unreachable block (ram,0x0c801be4) */
/* WARNING: Removing unreachable block (ram,0x0c801bd0) */

void FUN_0c802948(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc85440);
  if (puRam2011411c != (undefined4 *)0x0) {
    uVar3 = *puRam2011411c;
    if (puRam2011411c == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440);
      return;
    }
    if (puRam2011411c[1] != 0) {
      func_0x0c597748();
    }
    puVar5 = puRam2011411c;
    puRam2011411c[1] = 0;
    uVar2 = FUN_0c89e6c8(uVar3);
    puVar5[1] = uVar2;
    FUN_0c8ab450(uVar3,1);
    puVar5 = puRam2011411c;
    if (puRam2011411c == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440);
    }
    else {
      *(undefined1 *)(puRam2011411c + 0x2f) = 0;
      *(undefined1 *)((int)puVar5 + 0xe2) = 0;
    }
    func_0x0c5966b0(0,&UNK_0c802fb1);
    FUN_0c800c9c(puRam2011411c[1]);
    uVar3 = FUN_0c8753e0(puRam2011411c[1]);
    puRam2011411c[2] = uVar3;
    func_0x0c597388();
    func_0x0c596248(uVar3,0x40);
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
    func_0x0c596930(uVar3,0x2011404c,0);
    func_0x0c596930(uVar3,0x20114040,0x20);
    func_0x0c596ac8(uVar3,puRam2011411c[1],1,0xf6);
    FUN_0c875458(uVar3,0x2cc88710);
    uVar2 = 7;
    puVar6 = &UNK_0c802d45;
    uRam201140fc = uVar3;
SUB_0c595e50:
    (*(code *)0x2c6c0d)(uVar3,puVar6,uVar2,0);
    return;
  }
  iVar4 = FUN_0c8aba0c();
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc53cb0,0x2cc85440);
  }
  else {
    puVar5 = (undefined4 *)func_0x0c596910(0x100);
    puRam2011411c = puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc85440);
    }
    else {
      uVar3 = FUN_0c7f6684(0xc80212d);
      puVar1 = puRam2011411c;
      puVar5[0x2e] = uVar3;
      if (puVar1[0x2e] != 0) {
        uVar3 = FUN_0c8ab0dc(iVar4);
        uVar2 = 0x27;
        puVar6 = (undefined *)0xc800681;
        *puRam2011411c = uVar3;
        goto SUB_0c595e50;
      }
      FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc85440);
      if (puRam2011411c != (undefined4 *)0x0) {
        func_0x0c596b38();
      }
      puRam2011411c = (undefined4 *)0x0;
    }
  }
  return;
}


