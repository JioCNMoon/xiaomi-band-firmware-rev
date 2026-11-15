//  @ 0xc3b11c4  (thumb)

void FUN_0c3b11c4(undefined4 param_1,uint param_2,int *param_3,uint param_4)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint uVar11;
  uint *unaff_r9;
  uint *puVar12;
  uint *puVar13;
  undefined4 unaff_r10;
  uint *puVar14;
  uint *unaff_r11;
  uint uVar15;
  uint in_lr;
  float fVar16;
  float fVar17;
  float fVar18;
  
code_r0x0c3b11c4:
  puVar12 = unaff_r9;
  if (unaff_r6 != param_4) {
    param_3 = (int *)*param_3;
    puVar12 = unaff_r11;
    goto LAB_0c3b11a4;
  }
  do {
    unaff_r9 = puVar12 + 4;
    if ((uint *)(unaff_r7 + 0x88) == puVar12) {
      *(undefined **)(unaff_r7 + 0x2c) = &UNK_0c41e095;
      *(undefined **)(unaff_r7 + 0x30) = &UNK_0c41dc65;
      *(undefined1 *)(unaff_r7 + 0x34) = 0x12;
      uVar6 = uRam200d62a8;
      *(undefined4 *)(unaff_r7 + 0x28) = 0x276a;
      if (uVar6 == 0) {
        puVar12 = (uint *)(unaff_r7 + 0x28);
        goto LAB_0c3b1424;
      }
      piVar2 = (int *)func_0x0c34d40c(0x200d62a4);
      if (piVar2 == (int *)0x0) {
        puVar12 = (uint *)(unaff_r7 + 0x28);
        iVar4 = 0;
        goto LAB_0c3b141e;
      }
      piVar2[2] = 0x276a;
      iVar4 = *(int *)(unaff_r7 + 0x30);
      piVar2[3] = *(int *)(unaff_r7 + 0x2c);
      piVar2[4] = iVar4;
      uVar1 = *(undefined1 *)(unaff_r7 + 0x34);
      piVar2[1] = 0x276a;
      *(undefined1 *)(piVar2 + 5) = uVar1;
      uVar6 = 0x276a;
      iVar4 = *piVar2;
      if (uRam200d62a8 == 0) goto LAB_0c3b122a;
      uVar11 = uRam200d62a8 - 1;
      if ((uRam200d62a8 & uVar11) == 0) {
        uVar6 = uVar11 & 0x276a;
      }
      else if (uRam200d62a8 < 0x276b) {
        uVar6 = 0x276a - uRam200d62a8 * (0x276a / uRam200d62a8);
      }
      piVar5 = *(int **)(iRam200d62a4 + uVar6 * 4);
      if (piVar5 == (int *)0x0) goto LAB_0c3b122a;
      piVar5 = (int *)*piVar5;
      break;
    }
    unaff_r4 = unaff_r5[1];
    unaff_r6 = *puVar12;
    if (unaff_r4 != 0) {
      param_2 = unaff_r4 - 1;
      in_lr = unaff_r4 & param_2;
      if (in_lr == 0) {
        uVar6 = unaff_r6 & param_2;
LAB_0c3b1192:
        *(uint *)(unaff_r7 + 4) = uVar6;
      }
      else {
        if (unaff_r4 <= unaff_r6) {
          uVar6 = unaff_r6 - unaff_r4 * (unaff_r6 / unaff_r4);
          goto LAB_0c3b1192;
        }
        *(uint *)(unaff_r7 + 4) = unaff_r6;
      }
      param_3 = *(int **)(*unaff_r5 + *(int *)(unaff_r7 + 4) * 4);
      if (param_3 != (int *)0x0) {
        param_3 = (int *)*param_3;
LAB_0c3b11a4:
        if (param_3 != (int *)0x0) {
          uVar6 = param_3[1];
          if (unaff_r6 == uVar6) goto LAB_0c3b11c2;
          if (in_lr == 0) {
            uVar6 = uVar6 & param_2;
          }
          else if (unaff_r4 <= uVar6) {
            uVar6 = uVar6 - unaff_r4 * (uVar6 / unaff_r4);
          }
          if (*(uint *)(unaff_r7 + 4) == uVar6) goto LAB_0c3b11c2;
        }
      }
    }
    piVar2 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar2 + 2) != (uint *)0x0) {
      uVar6 = puVar12[1];
      uVar11 = puVar12[2];
      uVar7 = puVar12[3];
      piVar2[2] = *puVar12;
      piVar2[3] = uVar6;
      piVar2[4] = uVar11;
      piVar2[5] = uVar7;
    }
    *piVar2 = 0;
    fVar17 = (float)unaff_r5[4];
    fVar16 = (float)(unaff_r5[3] + 1);
    fVar18 = (float)unaff_r4 * fVar17;
    piVar2[1] = unaff_r6;
    if ((fVar16 != fVar18 && fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18))) || (unaff_r4 == 0)) {
      func_0x0c488238(fVar16 / fVar17);
      func_0x0c37ee90();
      unaff_r4 = unaff_r5[1];
      if ((unaff_r4 & unaff_r4 - 1) == 0) {
        uVar6 = unaff_r4 - 1 & unaff_r6;
      }
      else {
        if (unaff_r6 < unaff_r4) {
          *(uint *)(unaff_r7 + 4) = unaff_r6;
          goto LAB_0c3b1388;
        }
        uVar6 = unaff_r6 - unaff_r4 * (unaff_r6 / unaff_r4);
      }
      *(uint *)(unaff_r7 + 4) = uVar6;
    }
LAB_0c3b1388:
    iVar4 = *unaff_r5;
    piVar5 = *(int **)(iVar4 + *(int *)(unaff_r7 + 4) * 4);
    if (piVar5 == (int *)0x0) {
      iVar8 = unaff_r5[2];
      unaff_r5[2] = (int)piVar2;
      *piVar2 = iVar8;
      *(undefined4 *)(iVar4 + *(int *)(unaff_r7 + 4) * 4) = unaff_r10;
      if (*piVar2 != 0) {
        uVar6 = *(uint *)(*piVar2 + 4);
        if ((unaff_r4 & unaff_r4 - 1) == 0) {
          uVar6 = uVar6 & unaff_r4 - 1;
        }
        else if (unaff_r4 <= uVar6) {
          uVar6 = uVar6 - unaff_r4 * (uVar6 / unaff_r4);
        }
        *(int **)(*unaff_r5 + uVar6 * 4) = piVar2;
      }
    }
    else {
      *piVar2 = *piVar5;
      *piVar5 = (int)piVar2;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
    puVar12 = unaff_r9;
  } while( true );
LAB_0c3b1476:
  if (piVar5 == (int *)0x0) goto LAB_0c3b122a;
  uVar7 = piVar5[1];
  if ((uRam200d62a8 & uVar11) == 0) {
    uVar7 = uVar7 & uVar11;
  }
  else if (uRam200d62a8 <= uVar7) {
    uVar7 = uVar7 - uRam200d62a8 * (uVar7 / uRam200d62a8);
  }
  if (uVar6 != uVar7) goto LAB_0c3b122a;
  if (piVar2[2] == piVar5[2]) goto LAB_0c3b1418;
  piVar5 = (int *)*piVar5;
  goto LAB_0c3b1476;
LAB_0c3b122a:
  if (((int)((uint)((float)uRam200d62a8 * fRam200d62b4 < (float)(iRam200d62b0 + 1)) << 0x1f) < 0) ||
     (uRam200d62a8 == 0)) {
    if (uRam200d62a8 < 3) {
      uVar6 = 0;
    }
    else {
      uVar6 = (uint)((uRam200d62a8 - 1 & uRam200d62a8) == 0);
    }
    uVar11 = (uVar6 ^ 1) + uRam200d62a8 * 2;
    fVar16 = (float)func_0x0c488238((float)(iRam200d62b0 + 1) / fRam200d62b4);
    uVar6 = (uint)(0.0 < fVar16) * (int)fVar16;
    if (uVar6 < uVar11) {
      uVar6 = uVar11;
    }
    func_0x0c37ee90(0x200d62a4,uVar6);
  }
  uVar6 = uRam200d62a8;
  uVar7 = piVar2[1];
  uVar11 = uRam200d62a8 - 1;
  uVar15 = uRam200d62a8 & uVar11;
  if (uVar15 == 0) {
    uVar7 = uVar7 & uVar11;
  }
  else if (uRam200d62a8 <= uVar7) {
    uVar7 = uVar7 - uRam200d62a8 * (uVar7 / uRam200d62a8);
  }
  piVar5 = *(int **)(iRam200d62a4 + uVar7 * 4);
  if (piVar5 == (int *)0x0) {
    *piVar2 = (int)piRam200d62ac;
    piRam200d62ac = piVar2;
    *(undefined4 *)(iRam200d62a4 + uVar7 * 4) = 0x200d62ac;
    if (*piVar2 != 0) {
      uVar7 = *(uint *)(*piVar2 + 4);
      if (uVar15 == 0) {
        uVar7 = uVar7 & uVar11;
      }
      else if (uVar6 <= uVar7) {
        uVar7 = uVar7 - uVar6 * (uVar7 / uVar6);
      }
      *(int **)(iRam200d62a4 + uVar7 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar5;
    *piVar5 = (int)piVar2;
  }
  iRam200d62b0 = iRam200d62b0 + 1;
LAB_0c3b1418:
  puVar12 = (uint *)(unaff_r7 + 0x38);
LAB_0c3b141e:
  func_0x0c422c70(iVar4);
LAB_0c3b1424:
  puVar14 = (uint *)(unaff_r7 + 0x38);
LAB_0c3b150a:
  puVar13 = puVar12;
  uVar6 = uRam200d62a8;
  if (puVar14 == puVar13) {
    func_0x0c0781a8(unaff_r7 + 0x28,0x2c746484,4);
    *(undefined1 *)(unaff_r7 + 0x34) = 0;
    func_0x0c0781a8(puVar14,0x2c749382,9);
    *(undefined1 *)(unaff_r7 + 0x44) = 1;
    func_0x0c0781a8(unaff_r7 + 0x48,0x2c74938c,0xc);
    *(undefined1 *)(unaff_r7 + 0x54) = 2;
    FUN_0c3a2bb0(0x200d61c8,unaff_r7 + 0x28,unaff_r7 + 0x58);
    func_0x0c0761d8(unaff_r7 + 0x48);
    func_0x0c0761d8(puVar14);
    func_0x0c0761d8(unaff_r7 + 0x28);
    uVar3 = func_0x0c4916d8(0x18);
    func_0x0c468d28();
    uRam200d619c = uVar3;
    flex_direction();
    FUN_0c392aa0();
    return;
  }
  uVar11 = *puVar13;
  puVar12 = puVar13 + 4;
  if (uRam200d62a8 != 0) {
    uVar7 = uRam200d62a8 - 1;
    uVar15 = uRam200d62a8 & uVar7;
    if (uVar15 == 0) {
      uVar9 = uVar11 & uVar7;
LAB_0c3b14d6:
      *(uint *)(unaff_r7 + 8) = uVar9;
    }
    else {
      if (uRam200d62a8 <= uVar11) {
        uVar9 = uVar11 - uRam200d62a8 * (uVar11 / uRam200d62a8);
        goto LAB_0c3b14d6;
      }
      *(uint *)(unaff_r7 + 8) = uVar11;
    }
    piVar2 = *(int **)(iRam200d62a4 + *(int *)(unaff_r7 + 8) * 4);
    if (piVar2 != (int *)0x0) {
      for (piVar2 = (int *)*piVar2; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        uVar9 = piVar2[1];
        if (uVar11 != uVar9) {
          if (uVar15 == 0) {
            uVar9 = uVar9 & uVar7;
          }
          else if (uVar6 <= uVar9) {
            uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
          }
          if (*(uint *)(unaff_r7 + 8) != uVar9) break;
        }
        if (uVar11 == piVar2[2]) goto LAB_0c3b150a;
      }
    }
  }
  *(uint **)(unaff_r7 + 0x14) = puVar13;
  piVar2 = (int *)func_0x0c4916d8(0x18);
  if (piVar2 + 2 != (int *)0x0) {
    piVar5 = *(int **)(unaff_r7 + 0x14);
    iVar4 = piVar5[1];
    iVar8 = piVar5[2];
    iVar10 = piVar5[3];
    piVar2[2] = *piVar5;
    piVar2[3] = iVar4;
    piVar2[4] = iVar8;
    piVar2[5] = iVar10;
  }
  *piVar2 = 0;
  fVar16 = fRam200d62b4;
  fVar17 = (float)(iRam200d62b0 + 1);
  fVar18 = (float)uVar6 * fRam200d62b4;
  piVar2[1] = uVar11;
  if ((fVar17 != fVar18 && fVar17 < fVar18 == (NAN(fVar17) || NAN(fVar18))) || (uVar6 == 0)) {
    if (uVar6 < 3) {
      uVar7 = 0;
    }
    else if ((uVar6 - 1 & uVar6) == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    uVar7 = (uVar7 ^ 1) + uVar6 * 2;
    fVar16 = (float)func_0x0c488238(fVar17 / fVar16);
    uVar6 = (uint)(0.0 < fVar16) * (int)fVar16;
    if (uVar6 < uVar7) {
      uVar6 = uVar7;
    }
    func_0x0c37ee90(0x200d62a4,uVar6);
    uVar6 = uRam200d62a8;
    if ((uRam200d62a8 & uRam200d62a8 - 1) == 0) {
      uVar11 = uRam200d62a8 - 1 & uVar11;
    }
    else {
      if (uVar11 < uRam200d62a8) {
        *(uint *)(unaff_r7 + 8) = uVar11;
        goto LAB_0c3b163e;
      }
      uVar11 = uVar11 - uRam200d62a8 * (uVar11 / uRam200d62a8);
    }
    *(uint *)(unaff_r7 + 8) = uVar11;
  }
LAB_0c3b163e:
  iVar4 = iRam200d62a4;
  piVar5 = *(int **)(iRam200d62a4 + *(int *)(unaff_r7 + 8) * 4);
  if (piVar5 == (int *)0x0) {
    *piVar2 = (int)piRam200d62ac;
    piRam200d62ac = piVar2;
    *(undefined4 *)(iVar4 + *(int *)(unaff_r7 + 8) * 4) = 0x200d62ac;
    if (*piVar2 != 0) {
      uVar11 = *(uint *)(*piVar2 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar11 = uVar11 & uVar6 - 1;
      }
      else if (uVar6 <= uVar11) {
        uVar11 = uVar11 - uVar6 * (uVar11 / uVar6);
      }
      *(int **)(iRam200d62a4 + uVar11 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar5;
    *piVar5 = (int)piVar2;
  }
  iRam200d62b0 = iRam200d62b0 + 1;
  goto LAB_0c3b150a;
LAB_0c3b11c2:
  param_4 = param_3[2];
  unaff_r11 = puVar12;
  goto code_r0x0c3b11c4;
}


