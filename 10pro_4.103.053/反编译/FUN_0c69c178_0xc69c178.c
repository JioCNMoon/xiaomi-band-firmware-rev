// FUN_0c69c178 @ 0xc69c178  (thumb)

void FUN_0c69c178(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int *piVar12;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint *puStack_194;
  int *piStack_190;
  uint *puStack_188;
  char *pcStack_184;
  uint auStack_178 [3];
  int iStack_16c;
  char acStack_168 [8];
  int aiStack_160 [3];
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  int iStack_14c;
  undefined1 auStack_128 [4];
  undefined4 uStack_124;
  int iStack_120;
  undefined1 auStack_fc [52];
  int iStack_c8;
  int iStack_c4;
  undefined4 auStack_90 [28];
  int *piVar13;
  
  if ((((iRam20108b44 == 0) || (*(char *)(iRam20108b44 + 4) == '\0')) ||
      (*(int *)(iRam20108b44 + 8) == 0)) ||
     (((iVar4 = func_0x0c596428(param_2), iVar7 = iRam20108b44, iVar4 < 1 ||
       (iVar4 == *(int *)(iRam20108b44 + 0x10))) ||
      (piVar12 = (int *)(iRam20108b44 + 0xc), *(int *)(iRam20108b44 + 0x10) = iVar4, *piVar12 == 0))
     )) {
    return;
  }
  func_0x0c5972e8(*(undefined4 *)(iVar7 + 8));
  uVar5 = *(undefined4 *)(iRam20108b44 + 8);
  iVar7 = *(int *)(iRam20108b44 + 0xc);
  if (iVar7 == 0) {
    return;
  }
  uVar2 = func_0x0c597298();
  iVar4 = FUN_0c899fb4(uVar2,uVar5);
  if (iVar4 == 0) {
    return;
  }
  func_0x0c5963e8(iVar4,0x2cc6513c);
  func_0x0c597290(iVar4,2,0);
  uVar2 = FUN_0ca41974(0x2cc65168);
  uVar2 = FUN_0c5f96d8(uVar5,uVar2,0,0,0);
  FUN_0c5f9860(uVar2,0xffffff);
  func_0x0c596f60(uVar2,0,0);
  uVar2 = func_0x0c595bb0(uVar5);
  func_0x0c596f60(uVar2,0,0);
  func_0x0c597288(uVar2,0,0);
  func_0x0c5975c0(uVar2,0,0);
  func_0x0c595bc8(uVar2,0,0);
  func_0x0c596568(uVar2,0,0);
  func_0x0c595d88(uVar2,0,0);
  func_0x0c5964b8(uVar2,0x10);
  func_0x0c596248(uVar2,0x200007d1);
  func_0x0c597290(uVar2,9,0,0);
  func_0x0c596d90(uVar2,1,0);
  func_0x0c596128(uVar2,1);
  func_0x0c595d68(uVar2,2,2);
  func_0x0c596f00(uVar2,0,0);
  if (*(int *)(iRam20108b44 + 0x10) == 2) {
    uVar6 = 0;
  }
  else {
    uVar6 = 6;
  }
  func_0x0c595d88(uVar2,uVar6,0);
  uVar6 = func_0x0c5965a8(uVar2);
  func_0x0c5963e8(uVar6,0x2cc65170);
  aiStack_160[0] = 0;
  aiStack_160[1] = 0;
  iVar9 = *(int *)(iRam20108b44 + 0x10);
  aiStack_160[2] = 0;
  iVar4 = iVar9;
  if (2 < iVar9) {
    iVar4 = 3;
  }
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  piStack_190 = aiStack_160;
  if (iVar9 < 3) {
    iVar9 = iVar7 + iVar4 * 0x1fc;
    do {
      func_0x0c596e18(auStack_90,0,0x67);
      uVar14 = *(uint *)(iVar7 + 0x14);
      auStack_178[1] = 0;
      auStack_178[2] = *(uint *)(iVar7 + 0x18);
      iStack_16c = 0;
      auStack_178[0] = uVar14;
      func_0x0c596e18(auStack_154,0,0x2c);
      func_0x0c596e18(auStack_128,0,0x2c);
      if (*(char *)(iVar7 + 0xb) == '\0') {
        FUN_0ca52f8c(auStack_178,auStack_154);
        FUN_0ca52f8c(auStack_178 + 2,auStack_128);
      }
      else {
        uVar10 = *(char *)(iVar7 + 0xc) * 900;
        iStack_c8 = uVar10 + uVar14;
        iStack_c4 = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar14);
        FUN_0ca53124(&iStack_c8,auStack_154);
        uVar14 = *(char *)(iVar7 + 0xc) * 900;
        iStack_c8 = auStack_178[2] + uVar14;
        iStack_c4 = iStack_16c + ((int)uVar14 >> 0x1f) + (uint)CARRY4(auStack_178[2],uVar14);
        FUN_0ca53124(&iStack_c8,auStack_128);
      }
      iVar15 = iStack_120;
      uVar1 = uStack_124;
      iVar16 = iStack_14c;
      uVar6 = uStack_150;
      FUN_0c9005fc(acStack_168,10);
      if (acStack_168[0] == '\x01') {
        if (iVar16 < 0xc) {
          if (iVar16 == 0) {
            iVar16 = 0xc;
          }
          if (iVar15 < 0xc) {
            if (iVar15 == 0) {
              iVar15 = 0xc;
            }
            puVar8 = (undefined4 *)0x2cdcb9ac;
            goto LAB_0c69beba;
          }
          if (iVar15 != 0xc) {
            iVar15 = iVar15 + -0xc;
          }
          uVar11 = FUN_0ca41974(uRam2cdcb9ac);
          FUN_0ca46938(auStack_fc,0x31,uVar11,iVar16,uVar6);
          puVar8 = (undefined4 *)0x2cdcb9a8;
LAB_0c69bd70:
          uVar11 = *puVar8;
        }
        else {
          if (iVar15 < 0xc) {
            if (iVar16 != 0xc) {
              iVar16 = iVar16 + -0xc;
            }
            if (iVar15 == 0) {
              iVar15 = 0xc;
            }
            uVar11 = FUN_0ca41974(uRam2cdcb9a8);
            FUN_0ca46938(auStack_fc,0x31,uVar11,iVar16,uVar6);
            puVar8 = (undefined4 *)0x2cdcb9ac;
            goto LAB_0c69bd70;
          }
          if (iVar16 != 0xc) {
            iVar16 = iVar16 + -0xc;
          }
          puVar8 = (undefined4 *)0x2cdcb9a8;
          if (iVar15 != 0xc) {
            iVar15 = iVar15 + -0xc;
          }
LAB_0c69beba:
          uVar11 = *puVar8;
          uVar3 = FUN_0ca41974(uVar11);
          FUN_0ca46938(auStack_fc,0x31,uVar3,iVar16,uVar6);
        }
        uVar6 = FUN_0ca41974(uVar11);
        FUN_0ca46938(&iStack_c8,0x31,uVar6,iVar15,uVar1);
        FUN_0ca46938(auStack_90,0x67,0x2cc4df9c,auStack_fc,&iStack_c8);
      }
      else {
        FUN_0ca46938(auStack_90,0x67,0x2cc6519c,iVar16,uVar6,iVar15,uVar1);
      }
      iVar16 = func_0x0c597170(uVar2);
      func_0x0c596248(iVar16,0x144,0x200007d1);
      uVar6 = FUN_0c909348(0x20119fbc);
      func_0x0c595d58(iVar16,uVar6,0);
      func_0x0c595b38(iVar16,2,0);
      func_0x0c595c20(iVar16,auStack_90);
      func_0x0c595d88(iVar16,8,0);
      iVar7 = iVar7 + 0x1fc;
      *piStack_190 = iVar16;
      piStack_190 = piStack_190 + 1;
    } while (iVar7 != iVar9);
  }
  else {
    iVar9 = iVar7 + 0x5f4;
    do {
      puStack_188 = auStack_178 + 2;
      puStack_194 = auStack_178;
      func_0x0c596e18(auStack_90,0,0x67);
      uVar14 = *(uint *)(iVar7 + 0x14);
      auStack_178[1] = 0;
      auStack_178[2] = *(uint *)(iVar7 + 0x18);
      iStack_16c = 0;
      auStack_178[0] = uVar14;
      func_0x0c596e18(auStack_154,0,0x2c);
      func_0x0c596e18(auStack_128,0,0x2c);
      if (*(char *)(iVar7 + 0xb) == '\0') {
        FUN_0ca52f8c(puStack_194,auStack_154);
        FUN_0ca52f8c(puStack_188,auStack_128);
      }
      else {
        uVar10 = *(char *)(iVar7 + 0xc) * 900;
        iStack_c8 = uVar10 + uVar14;
        iStack_c4 = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar14);
        FUN_0ca53124(&iStack_c8,auStack_154);
        uVar14 = *(char *)(iVar7 + 0xc) * 900;
        iStack_c8 = auStack_178[2] + uVar14;
        iStack_c4 = iStack_16c + ((int)uVar14 >> 0x1f) + (uint)CARRY4(auStack_178[2],uVar14);
        FUN_0ca53124(&iStack_c8,auStack_128);
      }
      iVar15 = iStack_120;
      uVar1 = uStack_124;
      iVar16 = iStack_14c;
      uVar6 = uStack_150;
      pcStack_184 = acStack_168;
      FUN_0c9005fc(pcStack_184,10);
      if (acStack_168[0] == '\x01') {
        if (iVar16 < 0xc) {
          if (iVar16 == 0) {
            iVar16 = 0xc;
          }
          if (iVar15 < 0xc) {
            if (iVar15 == 0) {
              iVar15 = 0xc;
            }
            puVar8 = (undefined4 *)0x2cdcb9ac;
            goto LAB_0c69c02e;
          }
          if (iVar15 != 0xc) {
            iVar15 = iVar15 + -0xc;
          }
          uVar11 = FUN_0ca41974(uRam2cdcb9ac);
          FUN_0ca46938(auStack_fc,0x31,uVar11,iVar16,uVar6);
          uVar11 = uRam2cdcb9a8;
        }
        else if (iVar15 < 0xc) {
          if (iVar16 != 0xc) {
            iVar16 = iVar16 + -0xc;
          }
          if (iVar15 == 0) {
            iVar15 = 0xc;
          }
          uVar11 = FUN_0ca41974(uRam2cdcb9a8);
          FUN_0ca46938(auStack_fc,0x31,uVar11,iVar16,uVar6);
          uVar11 = uRam2cdcb9ac;
        }
        else {
          if (iVar16 != 0xc) {
            iVar16 = iVar16 + -0xc;
          }
          if (iVar15 != 0xc) {
            iVar15 = iVar15 + -0xc;
          }
          puVar8 = (undefined4 *)0x2cdcb9a8;
LAB_0c69c02e:
          uVar11 = *puVar8;
          uVar3 = FUN_0ca41974(uVar11);
          FUN_0ca46938(auStack_fc,0x31,uVar3,iVar16,uVar6);
        }
        uVar6 = FUN_0ca41974(uVar11);
        FUN_0ca46938(&iStack_c8,0x31,uVar6,iVar15,uVar1);
        FUN_0ca46938(auStack_90,0x67,0x2cc4df9c,auStack_fc,&iStack_c8);
      }
      else {
        FUN_0ca46938(auStack_90,0x67,0x2cc6519c,iVar16,uVar6,iVar15,uVar1);
      }
      iVar16 = func_0x0c597170(uVar2);
      func_0x0c596248(iVar16,0x144,0x200007d1);
      uVar6 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(iVar16,uVar6,0);
      func_0x0c595b38(iVar16,2,0);
      func_0x0c595c20(iVar16,auStack_90);
      func_0x0c595d88(iVar16,8,0);
      iVar7 = iVar7 + 0x1fc;
      *piStack_190 = iVar16;
      piStack_190 = piStack_190 + 1;
    } while (iVar7 != iVar9);
  }
  piVar12 = aiStack_160;
  do {
    piVar13 = piVar12 + 1;
    if (*piVar12 != 0) {
      FUN_0c5f3968();
    }
    piVar12 = piVar13;
  } while (piVar13 != aiStack_160 + iVar4);
  uVar2 = func_0x0c597170(uVar2);
  uVar6 = FUN_0c909348(0x20119f44);
  func_0x0c595d58(uVar2,uVar6,0);
  auStack_90[0] = CONCAT13(auStack_90[0]._3_1_,0x990000);
  auStack_90[0] = CONCAT22(auStack_90[0]._2_2_,0x9999);
  func_0x0c5966a0(uVar2,auStack_90[0],0);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c5964c0(uVar2,0x144);
  uVar6 = FUN_0ca41974(0x2cc651b4);
  func_0x0c595c20(uVar2,uVar6);
  uVar5 = func_0x0c5965a8(uVar5);
  func_0x0c5963e8(uVar5,0x2cc651c0);
  func_0x0c597290(uVar5,5,0,0xfffffffc);
  func_0x0c596cf0(uVar5,2);
  (*(code *)0x2c6c0d)(uVar5,&UNK_0c69d9f5,7);
  return;
}


