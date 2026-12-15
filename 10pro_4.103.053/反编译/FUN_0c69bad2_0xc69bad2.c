// FUN_0c69bad2 @ 0xc69bad2  (thumb)

void FUN_0c69bad2(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar12;
  int iVar13;
  int iVar14;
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
  undefined4 auStack_90 [27];
  int *piVar11;
  
  uVar2 = func_0x0c597298();
  iVar3 = FUN_0c899fb4(uVar2,param_1);
  if (iVar3 == 0) {
    return;
  }
  func_0x0c5963e8(iVar3,0x2cc6513c);
  func_0x0c597290(iVar3,2,0);
  uVar2 = FUN_0ca41974(0x2cc65168);
  uVar2 = FUN_0c5f96d8(param_1,uVar2,0,0,0);
  FUN_0c5f9860(uVar2,0xffffff);
  func_0x0c596f60(uVar2,0,0);
  uVar2 = func_0x0c595bb0(param_1);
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
    uVar5 = 0;
  }
  else {
    uVar5 = 6;
  }
  func_0x0c595d88(uVar2,uVar5,0);
  uVar5 = func_0x0c5965a8(uVar2);
  func_0x0c5963e8(uVar5,0x2cc65170);
  aiStack_160[0] = 0;
  aiStack_160[1] = 0;
  iVar7 = *(int *)(iRam20108b44 + 0x10);
  aiStack_160[2] = 0;
  iVar3 = iVar7;
  if (2 < iVar7) {
    iVar3 = 3;
  }
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  piStack_190 = aiStack_160;
  if (iVar7 < 3) {
    iVar7 = param_2 + iVar3 * 0x1fc;
    do {
      func_0x0c596e18(auStack_90,0,0x67);
      uVar12 = *(uint *)(param_2 + 0x14);
      auStack_178[1] = 0;
      auStack_178[2] = *(uint *)(param_2 + 0x18);
      iStack_16c = 0;
      auStack_178[0] = uVar12;
      func_0x0c596e18(auStack_154,0,0x2c);
      func_0x0c596e18(auStack_128,0,0x2c);
      if (*(char *)(param_2 + 0xb) == '\0') {
        FUN_0ca52f8c(auStack_178,auStack_154);
        FUN_0ca52f8c(auStack_178 + 2,auStack_128);
      }
      else {
        uVar8 = *(char *)(param_2 + 0xc) * 900;
        iStack_c8 = uVar8 + uVar12;
        iStack_c4 = ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar12);
        FUN_0ca53124(&iStack_c8,auStack_154);
        uVar12 = *(char *)(param_2 + 0xc) * 900;
        iStack_c8 = auStack_178[2] + uVar12;
        iStack_c4 = iStack_16c + ((int)uVar12 >> 0x1f) + (uint)CARRY4(auStack_178[2],uVar12);
        FUN_0ca53124(&iStack_c8,auStack_128);
      }
      iVar13 = iStack_120;
      uVar1 = uStack_124;
      iVar14 = iStack_14c;
      uVar5 = uStack_150;
      FUN_0c9005fc(acStack_168,10);
      if (acStack_168[0] == '\x01') {
        if (iVar14 < 0xc) {
          if (iVar14 == 0) {
            iVar14 = 0xc;
          }
          if (iVar13 < 0xc) {
            if (iVar13 == 0) {
              iVar13 = 0xc;
            }
            puVar6 = (undefined4 *)0x2cdcb9ac;
            goto LAB_0c69beba;
          }
          if (iVar13 != 0xc) {
            iVar13 = iVar13 + -0xc;
          }
          uVar9 = FUN_0ca41974(uRam2cdcb9ac);
          FUN_0ca46938(auStack_fc,0x31,uVar9,iVar14,uVar5);
          puVar6 = (undefined4 *)0x2cdcb9a8;
LAB_0c69bd70:
          uVar9 = *puVar6;
        }
        else {
          if (iVar13 < 0xc) {
            if (iVar14 != 0xc) {
              iVar14 = iVar14 + -0xc;
            }
            if (iVar13 == 0) {
              iVar13 = 0xc;
            }
            uVar9 = FUN_0ca41974(uRam2cdcb9a8);
            FUN_0ca46938(auStack_fc,0x31,uVar9,iVar14,uVar5);
            puVar6 = (undefined4 *)0x2cdcb9ac;
            goto LAB_0c69bd70;
          }
          if (iVar14 != 0xc) {
            iVar14 = iVar14 + -0xc;
          }
          puVar6 = (undefined4 *)0x2cdcb9a8;
          if (iVar13 != 0xc) {
            iVar13 = iVar13 + -0xc;
          }
LAB_0c69beba:
          uVar9 = *puVar6;
          uVar4 = FUN_0ca41974(uVar9);
          FUN_0ca46938(auStack_fc,0x31,uVar4,iVar14,uVar5);
        }
        uVar5 = FUN_0ca41974(uVar9);
        FUN_0ca46938(&iStack_c8,0x31,uVar5,iVar13,uVar1);
        FUN_0ca46938(auStack_90,0x67,0x2cc4df9c,auStack_fc,&iStack_c8);
      }
      else {
        FUN_0ca46938(auStack_90,0x67,0x2cc6519c,iVar14,uVar5,iVar13,uVar1);
      }
      iVar14 = func_0x0c597170(uVar2);
      func_0x0c596248(iVar14,0x144,0x200007d1);
      uVar5 = FUN_0c909348(0x20119fbc);
      func_0x0c595d58(iVar14,uVar5,0);
      func_0x0c595b38(iVar14,2,0);
      func_0x0c595c20(iVar14,auStack_90);
      func_0x0c595d88(iVar14,8,0);
      param_2 = param_2 + 0x1fc;
      *piStack_190 = iVar14;
      piStack_190 = piStack_190 + 1;
    } while (param_2 != iVar7);
  }
  else {
    iVar7 = param_2 + 0x5f4;
    do {
      puStack_188 = auStack_178 + 2;
      puStack_194 = auStack_178;
      func_0x0c596e18(auStack_90,0,0x67);
      uVar12 = *(uint *)(param_2 + 0x14);
      auStack_178[1] = 0;
      auStack_178[2] = *(uint *)(param_2 + 0x18);
      iStack_16c = 0;
      auStack_178[0] = uVar12;
      func_0x0c596e18(auStack_154,0,0x2c);
      func_0x0c596e18(auStack_128,0,0x2c);
      if (*(char *)(param_2 + 0xb) == '\0') {
        FUN_0ca52f8c(puStack_194,auStack_154);
        FUN_0ca52f8c(puStack_188,auStack_128);
      }
      else {
        uVar8 = *(char *)(param_2 + 0xc) * 900;
        iStack_c8 = uVar8 + uVar12;
        iStack_c4 = ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar12);
        FUN_0ca53124(&iStack_c8,auStack_154);
        uVar12 = *(char *)(param_2 + 0xc) * 900;
        iStack_c8 = auStack_178[2] + uVar12;
        iStack_c4 = iStack_16c + ((int)uVar12 >> 0x1f) + (uint)CARRY4(auStack_178[2],uVar12);
        FUN_0ca53124(&iStack_c8,auStack_128);
      }
      iVar13 = iStack_120;
      uVar1 = uStack_124;
      iVar14 = iStack_14c;
      uVar5 = uStack_150;
      pcStack_184 = acStack_168;
      FUN_0c9005fc(pcStack_184,10);
      if (acStack_168[0] == '\x01') {
        if (iVar14 < 0xc) {
          if (iVar14 == 0) {
            iVar14 = 0xc;
          }
          if (iVar13 < 0xc) {
            if (iVar13 == 0) {
              iVar13 = 0xc;
            }
            puVar6 = (undefined4 *)0x2cdcb9ac;
            goto LAB_0c69c02e;
          }
          if (iVar13 != 0xc) {
            iVar13 = iVar13 + -0xc;
          }
          uVar9 = FUN_0ca41974(uRam2cdcb9ac);
          FUN_0ca46938(auStack_fc,0x31,uVar9,iVar14,uVar5);
          uVar9 = uRam2cdcb9a8;
        }
        else if (iVar13 < 0xc) {
          if (iVar14 != 0xc) {
            iVar14 = iVar14 + -0xc;
          }
          if (iVar13 == 0) {
            iVar13 = 0xc;
          }
          uVar9 = FUN_0ca41974(uRam2cdcb9a8);
          FUN_0ca46938(auStack_fc,0x31,uVar9,iVar14,uVar5);
          uVar9 = uRam2cdcb9ac;
        }
        else {
          if (iVar14 != 0xc) {
            iVar14 = iVar14 + -0xc;
          }
          if (iVar13 != 0xc) {
            iVar13 = iVar13 + -0xc;
          }
          puVar6 = (undefined4 *)0x2cdcb9a8;
LAB_0c69c02e:
          uVar9 = *puVar6;
          uVar4 = FUN_0ca41974(uVar9);
          FUN_0ca46938(auStack_fc,0x31,uVar4,iVar14,uVar5);
        }
        uVar5 = FUN_0ca41974(uVar9);
        FUN_0ca46938(&iStack_c8,0x31,uVar5,iVar13,uVar1);
        FUN_0ca46938(auStack_90,0x67,0x2cc4df9c,auStack_fc,&iStack_c8);
      }
      else {
        FUN_0ca46938(auStack_90,0x67,0x2cc6519c,iVar14,uVar5,iVar13,uVar1);
      }
      iVar14 = func_0x0c597170(uVar2);
      func_0x0c596248(iVar14,0x144,0x200007d1);
      uVar5 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(iVar14,uVar5,0);
      func_0x0c595b38(iVar14,2,0);
      func_0x0c595c20(iVar14,auStack_90);
      func_0x0c595d88(iVar14,8,0);
      param_2 = param_2 + 0x1fc;
      *piStack_190 = iVar14;
      piStack_190 = piStack_190 + 1;
    } while (param_2 != iVar7);
  }
  piVar10 = aiStack_160;
  do {
    piVar11 = piVar10 + 1;
    if (*piVar10 != 0) {
      FUN_0c5f3968();
    }
    piVar10 = piVar11;
  } while (piVar11 != aiStack_160 + iVar3);
  uVar2 = func_0x0c597170(uVar2);
  uVar5 = FUN_0c909348(0x20119f44);
  func_0x0c595d58(uVar2,uVar5,0);
  auStack_90[0] = CONCAT13(auStack_90[0]._3_1_,0x990000);
  auStack_90[0] = CONCAT22(auStack_90[0]._2_2_,0x9999);
  func_0x0c5966a0(uVar2,auStack_90[0],0);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c5964c0(uVar2,0x144);
  uVar5 = FUN_0ca41974(0x2cc651b4);
  func_0x0c595c20(uVar2,uVar5);
  uVar2 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(uVar2,0x2cc651c0);
  func_0x0c597290(uVar2,5,0,0xfffffffc);
  func_0x0c596cf0(uVar2,2);
  (*(code *)0x2c6c0d)(uVar2,&UNK_0c69d9f5,7);
  return;
}


