// FUN_0c900520 @ 0xc900520  (thumb)

void FUN_0c900520(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  uint *unaff_r4;
  uint uVar6;
  uint unaff_r6;
  int unaff_r7;
  char *unaff_r8;
  
  iVar4 = FUN_0c9125bc(0x2ccd6fa8);
  uVar3 = unaff_r6;
  uVar6 = unaff_r6;
  if (iVar4 != 0) {
    FUN_0c91259c(0x2ccd6fa8);
    iVar4 = func_0x0c597140();
    uVar3 = (int)(iVar4 == 0);
    uVar6 = (uint)(iVar4 == 0);
  }
  *unaff_r8 = (char)uVar3;
  FUN_0ca4ef40(6,0,0x2ccd6fbc,0x2ccd6b9c,0x2ce05470,uVar6);
  uRam201196c0 = *unaff_r8 == '\x01';
  uVar6 = (uint)(byte)uRam201196c0;
  uVar3 = FUN_0c54c764(0x2cc3db2c,0);
  if (uVar3 != uVar6) {
    iVar4 = FUN_0c54c618(0x2cc3db2c,uVar6);
    if (iVar4 < 0) {
      FUN_0ca4ef40(3,0,0x2ccd6fdc,0x2ccd6b9c,0x2ce0569c,uVar6,iVar4);
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccd7008,0x2ccd6b9c,0x2ce0569c,uVar6);
    }
  }
  uRam20119398 = FUN_0c54c948(0x2cbcfa74,0);
  uVar3 = *unaff_r4;
  if (uVar3 != 0) {
    iVar4 = FUN_0c54c764(0x2cbcd710,0);
    if (iVar4 == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = 2;
    }
    *(undefined1 *)(uVar3 + 1) = uVar5;
    iVar4 = FUN_0c54c764(0x2cbcd724);
    if (iVar4 == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = 2;
    }
    uVar6 = *unaff_r4;
    *(undefined1 *)(uVar3 + 2) = uVar5;
    if (uVar6 != 0) {
      iVar4 = FUN_0c54c588(0x2cbcfa90);
      if (-1 < iVar4) {
        iVar4 = func_0x0c597140();
        *(bool *)(uVar6 + 0xb) = iVar4 == 0;
        FUN_0c89be34();
      }
      unaff_r6 = *unaff_r4;
    }
  }
  FUN_0c8ee498(0x2ce0684c,0xc8ff859,unaff_r6);
  uVar3 = *unaff_r4;
  *(undefined1 *)(uVar3 + 3) = 1;
  iVar4 = FUN_0c8f3078();
  *(char *)(uVar3 + 9) = (char)iVar4;
  func_0x0c596e18();
  *(undefined1 *)(unaff_r7 + 0x30) = 1;
  *(undefined4 *)(unaff_r7 + 4) = 3;
  *(undefined4 *)(unaff_r7 + 8) = 10;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2ccd702c;
  *(undefined **)(unaff_r7 + 0x14) = &UNK_0c90da5d;
  if ((iVar4 == 0) || (iVar4 = FUN_0c8a68b8(), iVar4 != 0)) {
    FUN_0c90efc4(3);
  }
  else {
    FUN_0c90ec30();
  }
  FUN_0c8ffdf0();
  FUN_0c8ffe78();
  FUN_0c8f7330(5,&UNK_0c900cc5,*unaff_r4,0);
  FUN_0c8f7330(0xb,&UNK_0c900cc5,*unaff_r4,0);
  uVar3 = *unaff_r4;
  if (uVar3 != 0) {
    func_0x0c596e18();
    *(undefined4 *)(unaff_r7 + 4) = 6;
    *(undefined4 *)(unaff_r7 + 8) = 8;
    *(undefined4 *)(unaff_r7 + 0xc) = 0x2ccd6e5c;
    *(undefined **)(unaff_r7 + 0x14) = &UNK_0c90da5d;
    *(undefined1 *)(unaff_r7 + 0x30) = 1;
    iVar4 = FUN_0c8a60b8();
    if (iVar4 == 0) {
      *(undefined1 *)(uVar3 + 10) = 0;
      FUN_0c90efc4(6);
    }
    else {
      *(undefined1 *)(uVar3 + 10) = 1;
      FUN_0c90ec30();
    }
    uVar3 = *unaff_r4;
  }
  FUN_0c8f7330(10,0xc8ffd6d,uVar3,0);
  FUN_0c8f8d0c(&UNK_0c900d6d);
  uRam20119263 = FUN_0c54c948(0x2cbcb900,0);
  uRam20119264 = uRam20119263;
  FUN_0c8ee498(0x2ce0684c,0xc8ffbc1);
  iVar4 = FUN_0c54c948(0x2cbcb918,0xffffffff);
  if (iVar4 == 0) {
    cRam2011939d = '\x01';
  }
  else {
    cRam2011939d = (iVar4 == 1) << 1;
  }
  iVar4 = FUN_0c54c948(0x2cbcc124,0xffffffff);
  if (iVar4 == -1) {
    FUN_0ca4ef40(3,0,0x2ccd7058,0x2ccd6b9c,0x2ce05688);
    iVar4 = 0;
  }
  *(int *)(*unaff_r4 + 0xc) = iVar4;
  iVar4 = FUN_0c54c588(0x2cbcd63c,0x2011936c,0x2ccef414);
  if (iVar4 < 0) {
    FUN_0ca4ef40(3,0,0x2ccd2188,0x2ccd6b9c,0x2ce05678,0x2cbcd63c);
  }
  FUN_0c8ee498(0x2cd80e50,0xc8ffaa9,*unaff_r4);
  func_0x0c596e18();
  *(undefined4 *)(unaff_r7 + 4) = 8;
  *(undefined4 *)(unaff_r7 + 8) = 5;
  *(undefined **)(unaff_r7 + 0x14) = &UNK_0c90da5d;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2ccd6d10;
  *(undefined1 *)(unaff_r7 + 0x30) = 1;
  iVar4 = FUN_0c86fa5c();
  if (iVar4 == 0) {
    FUN_0c90efc4(8);
  }
  else {
    FUN_0c90ec30();
  }
  FUN_0c8f7330(0x13,0xc8ffad9,*unaff_r4,0);
  uVar3 = FUN_0c8da418();
  if (*(byte *)(*unaff_r4 + 5) == uVar3) {
    uVar3 = FUN_0c8da248();
    uVar6 = *unaff_r4;
    if (*(byte *)(uVar6 + 6) == uVar3) goto LAB_0c9003ac;
LAB_0c9003a0:
    *(char *)(uVar6 + 6) = (char)uVar3;
  }
  else {
    *(char *)(*unaff_r4 + 5) = (char)uVar3;
    uVar3 = FUN_0c8da248();
    uVar6 = *unaff_r4;
    if (*(byte *)(uVar6 + 6) != uVar3) goto LAB_0c9003a0;
  }
  FUN_0c8f7474(9,0);
LAB_0c9003ac:
  FUN_0c8f7330(0x16,0xc8ff97d,0);
  pcRam20119368 = (code *)FUN_0c8eebb8();
  if (pcRam20119368 != (code *)0x0) {
    (*pcRam20119368)(*(char *)(*unaff_r4 + 1) == '\x02');
  }
  uRam20119378 = 0xffffffffffffffff;
  uRam20119380 = 0xffffffffffffffff;
  uRam20119388 = 0xffffffffffffffff;
  uRam20119390 = 0xffffffffffffffff;
  FUN_0c8ee498(0x2ce0684c,0xc8ff9c1);
  uVar3 = *unaff_r4;
  if (uVar3 != 0) {
    iVar4 = FUN_0c54c764(0x2ccd707c,1);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    uVar6 = *unaff_r4;
    *(char *)(uVar3 + 0x13) = (char)iVar4;
    if (uVar6 != 0) {
      iVar4 = FUN_0c54c764(0x2ccd709c,0);
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      *(undefined2 *)(uVar6 + 0x1c) = 0;
      *(char *)(uVar6 + 8) = (char)iVar4;
    }
  }
  FUN_0c8d9fe4(0xc8ffcb9);
  FUN_0c8f7330(9,0xc8ffcf5,0);
  *(undefined4 *)(unaff_r7 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x11c);
  *(undefined4 *)(unaff_r7 + 0x118) = *(undefined4 *)(unaff_r7 + 0x110);
  *(undefined4 *)(unaff_r7 + 0x114) = *(undefined4 *)(unaff_r7 + 0x108);
  *(undefined4 *)(unaff_r7 + 0x110) = *(undefined4 *)(unaff_r7 + 0x104);
  iVar4 = unaff_r7 + 0x10;
  func_0x0c596e18(iVar4,0,0x100);
  uVar1 = FUN_0c9141f0(0x2cbcff88,0x2cbcff78);
  iVar2 = FUN_0c914678(0x2cbcff88,0x2cbcff78,iVar4,uVar1);
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_r7 + 8) = 0x2ce05648;
    FUN_0ca4ef40(3,0,0x2ccd6d70,0x2cc85440);
  }
  else {
    *(undefined4 *)(unaff_r7 + 8) = 0x2ce05648;
    *(int *)(unaff_r7 + 0xc) = iVar4;
    FUN_0ca4ef40(6,0,0x2ccd6d3c,0x2cc85440);
    FUN_0ca46938(0x20119268,0x100,0x2cbe8de4,iVar4);
    *(undefined4 *)(unaff_r7 + 8) = 0x2ce05634;
    *(undefined4 *)(unaff_r7 + 0xc) = 0x20119268;
    FUN_0ca4ef40(6,0,0x2ccd6d58,0x2cc85440);
  }
  return;
}


