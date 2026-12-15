// FUN_0c88f628 @ 0xc88f628  (thumb)

/* WARNING: Possible PIC construction at 0x0c88f240: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c88f932: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c88f244) */
/* WARNING: Removing unreachable block (ram,0x0c88f45e) */
/* WARNING: Removing unreachable block (ram,0x0c88f470) */
/* WARNING: Removing unreachable block (ram,0x0c88f24e) */
/* WARNING: Removing unreachable block (ram,0x0c88f35a) */
/* WARNING: Removing unreachable block (ram,0x0c88f36a) */
/* WARNING: Removing unreachable block (ram,0x0c88f5bc) */
/* WARNING: Removing unreachable block (ram,0x0c88f39a) */
/* WARNING: Removing unreachable block (ram,0x0c88f3aa) */
/* WARNING: Removing unreachable block (ram,0x0c88f4c8) */
/* WARNING: Removing unreachable block (ram,0x0c88f4e0) */
/* WARNING: Removing unreachable block (ram,0x0c88f414) */
/* WARNING: Removing unreachable block (ram,0x0c88f260) */
/* WARNING: Removing unreachable block (ram,0x0c88f268) */
/* WARNING: Removing unreachable block (ram,0x0c88f4b2) */
/* WARNING: Removing unreachable block (ram,0x0c88f292) */
/* WARNING: Removing unreachable block (ram,0x0c88f294) */
/* WARNING: Removing unreachable block (ram,0x0c88f29a) */
/* WARNING: Removing unreachable block (ram,0x0c88f29e) */
/* WARNING: Removing unreachable block (ram,0x0c88f936) */
/* WARNING: Removing unreachable block (ram,0x0c596cf0) */

void FUN_0c88f628(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  int iStack_b0;
  int iStack_ac;
  uint auStack_a8 [8];
  undefined *puStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  
  uVar2 = func_0x0c596998(param_2);
  uVar3 = func_0x0c5971f8(param_2);
  switch(uVar2) {
  case 7:
    func_0x0c596908(param_2);
    iVar4 = func_0x0c5970d8();
    if ((iVar4 == 0) && (iVar4 = func_0x0c596490(uVar3,8), iVar4 != 0)) {
      uVar6 = func_0x0c5965c0(uVar3);
      if ((uVar6 & 1) == 0) {
        func_0x0c596678();
      }
      else {
        func_0x0c595f40(uVar3,1);
      }
      (*(code *)0x2c6af1)(uVar3,0x21,0);
      return;
    }
    break;
  case 8:
    iVar4 = func_0x0c596490(uVar3,8);
    if (iVar4 != 0) {
      func_0x0c5964b8(uVar3,8);
      uVar2 = 0x2cdfa784;
      goto SUB_0c595ce0;
    }
  default:
    uVar2 = 0x2cdfa784;
SUB_0c595ce0:
    (*(code *)0x2c6bd5)(uVar2,param_2);
    return;
  case 0x19:
    uVar5 = func_0x0c596100(uVar3,0x30000,0x12);
    auStack_a8[0] = uVar5;
    uVar6 = func_0x0c596100(uVar3,0x30000,0x13);
    auStack_a8[0] = uVar6;
    uVar7 = func_0x0c596100(uVar3,0x30000,0x10);
    auStack_a8[0] = uVar7;
    auStack_a8[0] = func_0x0c596100(uVar3,0x30000,0x11);
    if ((int)uVar6 < (int)uVar5) {
      uVar6 = uVar5;
    }
    if ((int)uVar6 < (int)uVar7) {
      uVar6 = uVar7;
    }
    if ((int)uVar6 < (int)auStack_a8[0]) {
      uVar6 = auStack_a8[0];
    }
    iVar4 = func_0x0c5967e0(uVar3,0x30000);
    iVar4 = uVar6 + 2 + iVar4;
    piVar8 = (int *)func_0x0c596908(param_2);
    if (iVar4 < *piVar8) {
      iVar4 = *piVar8;
    }
    *piVar8 = iVar4;
    iVar9 = func_0x0c5967e0(uVar3,0x20000);
    if (iVar9 < iVar4) {
      iVar4 = *piVar8;
    }
    else {
      iVar4 = func_0x0c5967e0(uVar3,0x20000);
    }
    *piVar8 = iVar4;
    return;
  case 0x1b:
    func_0x0c5971f8();
    func_0x0c596218(param_2);
    uVar2 = 0x2cd87c74;
    goto SUB_0c595ce0;
  case 0x21:
    bVar1 = func_0x0c5965c0();
    if (*(char *)(uVar3 + 0x65) == '\0') {
      iVar4 = func_0x0c596fa0(uVar3);
      iVar9 = *(int *)(uVar3 + 0x1c);
      iVar10 = *(int *)(uVar3 + 0x24);
      func_0x0c5966b0(uVar3,0xc88efed);
      func_0x0c5966b0(uVar3,0xc88efb5);
      func_0x0c5966b0(uVar3,0xc88ef39);
      func_0x0c5966b0(uVar3,0xc88ef61);
      *(undefined4 *)(uVar3 + 0x50) = 0;
      *(undefined4 *)(uVar3 + 0x54) = 0;
      *(byte *)(uVar3 + 100) = bVar1 & 1;
      auStack_a8[0] = uVar3;
      if ((bVar1 & 1) == 0) {
        uVar2 = *(undefined4 *)(uVar3 + 0x38);
        func_0x0c595d30(auStack_a8);
        auStack_a8[1] = 0xc88efed;
        fStack_78 = 0.0;
        uStack_7c = 0xcf000000;
        puStack_88 = &UNK_0c38ee7d;
        uStack_74 = 5000;
        uStack_80 = uVar2;
        FUN_0c38ee18(0x3f733333,0x3eb33333,0,0x3f000000,auStack_a8);
        func_0x0c597680(auStack_a8);
        uVar2 = *(undefined4 *)(uVar3 + 0x4c);
        func_0x0c595d30(auStack_a8);
        fStack_78 = 0.0;
        uStack_7c = 0xcf000000;
        uStack_74 = 5000;
        auStack_a8[1] = 0xc88ef39;
        puStack_88 = &UNK_0c38ee7d;
        auStack_a8[0] = uVar3;
        uStack_80 = uVar2;
        FUN_0c38ee18(0x3f733333,0x3eb33333,0,0x3f000000,auStack_a8);
        func_0x0c597680(auStack_a8);
      }
      else {
        uVar2 = *(undefined4 *)(uVar3 + 0x38);
        func_0x0c595d30(auStack_a8);
        uStack_74 = 5000;
        uStack_7c = 0xcf000000;
        auStack_a8[1] = 0xc88efed;
        puStack_88 = &UNK_0c38ee7d;
        uStack_80 = uVar2;
        fStack_78 = (float)(longlong)(((iVar10 - iVar9) + 1) - iVar4);
        FUN_0c38ee18(0x3f733333,0x3eb33333,0,0x3f000000,auStack_a8);
        func_0x0c597680(auStack_a8);
        *(undefined4 *)(uVar3 + 0x3c) = 0;
        iVar4 = *(int *)(uVar3 + 0x24);
        iVar9 = *(int *)(uVar3 + 0x1c);
        auStack_a8[0] = func_0x0c596100(uVar3,0,0x27);
        if ((auStack_a8[0] & 0xff) == 1) {
          fVar11 = 6.0;
        }
        else {
          fVar11 = (float)(longlong)((iVar4 - iVar9) + -5);
        }
        *(float *)(uVar3 + 0x40) = fVar11;
        *(float *)(uVar3 + 0x44) = fVar11;
        *(float *)(uVar3 + 0x48) =
             (float)(longlong)(((*(int *)(uVar3 + 0x24) - *(int *)(uVar3 + 0x1c)) + 1) / 2);
        *(undefined4 *)(uVar3 + 0x4c) = 0x437f0000;
        func_0x0c595d30(auStack_a8);
        auStack_a8[1] = 0xc88efb5;
        fStack_78 = 112.0;
        uStack_80 = 0;
        uStack_7c = 0xcf000000;
        puStack_88 = &UNK_0c38ee7d;
        uStack_74 = 5000;
        auStack_a8[0] = uVar3;
        FUN_0c38ee18(0x3f733333,0x3eb33333,0,0x3f000000,auStack_a8);
        func_0x0c597680(auStack_a8);
        iVar4 = func_0x0c597770();
        if ((iVar4 != 0) && (*(int *)(uVar3 + 0x60) != 0)) {
          func_0x0c5968d0(iVar4,&iStack_b0);
          *(int *)(uVar3 + 0x58) = iStack_b0 - *(int *)(*(int *)(uVar3 + 0x60) + 0x1c);
          iVar4 = *(int *)(*(int *)(uVar3 + 0x60) + 0x20);
          *(undefined4 *)(uVar3 + 0x50) = 0;
          *(int *)(uVar3 + 0x5c) = iStack_ac - iVar4;
          *(undefined4 *)(uVar3 + 0x54) = 0x437f0000;
          func_0x0c595d30(auStack_a8);
          uStack_80 = 0;
          puStack_88 = &UNK_0c38ee7d;
          auStack_a8[1] = 0xc88ef61;
          uStack_7c = 0xcf000000;
          fStack_78 = 256.0;
          uStack_74 = 5000;
          auStack_a8[0] = uVar3;
          FUN_0c38ee18(0x3f733333,0x3f1c28f6,0,0x3f000000,auStack_a8);
          func_0x0c597680(auStack_a8);
        }
      }
    }
  }
  return;
}


