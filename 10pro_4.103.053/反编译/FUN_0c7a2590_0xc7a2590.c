// FUN_0c7a2590 @ 0xc7a2590  (thumb)

void FUN_0c7a2590(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  undefined4 uVar11;
  int *unaff_r4;
  undefined4 uVar12;
  int unaff_r5;
  undefined4 uVar13;
  int unaff_r6;
  undefined4 uVar14;
  undefined4 *unaff_r7;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  undefined4 uVar22;
  int *piVar23;
  int *piVar24;
  undefined4 *puVar25;
  undefined8 uVar26;
  
  uVar22 = unaff_r7[10];
  unaff_r7[0xb] = unaff_r7[0xb];
  unaff_r7[10] = unaff_r7[9];
  unaff_r7[9] = unaff_r7[8];
  unaff_r7[8] = unaff_r7[7];
  unaff_r7[7] = unaff_r7[6];
  unaff_r7[6] = unaff_r7[5];
  unaff_r7[5] = unaff_r7[4];
  puVar25 = unaff_r7 + 4;
  *puVar25 = unaff_r7[3];
  puVar3 = unaff_r7 + -0xc;
  if ((unaff_r4 == (int *)0x0) || (unaff_r5 == 0)) {
    unaff_r7[-0xe] = 0x2cde308c;
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc966e4);
    return;
  }
  puVar4 = (uint *)FUN_0c7a1400();
  if (puVar4 == (uint *)0x0) {
    uVar15 = FUN_0ca41974(0x2cc98e00);
    uVar22 = *puVar25;
    uVar11 = unaff_r7[7];
    uVar12 = unaff_r7[0xb];
    goto code_r0x0ca46938;
  }
  iVar5 = FUN_0c7a0850();
  if (iVar5 == 0) {
    if (*puVar4 == 0x4c) {
      uVar22 = 0x2cc98de4;
    }
    else {
      uVar22 = 0x2cc98df4;
    }
    uVar15 = FUN_0ca41974(uVar22);
LAB_0c7a1a44:
    uVar22 = *puVar25;
    uVar11 = unaff_r7[7];
    uVar12 = unaff_r7[0xb];
code_r0x0ca46938:
    unaff_r7[0xb] = uVar15;
    unaff_r7[10] = 0x2cbe8de4;
    unaff_r7[9] = uVar12;
    unaff_r7[8] = uVar11;
    unaff_r7[7] = uVar22;
    if (unaff_r6 == 0) {
      FUN_0ca49f88(unaff_r7 + -2);
    }
    else {
      FUN_0ca49bf8(unaff_r7 + -2,unaff_r5);
    }
    unaff_r7[-3] = unaff_r7 + 0xb;
    FUN_0ca4bfd4(unaff_r7 + -2,unaff_r7[10]);
    return;
  }
  piVar23 = unaff_r4 + 2;
  piVar7 = (int *)((int)piVar23 + *unaff_r4 * 0x12);
  if ((*unaff_r4 * 9 & 0x7fffffffU) == 0) {
    uVar6 = *puVar4;
LAB_0c7a1a70:
    if (0x53 < uVar6) goto LAB_0c7a1a76;
    uVar15 = 0;
LAB_0c7a1a92:
    iVar5 = FUN_0c7981ec();
    if (iVar5 == 0) {
      unaff_r7[-0xe] = 0x2cde2cdc;
      FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
      uVar18 = 0;
    }
    else {
      uVar18 = *(uint *)(iVar5 + 0xc);
    }
    uVar6 = *puVar4;
    uVar19 = *(uint *)((int)puVar4 + 6);
    if ((*(uint *)((int)puVar4 + 6) == 0) && (uVar19 = uVar18, uVar6 == 10)) {
      uVar19 = FUN_0c5f480c();
      if (uVar19 == 0) {
        uVar6 = *puVar4;
        uVar19 = uVar18;
      }
      else {
        uVar6 = *puVar4;
      }
    }
    uVar18 = uVar19;
    if (uVar15 != 0) {
      if (uVar6 != 0x44) {
LAB_0c7a1a08:
        func_0x0c596e18(puVar3,0,0x40);
        FUN_0c7a15d8(uVar19,*puVar4,puVar3,0x40);
        unaff_r7[-0xe] = puVar3;
        FUN_0ca46938();
        return;
      }
      goto LAB_0c7a1a44;
    }
  }
  else {
    sVar9 = 0;
    piVar24 = piVar23;
    do {
      iVar5 = *piVar24;
      piVar24 = (int *)((int)piVar24 + 0x12);
      if (iVar5 == 0x1d) {
        sVar9 = sVar9 + 1;
      }
    } while (piVar24 != piVar7);
    sVar8 = 0;
    do {
      iVar5 = *piVar23;
      piVar23 = (int *)((int)piVar23 + 0x12);
      if (iVar5 == 0x1e) {
        sVar8 = sVar8 + 1;
      }
    } while (piVar23 != piVar7);
    uVar6 = *puVar4;
    if (sVar9 == 0 && sVar8 == 0) goto LAB_0c7a1a70;
    if (uVar6 < 0x54) {
      iVar5 = FUN_0c7981ec();
      if (iVar5 != 0) {
        uVar6 = *puVar4;
        uVar15 = *(uint *)(iVar5 + 0x1c);
        if (0x53 < uVar6) {
          uVar19 = 0;
          uVar18 = uVar15;
          if (uVar15 != 0) goto LAB_0c7a1a08;
          goto code_r0x0c7a15d8;
        }
        goto LAB_0c7a1a92;
      }
      unaff_r7[-0xe] = 0x2cde2cdc;
      FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
      uVar6 = *puVar4;
      uVar15 = 0;
      uVar18 = 0;
      if (uVar6 < 0x54) goto LAB_0c7a1a92;
      goto code_r0x0c7a15d8;
    }
LAB_0c7a1a76:
    uVar18 = 0;
  }
code_r0x0c7a15d8:
  uVar11 = *puVar25;
  uVar12 = unaff_r7[5];
  uVar13 = unaff_r7[6];
  uVar14 = unaff_r7[7];
  uVar16 = unaff_r7[8];
  uVar17 = unaff_r7[9];
  uVar20 = unaff_r7[10];
  if (unaff_r5 == 0) {
    return;
  }
  unaff_r7[0xb] = unaff_r7[0xb];
  unaff_r7[10] = uVar22;
  unaff_r7[9] = uVar20;
  unaff_r7[8] = uVar17;
  unaff_r7[7] = uVar16;
  unaff_r7[6] = uVar14;
  unaff_r7[5] = uVar13;
  *puVar25 = uVar12;
  unaff_r7[3] = uVar11;
  if (unaff_r6 == 0) {
    return;
  }
  if (0x53 < uVar6) {
    return;
  }
  iVar5 = FUN_0c7981ec(uVar6);
  if (iVar5 == 0) {
    unaff_r7[-10] = 0x2cde2bf8;
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    return;
  }
  *unaff_r7 = 0;
  unaff_r7[-4] = 0;
  unaff_r7[-3] = 0;
  unaff_r7[-2] = 0;
  unaff_r7[-1] = 0;
  *(undefined4 *)((int)unaff_r7 + 3) = 0;
  iVar2 = FUN_0c7981ec(uVar6);
  if (iVar2 == 0) {
    unaff_r7[-10] = 0x2cde2c14;
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    *(undefined8 *)(unaff_r7 + -6) = 0;
    uVar10 = (uint)*(byte *)(iVar5 + 0x15);
    puVar3 = *(undefined4 **)(iVar5 + 0x24);
    uVar15 = 0;
    uVar19 = 0;
    goto LAB_0c7a16fc;
  }
  uVar21 = *(uint *)(iVar2 + 0x10);
  uVar26 = FUN_0ca9d35c((float)uVar18 / (float)uVar21);
  uVar15 = uVar18 / uVar21;
  uVar1 = *(undefined1 *)(iVar2 + 0x14);
  *(undefined8 *)(unaff_r7 + -6) = uVar26;
  puVar3 = *(undefined4 **)(iVar5 + 0x24);
  uVar10 = (uint)*(byte *)(iVar5 + 0x15);
  switch(uVar1) {
  case 1:
  case 3:
    *(short *)(unaff_r7 + -4) = (short)(uVar18 / 0xe10);
    uVar19 = uVar18 % 0x3c;
    *(short *)((int)unaff_r7 + -0xe) = (short)((uVar18 % 0xe10) / 0x3c);
    break;
  case 2:
    uVar19 = uVar18 % 1000;
    unaff_r7[-4] = uVar18 / 1000;
    if (puVar3 != (undefined4 *)0x0) {
LAB_0c7a1682:
      uVar22 = *puVar3;
      uVar11 = puVar3[1];
      unaff_r7[-8] = uVar10;
      unaff_r7[-7] = uVar15;
      puVar3 = (undefined4 *)FUN_0ca41990(uVar22,uVar11);
      uVar10 = unaff_r7[-8];
      uVar15 = unaff_r7[-7];
    }
    goto LAB_0c7a1694;
  default:
    if (puVar3 != (undefined4 *)0x0) {
      uVar19 = 0;
      goto LAB_0c7a1682;
    }
    uVar19 = 0;
LAB_0c7a1694:
    if ((uVar18 - uVar21 * uVar15 & 0xffff) == 0) {
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
        FUN_0ca46938();
        return;
      }
      unaff_r7[-10] = 0x2cde2bf8;
      unaff_r7[-9] = uVar6;
      FUN_0ca4ef40(3,0,0x2cc98d44,0x2cc966e4);
      return;
    }
    goto LAB_0c7a1712;
  case 10:
    uVar19 = 0;
  }
LAB_0c7a16fc:
  if (puVar3 != (undefined4 *)0x0) {
    uVar22 = *puVar3;
    uVar11 = puVar3[1];
    unaff_r7[-7] = uVar10;
    puVar3 = (undefined4 *)FUN_0ca41990(uVar22,uVar11,uVar15);
    uVar10 = unaff_r7[-7];
LAB_0c7a1712:
    switch(uVar10) {
    case 1:
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
        FUN_0ca46938();
        return;
      }
      break;
    case 2:
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
        FUN_0ca46938();
        return;
      }
img_recolor:
      unaff_r7[-10] = 0x2cde2bf8;
      unaff_r7[-9] = uVar6;
      FUN_0ca4ef40(3,0,0x2cc98d94,0x2cc966e4);
      return;
    case 3:
img_recolor_opa:
      unaff_r7[-10] = uVar19;
      FUN_0ca46938();
      return;
    case 4:
line_width:
      sVar9 = *(short *)(unaff_r7 + -4);
      sVar8 = *(short *)((int)unaff_r7 + -0xe);
      uVar22 = FUN_0ca41990(0x2cc8f584,0x2cc8f598,sVar9);
      FUN_0ca46938(unaff_r7 + -0x10,0x20,uVar22,sVar9);
      uVar22 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,sVar8);
      FUN_0ca46938(unaff_r7 + -0x18,0x20,uVar22,sVar8);
      uVar22 = uRam2cdc3ec4;
      unaff_r7[-6] = uRam2cdc3ec4;
      if (sVar9 == 0) {
        FUN_0ca46938();
        return;
      }
      if (sVar8 != 0) {
        FUN_0ca41974(uVar22);
        unaff_r7[-0x1a] = unaff_r7 + -0x18;
        FUN_0ca46938();
        return;
      }
      FUN_0ca46938();
      return;
    case 5:
line_dash_width:
      unaff_r7[-10] = uVar19 & 0xff;
      FUN_0ca46938();
      return;
    case 6:
line_dash_gap:
      FUN_0c7782f4(uVar18 & 0xff);
      FUN_0ca46938();
      return;
    default:
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
        FUN_0ca46938();
        return;
      }
LAB_0c7a18f4:
      unaff_r7[-10] = 0x2cde2bf8;
      unaff_r7[-9] = uVar6;
      FUN_0ca4ef40(3,0,0x2cc98dc4,0x2cc966e4);
      return;
    }
shadow_opa:
    unaff_r7[-10] = 0x2cde2bf8;
    unaff_r7[-9] = uVar6;
    FUN_0ca4ef40(3,0,0x2cc98d6c,0x2cc966e4);
    return;
  }
  switch(uVar10) {
  case 1:
    goto shadow_opa;
  case 2:
    goto img_recolor;
  case 3:
    goto img_recolor_opa;
  case 4:
    goto line_width;
  case 5:
    goto line_dash_width;
  case 6:
    goto line_dash_gap;
  default:
    goto LAB_0c7a18f4;
  }
}


