// FUN_0c900128 @ 0xc900128  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c900128(void)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined1 uVar9;
  char cVar10;
  uint uVar11;
  undefined2 auStack_120 [2];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 *puStack_114;
  undefined1 auStack_110 [4];
  undefined *puStack_10c;
  undefined1 uStack_f0;
  
  FUN_0ca4ef40(6,0,0x2ccd6f60,0x2ccd6b9c,0x2ce05708);
  if (iRam201196c4 != 0) {
    FUN_0ca4ef40(6,0,0x2ccd6f80,0x2ccd6b9c,0x2ce05708);
    return;
  }
  iRam201196c4 = ps_record_2(0x20,1);
  pcVar1 = _FUN_0c900520;
  if (iRam201196c4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc83620,0x2ccd6b9c,0x2ce05708);
    return;
  }
  auStack_120[0] = 0;
  cVar10 = *_FUN_0c900520;
  if (cVar10 < '\0') {
    iVar4 = FUN_0c9125bc(0x2ccd6fa8);
    if (iVar4 == 0) {
      bVar8 = false;
    }
    else {
      FUN_0c91259c(0x2ccd6fa8,auStack_120,2);
      iVar4 = func_0x0c597140(auStack_120,0x2cd1b4a0);
      bVar8 = iVar4 == 0;
    }
    *pcVar1 = bVar8;
    FUN_0ca4ef40(6,0,0x2ccd6fbc,0x2ccd6b9c,0x2ce05470,bVar8);
    cVar10 = *pcVar1;
  }
  uRam201196c0 = cVar10 == '\x01';
  uVar11 = (uint)(byte)uRam201196c0;
  uVar3 = FUN_0c54c764(0x2cc3db2c,0);
  if (uVar3 != uVar11) {
    iVar4 = FUN_0c54c618(0x2cc3db2c,uVar11);
    if (iVar4 < 0) {
      FUN_0ca4ef40(3,0,0x2ccd6fdc,0x2ccd6b9c,0x2ce0569c,uVar11,iVar4);
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccd7008,0x2ccd6b9c,0x2ce0569c,uVar11);
    }
  }
  uRam20119398 = FUN_0c54c948(0x2cbcfa74,0);
  iVar4 = iRam201196c4;
  iVar7 = 0;
  if (iRam201196c4 != 0) {
    iVar5 = FUN_0c54c764(0x2cbcd710,0);
    if (iVar5 == 0) {
      uVar9 = 1;
    }
    else {
      uVar9 = 2;
    }
    *(undefined1 *)(iVar4 + 1) = uVar9;
    iVar6 = FUN_0c54c764(0x2cbcd724);
    iVar5 = iRam201196c4;
    if (iVar6 == 0) {
      uVar9 = 1;
    }
    else {
      uVar9 = 2;
    }
    *(undefined1 *)(iVar4 + 2) = uVar9;
    if ((iVar5 != 0) &&
       (iVar4 = FUN_0c54c588(0x2cbcfa90,auStack_120,0x2cbbcec4), iVar7 = iRam201196c4, -1 < iVar4))
    {
      iVar4 = func_0x0c597140(auStack_120,0x2cbbcebc);
      *(bool *)(iVar5 + 0xb) = iVar4 == 0;
      FUN_0c89be34();
      iVar7 = iRam201196c4;
    }
  }
  FUN_0c8ee498(0x2ce0684c,0xc8ff859,iVar7);
  iVar4 = iRam201196c4;
  *(undefined1 *)(iRam201196c4 + 3) = 1;
  iVar7 = FUN_0c8f3078();
  *(char *)(iVar4 + 9) = (char)iVar7;
  func_0x0c596e18(auStack_120,0,0x38);
  uStack_f0 = 1;
  uStack_11c = 3;
  uStack_118 = 10;
  puStack_114 = (undefined1 *)0x2ccd702c;
  puStack_10c = &UNK_0c90da5d;
  if ((iVar7 == 0) || (iVar4 = FUN_0c8a68b8(), iVar4 != 0)) {
    FUN_0c90efc4(3);
  }
  else {
    FUN_0c90ec30(auStack_120);
  }
  FUN_0c8ffdf0();
  FUN_0c8ffe78();
  FUN_0c8f7330(5,&UNK_0c900cc5,iRam201196c4,0);
  FUN_0c8f7330(0xb,&UNK_0c900cc5,iRam201196c4,0);
  iVar4 = iRam201196c4;
  if (iRam201196c4 != 0) {
    func_0x0c596e18(auStack_120,0,0x38);
    uStack_11c = 6;
    uStack_118 = 8;
    puStack_114 = (undefined1 *)0x2ccd6e5c;
    puStack_10c = &UNK_0c90da5d;
    uStack_f0 = 1;
    iVar7 = FUN_0c8a60b8();
    if (iVar7 == 0) {
      *(undefined1 *)(iVar4 + 10) = 0;
      FUN_0c90efc4(6);
    }
    else {
      *(undefined1 *)(iVar4 + 10) = 1;
      FUN_0c90ec30(auStack_120);
    }
  }
  FUN_0c8f7330(10,0xc8ffd6d,iRam201196c4,0);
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
  *(int *)(iRam201196c4 + 0xc) = iVar4;
  iVar4 = FUN_0c54c588(0x2cbcd63c,0x2011936c,0x2ccef414);
  if (iVar4 < 0) {
    FUN_0ca4ef40(3,0,0x2ccd2188,0x2ccd6b9c,0x2ce05678,0x2cbcd63c);
  }
  FUN_0c8ee498(0x2cd80e50,0xc8ffaa9,iRam201196c4);
  func_0x0c596e18(auStack_120,0,0x38);
  uStack_11c = 8;
  uStack_118 = 5;
  puStack_10c = &UNK_0c90da5d;
  puStack_114 = (undefined1 *)0x2ccd6d10;
  uStack_f0 = 1;
  iVar4 = FUN_0c86fa5c();
  if (iVar4 == 0) {
    FUN_0c90efc4(8);
  }
  else {
    FUN_0c90ec30(auStack_120);
  }
  FUN_0c8f7330(0x13,0xc8ffad9,iRam201196c4,0);
  uVar3 = FUN_0c8da418();
  if (*(byte *)(iRam201196c4 + 5) == uVar3) {
    uVar3 = FUN_0c8da248();
    if (*(byte *)(iRam201196c4 + 6) == uVar3) goto LAB_0c9003ac;
LAB_0c9003a0:
    *(char *)(iRam201196c4 + 6) = (char)uVar3;
  }
  else {
    *(char *)(iRam201196c4 + 5) = (char)uVar3;
    uVar3 = FUN_0c8da248();
    if (*(byte *)(iRam201196c4 + 6) != uVar3) goto LAB_0c9003a0;
  }
  FUN_0c8f7474(9,0);
LAB_0c9003ac:
  FUN_0c8f7330(0x16,0xc8ff97d,0);
  pcRam20119368 = (code *)FUN_0c8eebb8();
  if (pcRam20119368 != (code *)0x0) {
    (*pcRam20119368)(*(char *)(iRam201196c4 + 1) == '\x02');
  }
  uRam20119378 = 0xffffffffffffffff;
  uRam20119380 = 0xffffffffffffffff;
  uRam20119388 = 0xffffffffffffffff;
  uRam20119390 = 0xffffffffffffffff;
  FUN_0c8ee498(0x2ce0684c,0xc8ff9c1);
  iVar4 = iRam201196c4;
  if (iRam201196c4 != 0) {
    iVar5 = FUN_0c54c764(0x2ccd707c,1);
    iVar7 = iRam201196c4;
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    *(char *)(iVar4 + 0x13) = (char)iVar5;
    if (iVar7 != 0) {
      iVar4 = FUN_0c54c764(0x2ccd709c,0);
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      *(undefined2 *)(iVar7 + 0x1c) = 0;
      *(char *)(iVar7 + 8) = (char)iVar4;
    }
  }
  FUN_0c8d9fe4(0xc8ffcb9);
  FUN_0c8f7330(9,0xc8ffcf5,0);
  func_0x0c596e18(auStack_110,0,0x100);
  uVar2 = FUN_0c9141f0(0x2cbcff88,0x2cbcff78);
  iVar4 = FUN_0c914678(0x2cbcff88,0x2cbcff78,auStack_110,uVar2);
  if (iVar4 == 0) {
    uStack_118 = 0x2ce05648;
    FUN_0ca4ef40(3,0,0x2ccd6d70,0x2cc85440);
  }
  else {
    uStack_118 = 0x2ce05648;
    puStack_114 = auStack_110;
    FUN_0ca4ef40(6,0,0x2ccd6d3c,0x2cc85440);
    FUN_0ca46938(0x20119268,0x100,0x2cbe8de4,auStack_110);
    uStack_118 = 0x2ce05634;
    puStack_114 = (undefined1 *)0x20119268;
    FUN_0ca4ef40(6,0,0x2ccd6d58,0x2cc85440);
  }
  return;
}


