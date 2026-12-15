// FUN_0c4e82d8 @ 0xc4e82d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c4e82d8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint extraout_r1;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 extraout_r1_00;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  uint uVar21;
  int *unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  int iVar22;
  int iVar23;
  char cVar24;
  bool bVar25;
  char cVar26;
  
LAB_0c4e82e4:
  piVar18 = (int *)(uint)*(ushort *)((int)unaff_r5 + 0xe);
  if (piVar18 != (int *)0x3) goto LAB_0c4e80ca;
  piVar18 = (int *)(unaff_r5[2] + *unaff_r5 * 0x20);
  if (unaff_r4 == piVar18) goto LAB_0c4e82a8;
LAB_0c4e82f8:
  if (*(short *)((int)unaff_r4 + 0x1e) != 4) {
    FUN_0ca3dfe4(0x2cc09220,0x666,0,*(short *)((int)unaff_r4 + 0x1e),param_3);
    uVar8 = extraout_r1;
    goto LAB_0c4e83a8;
  }
  piVar19 = (int *)unaff_r4[6];
  unaff_r7[7] = piVar19 + unaff_r4[4] * 4;
LAB_0c4e830c:
  unaff_r4 = piVar19 + 4;
  if ((int *)unaff_r7[7] == piVar19) {
    return param_1;
  }
  unaff_r8 = (int *)0x2ccceadc;
  pcVar11 = (char *)0x2ccceadc;
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar9 != '\0');
  unaff_r7[0x14] = pcVar9 + -0x2ccceadc;
  unaff_r7[0x15] = 0;
  *(undefined2 *)(unaff_r7 + 0x17) = 0;
  unaff_r7[0x16] = 0x2ccceadc;
  *(undefined2 *)((int)unaff_r7 + 0x5e) = 0x405;
  unaff_r9 = unaff_r8;
  if (*(short *)((int)piVar19 + 0xe) != 3) goto LAB_0c4e811a;
  unaff_r6 = (int *)piVar19[2];
  piVar18 = (int *)0x3;
  piVar19 = (int *)0x2ccceadc;
  do {
    unaff_r8 = piVar19;
    if (piVar18 != (int *)0x3) goto LAB_0c4e80ca;
    if (unaff_r6 == (int *)(unaff_r4[-2] + unaff_r4[-4] * 0x20)) goto LAB_0c4e83c8;
    uVar3 = *(ushort *)((int)unaff_r7 + 0x5e);
    unaff_r5 = (int *)((uint)uVar3 << 0x15);
    if (-1 < (int)unaff_r5) goto LAB_0c4e8102;
    uVar1 = *(ushort *)((int)unaff_r6 + 0xe);
    if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c4e810e;
    param_1 = (int *)(uVar3 & 0x1000);
    if ((uVar3 & 0x1000) == 0) {
      piVar19 = (int *)unaff_r7[0x14];
    }
    else {
      piVar19 = (int *)(0xd - (uint)*(byte *)((int)unaff_r7 + 0x5d));
    }
    uVar8 = uVar1 & 0x1000;
    if ((uVar1 & 0x1000) == 0) {
      unaff_r5 = (int *)*unaff_r6;
    }
    else {
      unaff_r5 = (int *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd));
    }
    if (piVar19 == unaff_r5) {
      if ((uVar3 & 0x1000) == 0) {
        param_1 = (int *)unaff_r7[0x16];
      }
      else {
LAB_0c4e83a8:
        param_1 = unaff_r7 + 0x14;
      }
      piVar18 = unaff_r6;
      if (uVar8 == 0) {
        piVar18 = (int *)unaff_r6[2];
      }
      if (param_1 == piVar18) goto LAB_0c4e83c8;
      param_1 = (int *)FUN_0ca4ed90();
      piVar18 = (int *)(uint)*(ushort *)((int)unaff_r4 + -2);
      if (param_1 == (int *)0x0) break;
    }
    unaff_r6 = unaff_r6 + 8;
    piVar19 = unaff_r8;
  } while( true );
  if (piVar18 != (int *)0x3) goto LAB_0c4e828e;
LAB_0c4e83c8:
  piVar19 = unaff_r4;
  if (unaff_r6 != (int *)(unaff_r4[-2] + unaff_r4[-4] * 0x20)) {
    pcVar11 = (char *)0x2ccceadc;
    do {
      pcVar9 = pcVar11;
      pcVar11 = pcVar9 + 1;
    } while (*pcVar9 != '\0');
    unaff_r7[0x18] = (int)pcVar9 - (int)unaff_r8;
    unaff_r7[0x19] = 0;
    *(undefined2 *)(unaff_r7 + 0x1b) = 0;
    unaff_r7[0x1a] = unaff_r8;
    *(undefined2 *)((int)unaff_r7 + 0x6e) = 0x405;
    if (*(short *)((int)unaff_r4 + -2) != 3) goto LAB_0c4e811a;
    unaff_r6 = (int *)unaff_r4[-2];
    piVar18 = (int *)0x3;
    do {
      if (piVar18 != (int *)0x3) goto LAB_0c4e80ca;
      iVar10 = unaff_r4[-4];
      iVar23 = unaff_r4[-2];
      if (unaff_r6 == (int *)(iVar23 + iVar10 * 0x20)) goto LAB_0c4e849c;
      uVar3 = *(ushort *)((int)unaff_r7 + 0x6e);
      unaff_r5 = (int *)((uint)uVar3 << 0x15);
      if (-1 < (int)unaff_r5) goto LAB_0c4e8102;
      uVar1 = *(ushort *)((int)unaff_r6 + 0xe);
      unaff_r5 = (int *)(uint)uVar1;
      if (-1 < (int)unaff_r5 << 0x15) goto LAB_0c4e810e;
      param_1 = (int *)(uVar3 & 0x1000);
      if ((uVar3 & 0x1000) == 0) {
        iVar15 = unaff_r7[0x18];
      }
      else {
        iVar15 = 0xd - (uint)*(byte *)((int)unaff_r7 + 0x6d);
      }
      unaff_r5 = (int *)((uint)unaff_r5 & 0x1000);
      if ((uVar1 & 0x1000) == 0) {
        iVar22 = *unaff_r6;
      }
      else {
        iVar22 = 0xd - (uint)*(byte *)((int)unaff_r6 + 0xd);
      }
      if (iVar15 == iVar22) {
        if ((uVar3 & 0x1000) == 0) {
          param_1 = (int *)unaff_r7[0x1a];
        }
        else {
          param_1 = unaff_r7 + 0x18;
        }
        piVar18 = unaff_r6;
        if ((uVar1 & 0x1000) == 0) {
          piVar18 = (int *)unaff_r6[2];
        }
        if (piVar18 == param_1) goto LAB_0c4e849c;
        param_1 = (int *)FUN_0ca4ed90(param_1,piVar18);
        piVar18 = (int *)(uint)*(ushort *)((int)unaff_r4 + -2);
        if (param_1 == (int *)0x0) goto code_r0x0c4e848a;
      }
      unaff_r6 = unaff_r6 + 8;
    } while( true );
  }
  goto LAB_0c4e830c;
code_r0x0c4e848a:
  if (piVar18 != (int *)0x3) goto LAB_0c4e80ca;
  iVar23 = unaff_r4[-2];
  iVar10 = unaff_r4[-4];
LAB_0c4e849c:
  if (unaff_r6 == (int *)(iVar23 + iVar10 * 0x20)) goto LAB_0c4e82a8;
  unaff_r5 = (int *)((uint)*(ushort *)((int)unaff_r6 + 0x1e) << 0x15);
  if ((int)unaff_r5 < 0) {
    do {
      piVar18 = unaff_r9;
      unaff_r9 = (int *)((int)piVar18 + 1);
    } while ((char)*piVar18 != '\0');
    unaff_r7[0x1d] = 0;
    unaff_r7[0x1e] = unaff_r8;
    *(undefined2 *)(unaff_r7 + 0x1f) = 0;
    unaff_r7[0x1c] = (int)piVar18 - (int)unaff_r8;
    *(undefined2 *)((int)unaff_r7 + 0x7e) = 0x405;
    if (*(short *)((int)unaff_r4 + -2) != 3) goto LAB_0c4e811a;
    unaff_r6 = (int *)unaff_r4[-2];
    piVar18 = (int *)0x3;
    do {
      if (piVar18 != (int *)0x3) goto LAB_0c4e80ca;
      iVar10 = unaff_r4[-4];
      iVar23 = unaff_r4[-2];
      if (unaff_r6 == (int *)(iVar23 + iVar10 * 0x20)) goto LAB_0c4e856a;
      uVar3 = *(ushort *)((int)unaff_r7 + 0x7e);
      unaff_r5 = (int *)(uint)uVar3;
      if (-1 < (int)unaff_r5 << 0x15) goto LAB_0c4e8102;
      uVar1 = *(ushort *)((int)unaff_r6 + 0xe);
      if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c4e810e;
      if ((uVar3 & 0x1000) == 0) {
        iVar15 = unaff_r7[0x1c];
      }
      else {
        iVar15 = 0xd - (uint)*(byte *)((int)unaff_r7 + 0x7d);
      }
      unaff_r5 = (int *)(uVar1 & 0x1000);
      if ((uVar1 & 0x1000) == 0) {
        iVar22 = *unaff_r6;
      }
      else {
        iVar22 = 0xd - (uint)*(byte *)((int)unaff_r6 + 0xd);
      }
      if (iVar15 == iVar22) {
        if ((uVar3 & 0x1000) == 0) {
          piVar5 = (int *)unaff_r7[0x1e];
        }
        else {
          piVar5 = unaff_r7 + 0x1c;
        }
        piVar18 = unaff_r6;
        if ((uVar1 & 0x1000) == 0) {
          piVar18 = (int *)unaff_r6[2];
        }
        if (piVar5 == piVar18) goto LAB_0c4e856a;
        iVar10 = FUN_0ca4ed90(piVar5,piVar18);
        piVar18 = (int *)(uint)*(ushort *)((int)unaff_r4 + -2);
        if (iVar10 == 0) goto code_r0x0c4e8558;
      }
      unaff_r6 = unaff_r6 + 8;
    } while( true );
  }
  goto LAB_0c4e830c;
code_r0x0c4e8558:
  if (piVar18 != (int *)0x3) goto LAB_0c4e80ca;
  iVar23 = unaff_r4[-2];
  iVar10 = unaff_r4[-4];
LAB_0c4e856a:
  piVar5 = (int *)(iVar23 + iVar10 * 0x20);
  cVar26 = SBORROW4((int)unaff_r6,(int)piVar5);
  if (unaff_r6 == piVar5) goto LAB_0c4e82a8;
  cVar24 = '\0';
  if ((*(ushort *)((int)unaff_r6 + 0x1e) & 0x400) == 0) {
    FUN_0ca3dfe4(0x2cc09220,0x692);
    uVar12 = extraout_r1_00;
    goto LAB_0c4e8842;
  }
  if ((int)((uint)*(ushort *)((int)unaff_r6 + 0x1e) << 0x13) < 0) {
    piVar18 = unaff_r6 + 4;
  }
  else {
    piVar18 = (int *)unaff_r6[6];
  }
  piVar5 = (int *)func_0x0c5975d8(piVar18);
  if (piVar5 < (int *)0xb) {
    *(char *)(unaff_r7 + 0x18) = (char)((int)piVar5 << 1);
    iVar10 = (int)unaff_r7 + 0x61;
    if (piVar5 != (int *)0x0) goto LAB_0c4e882a;
  }
  else {
    iVar10 = FUN_0c9c1e5c((uint)(piVar5 + 4) & 0xfffffff0);
    unaff_r7[0x18] = (uint)(piVar5 + 4) & 0xfffffff0 | 1;
    unaff_r7[0x19] = piVar5;
    unaff_r7[0x1a] = iVar10;
LAB_0c4e882a:
    iVar10 = func_0x0c595c58(iVar10,piVar18,piVar5);
  }
  unaff_r6 = *(int **)(unaff_r11 + 0x24);
  *(char *)(iVar10 + (int)piVar5) = '\0';
  if (unaff_r6 == (int *)0x0) {
    piVar18 = (int *)unaff_r7[6];
    unaff_r9 = piVar18;
  }
  else {
    unaff_r5 = (int *)unaff_r7[0x19];
    unaff_r10 = unaff_r7[0x1a];
    bVar25 = (*(byte *)(unaff_r7 + 0x18) & 1) == 0;
    if (bVar25) {
      piVar5 = (int *)(uint)(*(byte *)(unaff_r7 + 0x18) >> 1);
    }
    unaff_r9 = (int *)unaff_r7[6];
    if (bVar25) {
      unaff_r5 = piVar5;
      unaff_r10 = (int)unaff_r7 + 0x61;
    }
    do {
      while( true ) {
        bVar2 = *(byte *)(unaff_r6 + 4);
        bVar25 = (bVar2 & 1) == 0;
        if (bVar25) {
          bVar2 = bVar2 >> 1;
        }
        unaff_r8 = (int *)(uint)bVar2;
        if (bVar25) {
          pcVar11 = (char *)((int)unaff_r6 + 0x11);
        }
        else {
          unaff_r8 = (int *)unaff_r6[5];
          pcVar11 = (char *)unaff_r6[6];
        }
        piVar18 = unaff_r8;
        if (unaff_r5 <= unaff_r8) {
          piVar18 = unaff_r5;
        }
        unaff_r7[4] = pcVar11;
        unaff_r7[5] = piVar18;
        iVar10 = FUN_0ca4ed90(unaff_r10);
        uVar12 = unaff_r7[4];
        cVar24 = iVar10 < 0;
        cVar26 = '\0';
        if (iVar10 != 0) break;
        piVar18 = unaff_r6;
        if (unaff_r8 <= unaff_r5) goto LAB_0c4e8610;
LAB_0c4e8846:
        unaff_r6 = (int *)*piVar18;
        piVar5 = unaff_r5;
        unaff_r9 = piVar18;
        if (unaff_r6 == (int *)0x0) goto LAB_0c4e8624;
      }
LAB_0c4e8842:
      piVar18 = unaff_r6;
      if (cVar24 != cVar26) goto LAB_0c4e8846;
LAB_0c4e8610:
      iVar10 = FUN_0ca4ed90(uVar12,unaff_r10);
      piVar5 = unaff_r5;
      if (iVar10 == 0) {
        if (unaff_r5 <= unaff_r8) break;
      }
      else if (-1 < iVar10) break;
      unaff_r6 = (int *)piVar18[1];
      unaff_r9 = piVar18 + 1;
    } while (unaff_r6 != (int *)0x0);
  }
LAB_0c4e8624:
  if (*unaff_r9 != 0) {
LAB_0c4e862a:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
      iVar10 = unaff_r7[0x1a];
    }
    else {
      iVar10 = (int)unaff_r7 + 0x61;
    }
    param_3 = 0x109;
    param_1 = (int *)FUN_0ca4ef40(6,0,0x2cc22214,0x2cc221d4,0x109,iVar10);
    unaff_r5 = piVar5;
    unaff_r6 = piVar18;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
      param_1 = (int *)FUN_0c9c1eac(unaff_r7[0x1a],unaff_r7[0x18] & 0xfffffffe);
    }
    goto LAB_0c4e830c;
  }
  puVar6 = (undefined4 *)FUN_0c9c1e5c(0x1c);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    unaff_r10 = unaff_r7[0x19];
    piVar5 = (int *)unaff_r7[0x1a];
    if (unaff_r10 < 0xb) {
      *(char *)(puVar6 + 4) = (char)(unaff_r10 << 1);
      iVar10 = (int)puVar6 + 0x11;
    }
    else {
      if (0xffffffef < unaff_r10) {
LAB_0c4e8854:
        piVar18 = (int *)FUN_0ca47fd4();
        puVar6 = (undefined4 *)FUN_0c9c1e5c(0x48);
        if (puVar6 != (undefined4 *)0x0) {
          func_0x0c596e18(puVar6,0,0x48);
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[4] = 0;
          puVar6[5] = 0;
          puVar6[6] = 0;
          puVar6[7] = 0;
          puVar6[9] = 0;
          puVar6[10] = 0;
          puVar6[0xb] = 0;
          puVar6[0xc] = 0;
          puVar6[0xd] = 0;
          puVar6[0xe] = 2;
          puVar6[0xf] = 2;
          puVar6[0x10] = 2;
          puVar6[8] = puVar6 + 9;
          puVar6[0x11] = 2;
        }
        *piVar18 = (int)puVar6;
        return piVar18;
      }
      uVar8 = unaff_r10 + 0x10 & 0xfffffff0;
      unaff_r7[5] = uVar8;
      iVar10 = FUN_0c9c1e5c(uVar8);
      uVar8 = unaff_r7[5];
      puVar6[6] = iVar10;
      puVar6[4] = uVar8 | 1;
      puVar6[5] = unaff_r10;
    }
    func_0x0c595c58(iVar10,piVar5,unaff_r10 + 1);
  }
  else {
    uVar12 = unaff_r7[0x19];
    uVar16 = unaff_r7[0x1a];
    puVar6[4] = unaff_r7[0x18];
    puVar6[5] = uVar12;
    puVar6[6] = uVar16;
  }
  puVar6[2] = piVar18;
  *puVar6 = 0;
  puVar6[1] = 0;
  *unaff_r9 = (int)puVar6;
  if (**(int **)(unaff_r11 + 0x20) != 0) {
    *(int *)(unaff_r11 + 0x20) = **(int **)(unaff_r11 + 0x20);
  }
  piVar18 = *(int **)(unaff_r11 + 0x24);
  piVar17 = (int *)*unaff_r9;
  *(bool *)(piVar17 + 3) = piVar18 == piVar17;
LAB_0c4e86ce:
  if ((piVar18 == piVar17) || (piVar20 = (int *)piVar17[2], (char)piVar20[3] != '\0'))
  goto LAB_0c4e8748;
  piVar13 = (int *)piVar20[2];
  piVar7 = (int *)*piVar13;
  if (piVar20 == piVar7) {
    piVar7 = (int *)piVar13[1];
    if ((piVar7 == (int *)0x0) ||
       (piVar5 = (int *)(uint)*(byte *)(piVar7 + 3), piVar5 != (int *)0x0)) {
      if ((int *)*piVar20 != piVar17) {
        piVar17 = (int *)piVar20[1];
        iVar10 = *piVar17;
        piVar20[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar20;
          piVar13 = (int *)piVar20[2];
        }
        piVar17[2] = (int)piVar13;
        piVar7 = (int *)*piVar13;
        if (piVar20 == piVar7) {
          *piVar13 = (int)piVar17;
        }
        if (piVar20 != piVar7) {
          piVar13[1] = (int)piVar17;
        }
        *piVar17 = (int)piVar20;
        piVar20[2] = (int)piVar17;
        piVar17 = piVar20;
      }
      piVar20 = *(int **)(piVar17[2] + 8);
      *(undefined1 *)(piVar17[2] + 0xc) = 1;
      iVar23 = *piVar20;
      *(undefined1 *)(piVar20 + 3) = 0;
      iVar10 = *(int *)(iVar23 + 4);
      *piVar20 = iVar10;
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar20;
      }
      piVar7 = (int *)piVar20[2];
      *(int **)(iVar23 + 8) = piVar7;
      piVar17 = (int *)*piVar7;
      if (piVar20 == piVar17) {
        *piVar7 = iVar23;
      }
      if (piVar20 != piVar17) {
        piVar7[1] = iVar23;
      }
      *(int **)(iVar23 + 4) = piVar20;
      piVar20[2] = iVar23;
LAB_0c4e8748:
      *(int *)(unaff_r11 + 0x28) = *(int *)(unaff_r11 + 0x28) + 1;
      goto LAB_0c4e862a;
    }
  }
  else if ((piVar7 == (int *)0x0) ||
          (piVar5 = (int *)(uint)*(byte *)(piVar7 + 3), piVar5 != (int *)0x0)) {
    if ((int *)*piVar20 == piVar17) {
      iVar10 = piVar17[1];
      *piVar20 = iVar10;
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar20;
        piVar13 = (int *)piVar20[2];
      }
      piVar17[2] = (int)piVar13;
      piVar7 = (int *)*piVar13;
      if (piVar20 == piVar7) {
        *piVar13 = (int)piVar17;
      }
      if (piVar20 != piVar7) {
        piVar13[1] = (int)piVar17;
      }
      piVar17[1] = (int)piVar20;
      piVar20[2] = (int)piVar17;
      piVar17 = piVar20;
    }
    iVar23 = *(int *)(piVar17[2] + 8);
    *(undefined1 *)(piVar17[2] + 0xc) = 1;
    piVar17 = *(int **)(iVar23 + 4);
    *(undefined1 *)(iVar23 + 0xc) = 0;
    iVar10 = *piVar17;
    *(int *)(iVar23 + 4) = iVar10;
    if (iVar10 != 0) {
      *(int *)(iVar10 + 8) = iVar23;
    }
    piVar20 = *(int **)(iVar23 + 8);
    piVar17[2] = (int)piVar20;
    iVar10 = *piVar20;
    if (iVar23 == iVar10) {
      *piVar20 = (int)piVar17;
    }
    if (iVar23 != iVar10) {
      piVar20[1] = (int)piVar17;
    }
    *piVar17 = iVar23;
    *(int **)(iVar23 + 8) = piVar17;
    goto LAB_0c4e8748;
  }
  piVar5 = (int *)((int)piVar18 - (int)piVar13);
  *(char *)(piVar20 + 3) = '\x01';
  *(bool *)(piVar13 + 3) = piVar5 == (int *)0x0;
  *(char *)(piVar7 + 3) = '\x01';
  piVar17 = piVar13;
  goto LAB_0c4e86ce;
LAB_0c4e82a8:
  uVar8 = FUN_0ca3dfe4(0x2cc09220,0x41e,0,piVar18,param_3);
  while( true ) {
    if (uVar8 == 0) {
      param_1 = (int *)unaff_r7[0x12];
    }
    else {
      param_1 = unaff_r7 + 0x10;
    }
    piVar19 = unaff_r4;
    if (piVar18 == (int *)0x0) {
      piVar19 = (int *)unaff_r4[2];
    }
    if (param_1 == piVar19) break;
    param_1 = (int *)FUN_0ca4ed90();
    if (param_1 == (int *)0x0) goto LAB_0c4e82e4;
    sVar4 = *(short *)((int)unaff_r5 + 0xe);
    do {
      unaff_r4 = unaff_r4 + 8;
      if (sVar4 != 3) goto LAB_0c4e80ca;
      piVar18 = (int *)unaff_r5[2];
LAB_0c4e81d0:
      piVar18 = piVar18 + *unaff_r5 * 8;
      if (unaff_r4 == piVar18) goto LAB_0c4e82a8;
      uVar3 = *(ushort *)((int)unaff_r7 + 0x4e);
      if (-1 < (int)((uint)uVar3 << 0x15)) goto LAB_0c4e8102;
      uVar1 = *(ushort *)((int)unaff_r4 + 0xe);
      unaff_r6 = (int *)((uint)uVar1 << 0x15);
      if (-1 < (int)unaff_r6) {
LAB_0c4e810e:
        FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c4e811a:
        do {
          FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c4e8126:
          if (unaff_r5 == (int *)(unaff_r6[2] + *unaff_r6 * 0x20)) goto LAB_0c4e8220;
          unaff_r6 = *(int **)(unaff_r11 + 4);
          pcVar11 = _FUN_0c4e82d8;
          do {
            pcVar11 = pcVar11 + 1;
          } while (*pcVar11 != '\0');
          unaff_r7[0xc] = (int)pcVar11 - (int)unaff_r4;
          unaff_r7[0xd] = 0;
          *(undefined2 *)(unaff_r7 + 0xf) = 0;
          *(undefined2 *)((int)unaff_r7 + 0x3e) = 0x405;
          sVar4 = *(short *)((int)unaff_r6 + 0xe);
          unaff_r7[0xe] = unaff_r4;
          if (sVar4 != 3) goto LAB_0c4e811a;
          piVar18 = (int *)unaff_r6[2];
          iVar10 = *unaff_r6;
          unaff_r5 = piVar18;
LAB_0c4e815e:
          if (unaff_r5 != piVar18 + iVar10 * 8) {
            do {
              uVar3 = *(ushort *)((int)unaff_r7 + 0x3e);
              if (-1 < (int)((uint)uVar3 << 0x15)) goto LAB_0c4e8102;
              uVar8 = (uint)*(ushort *)((int)unaff_r5 + 0xe);
              if (-1 < (int)(uVar8 << 0x15)) goto LAB_0c4e810e;
              if ((uVar3 & 0x1000) == 0) {
                iVar23 = unaff_r7[0xc];
                if ((int)(uVar8 << 0x13) < 0) goto LAB_0c4e823a;
                if (*unaff_r5 == iVar23) {
                  piVar19 = (int *)unaff_r7[0xe];
                  goto LAB_0c4e8276;
                }
              }
              else {
                iVar23 = 0xd - (uint)*(byte *)((int)unaff_r7 + 0x3d);
                if ((int)(uVar8 << 0x13) < 0) {
LAB_0c4e823a:
                  if (0xd - (uint)*(byte *)((int)unaff_r5 + 0xd) == iVar23) {
                    piVar5 = unaff_r5;
                    if ((uVar3 & 0x1000) == 0) {
                      piVar19 = (int *)unaff_r7[0xe];
                    }
                    else {
                      piVar19 = unaff_r7 + 0xc;
                    }
                    goto LAB_0c4e824a;
                  }
                }
                else if (*unaff_r5 == iVar23) goto LAB_0c4e8280;
              }
              unaff_r5 = unaff_r5 + 8;
              if (unaff_r5 == piVar18 + iVar10 * 8) break;
            } while( true );
          }
LAB_0c4e8194:
          piVar18 = piVar18 + iVar10 * 8;
          if (unaff_r5 == piVar18) goto LAB_0c4e82a8;
          if (*(short *)((int)unaff_r5 + 0x1e) != 4) {
LAB_0c4e8220:
            piVar18 = (int *)FUN_0ca4ef40(6,0,0x2cc221ec,0x2cc221d4,0x100);
            return piVar18;
          }
          unaff_r5 = *(int **)(unaff_r11 + 4);
          pcVar11 = _FUN_0c4e82d8;
          do {
            pcVar11 = pcVar11 + 1;
          } while (*pcVar11 != '\0');
          *(undefined2 *)(unaff_r7 + 0x13) = 0;
          unaff_r7[0x11] = 0;
          unaff_r7[0x12] = unaff_r4;
          *(undefined2 *)((int)unaff_r7 + 0x4e) = 0x405;
          sVar4 = *(short *)((int)unaff_r5 + 0xe);
          unaff_r7[0x10] = (int)pcVar11 - (int)unaff_r4;
        } while (sVar4 != 3);
        piVar18 = (int *)unaff_r5[2];
        sVar4 = 3;
        unaff_r4 = piVar18;
        goto LAB_0c4e81d0;
      }
      uVar8 = uVar3 & 0x1000;
      if ((uVar3 & 0x1000) == 0) {
        piVar19 = (int *)unaff_r7[0x10];
      }
      else {
        piVar19 = (int *)(0xd - (uint)*(byte *)((int)unaff_r7 + 0x4d));
      }
      piVar18 = (int *)(uVar1 & 0x1000);
      if ((uVar1 & 0x1000) == 0) {
        unaff_r6 = (int *)*unaff_r4;
      }
      else {
        unaff_r6 = (int *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd));
      }
    } while (piVar19 != unaff_r6);
  }
  goto LAB_0c4e82f8;
LAB_0c4e8280:
  piVar19 = unaff_r7 + 0xc;
LAB_0c4e8276:
  piVar5 = (int *)unaff_r5[2];
LAB_0c4e824a:
  if (piVar5 == piVar19) goto LAB_0c4e8194;
  iVar10 = FUN_0ca4ed90();
  piVar18 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
  if (iVar10 == 0) goto LAB_0c4e829a;
  unaff_r5 = unaff_r5 + 8;
  if (piVar18 != (int *)0x3) goto LAB_0c4e80ca;
  piVar18 = (int *)unaff_r6[2];
  iVar10 = *unaff_r6;
  goto LAB_0c4e815e;
LAB_0c4e80ca:
  piVar19 = (int *)0x0;
  FUN_0ca3dfe4(0x2cc09220,0x43d);
LAB_0c4e80d6:
  iVar10 = unaff_r4[1];
  *piVar19 = iVar10;
  if (iVar10 != 0) {
    *(int **)(iVar10 + 8) = piVar19;
    piVar18 = (int *)piVar19[2];
  }
  unaff_r4[2] = (int)piVar18;
  piVar5 = (int *)*piVar18;
  if (piVar19 == piVar5) {
    *piVar18 = (int)unaff_r4;
  }
  if (piVar19 != piVar5) {
    piVar18[1] = (int)unaff_r4;
  }
  unaff_r4[1] = (int)piVar19;
  piVar19[2] = (int)unaff_r4;
  piVar18 = (int *)unaff_r4[2];
  piVar19 = unaff_r4;
LAB_0c4e8042:
  *(char *)(piVar19 + 3) = '\x01';
  *(char *)(piVar18 + 3) = '\0';
  piVar19 = (int *)piVar18[1];
  iVar10 = *piVar19;
  piVar18[1] = iVar10;
  if (iVar10 != 0) {
    *(int **)(iVar10 + 8) = piVar18;
  }
  puVar6 = (undefined4 *)piVar18[2];
  piVar19[2] = (int)puVar6;
  piVar5 = (int *)*puVar6;
  if (piVar5 == piVar18) {
    *puVar6 = piVar19;
  }
  if (piVar5 != piVar18) {
    puVar6[1] = piVar19;
  }
  *piVar19 = (int)piVar18;
  piVar18[2] = (int)piVar19;
  *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
LAB_0c4e7e20:
  iVar10 = unaff_r7[7];
  unaff_r7[7] = iVar10 + 0xc;
  if ((int)unaff_r7 + 0xad != iVar10 + 0xc) {
    piVar18 = *(int **)(unaff_r7[5] + 0x24);
    piVar19 = (int *)unaff_r7[6];
    if (*(int **)(unaff_r7[5] + 0x20) != piVar19) {
      piVar5 = piVar18;
      if (piVar18 == (int *)0x0) {
        do {
          piVar17 = (int *)piVar19[2];
          bVar25 = piVar19 == (int *)*piVar17;
          piVar19 = piVar17;
        } while (bVar25);
      }
      else {
        do {
          piVar17 = piVar5;
          piVar5 = (int *)piVar17[1];
        } while ((int *)piVar17[1] != (int *)0x0);
      }
      iVar10 = unaff_r7[7];
      bVar2 = *(byte *)(piVar17 + 4);
      if ((int)((uint)*(byte *)(iVar10 + -1) << 0x1f) < 0) {
        uVar8 = *(uint *)(iVar10 + 3);
        iVar10 = *(int *)(iVar10 + 7);
      }
      else {
        uVar8 = (uint)(*(byte *)(iVar10 + -1) >> 1);
      }
      bVar25 = (bVar2 & 1) == 0;
      if (bVar25) {
        bVar2 = bVar2 >> 1;
      }
      uVar21 = (uint)bVar2;
      if (bVar25) {
        iVar23 = (int)piVar17 + 0x11;
      }
      else {
        uVar21 = piVar17[5];
        iVar23 = piVar17[6];
      }
      uVar14 = uVar8;
      if (uVar21 <= uVar8) {
        uVar14 = uVar21;
      }
      iVar23 = FUN_0ca4ed90(iVar23,iVar10,uVar14);
      piVar19 = piVar17;
      if (iVar23 == 0) {
        if (uVar8 <= uVar21) {
LAB_0c4e7dca:
          piVar5 = (int *)unaff_r7[6];
joined_r0x0c4e7dd2:
          piVar19 = piVar5;
          if (piVar18 != (int *)0x0) {
            do {
              piVar19 = piVar18;
              if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
                uVar21 = piVar19[5];
                unaff_r9 = (int *)piVar19[6];
              }
              else {
                uVar21 = (uint)(*(byte *)(piVar19 + 4) >> 1);
                unaff_r9 = (int *)((int)piVar19 + 0x11);
              }
              unaff_r10 = uVar8;
              if (uVar21 <= uVar8) {
                unaff_r10 = uVar21;
              }
              iVar23 = FUN_0ca4ed90(iVar10,unaff_r9,unaff_r10);
              if (iVar23 == 0) {
                if (uVar8 < uVar21) goto LAB_0c4e7fe6;
              }
              else if (iVar23 < 0) goto LAB_0c4e7fe6;
              iVar23 = FUN_0ca4ed90(unaff_r9,iVar10,unaff_r10);
              if (iVar23 == 0) {
                if (uVar8 <= uVar21) {
LAB_0c4e7e18:
                  iVar10 = *piVar5;
                  goto LAB_0c4e7e1c;
                }
              }
              else if (-1 < iVar23) goto LAB_0c4e7e18;
              piVar5 = piVar19 + 1;
              piVar18 = (int *)piVar19[1];
              if ((int *)piVar19[1] == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c4e7ee8;
        }
      }
      else if (-1 < iVar23) goto LAB_0c4e7dca;
    }
    if (piVar18 != (int *)0x0) goto code_r0x0c4e8000;
    piVar5 = (int *)unaff_r7[6];
    piVar19 = piVar5;
    goto LAB_0c4e7ee8;
  }
  uVar12 = unaff_r7[3];
  unaff_r8 = (int *)unaff_r7[1];
  unaff_r5 = (int *)unaff_r7[2];
  unaff_r11 = unaff_r7[5];
  FUN_0c9c1eac(unaff_r7[4],0x20);
  FUN_0c9c1eac(uVar12,0x20);
  unaff_r4 = _FUN_0c4e7f44;
  FUN_0c9c1eac(unaff_r5,0x20);
  FUN_0c9c1eac(unaff_r8,0x10);
  unaff_r6 = *(int **)(unaff_r11 + 4);
  piVar18 = unaff_r4;
  do {
    piVar18 = (int *)((int)piVar18 + 1);
  } while (*(char *)piVar18 != '\0');
  unaff_r7[8] = (int)piVar18 - (int)unaff_r4;
  unaff_r7[9] = 0;
  *(undefined2 *)(unaff_r7 + 0xb) = 0;
  *(undefined2 *)((int)unaff_r7 + 0x2e) = 0x405;
  sVar4 = *(short *)((int)unaff_r6 + 0xe);
  unaff_r7[10] = unaff_r4;
  if (sVar4 == 3) {
    piVar18 = (int *)unaff_r6[2];
    sVar4 = 3;
    unaff_r5 = piVar18;
    do {
      if (unaff_r5 == piVar18 + *unaff_r6 * 8) goto LAB_0c4e8126;
      uVar3 = *(ushort *)((int)unaff_r7 + 0x2e);
      if (-1 < (int)((uint)uVar3 << 0x15)) goto LAB_0c4e8102;
      uVar8 = (uint)*(ushort *)((int)unaff_r5 + 0xe);
      if (-1 < (int)(uVar8 << 0x15)) goto LAB_0c4e810e;
      piVar18 = (int *)(uVar3 & 0x1000);
      if ((uVar3 & 0x1000) != 0) {
        piVar19 = (int *)(0xd - (uint)*(byte *)((int)unaff_r7 + 0x2d));
        if ((int)(uVar8 << 0x13) < 0) {
LAB_0c4e7eb8:
          if (piVar19 != (int *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) goto LAB_0c4e7ec4;
          piVar5 = unaff_r5;
          if ((uVar3 & 0x1000) == 0) {
            piVar19 = (int *)unaff_r7[10];
          }
          else {
            piVar19 = unaff_r7 + 8;
          }
        }
        else {
          piVar18 = (int *)*unaff_r5;
          if (piVar19 != piVar18) goto LAB_0c4e7ec4;
          piVar19 = unaff_r7 + 8;
LAB_0c4e8028:
          piVar5 = (int *)unaff_r5[2];
        }
        if (piVar5 == piVar19) goto LAB_0c4e8126;
        iVar10 = FUN_0ca4ed90();
        if (iVar10 != 0) {
          sVar4 = *(short *)((int)unaff_r6 + 0xe);
          goto LAB_0c4e7ec4;
        }
        if (*(short *)((int)unaff_r6 + 0xe) != 3) goto LAB_0c4e828e;
        goto LAB_0c4e8126;
      }
      piVar19 = (int *)unaff_r7[8];
      if ((int)(uVar8 << 0x13) < 0) goto LAB_0c4e7eb8;
      piVar18 = (int *)*unaff_r5;
      if (piVar19 == piVar18) {
        piVar19 = (int *)unaff_r7[10];
        goto LAB_0c4e8028;
      }
LAB_0c4e7ec4:
      unaff_r5 = unaff_r5 + 8;
      if (sVar4 != 3) goto LAB_0c4e80ca;
      piVar18 = (int *)unaff_r6[2];
    } while( true );
  }
  goto LAB_0c4e811a;
LAB_0c4e7fe6:
  piVar18 = (int *)*piVar19;
  piVar5 = piVar19;
  goto joined_r0x0c4e7dd2;
code_r0x0c4e8000:
  iVar10 = piVar19[1];
  piVar5 = piVar19 + 1;
LAB_0c4e7e1c:
  if (iVar10 == 0) {
LAB_0c4e7ee8:
    unaff_r4 = (int *)FUN_0c9c1e5c(0x1c);
    iVar10 = unaff_r7[7];
    if ((int)((uint)*(byte *)(iVar10 + -1) << 0x1f) < 0) {
      uVar8 = *(uint *)(iVar10 + 3);
      uVar12 = *(undefined4 *)(iVar10 + 7);
      if (uVar8 < 0xb) {
        *(char *)(unaff_r4 + 4) = (char)(uVar8 << 1);
        pcVar11 = (char *)((int)unaff_r4 + 0x11);
      }
      else {
        if (0xffffffef < uVar8) goto LAB_0c4e8854;
        uVar21 = uVar8 + 0x10 & 0xfffffff0;
        *unaff_r7 = uVar12;
        pcVar11 = (char *)FUN_0c9c1e5c(uVar21);
        unaff_r4[4] = uVar21 | 1;
        unaff_r4[5] = uVar8;
        uVar12 = *unaff_r7;
        unaff_r4[6] = (int)pcVar11;
      }
      func_0x0c595e30(pcVar11,uVar12,uVar8 + 1);
    }
    else {
      iVar23 = *(int *)(iVar10 + 3);
      iVar15 = *(int *)(iVar10 + 7);
      unaff_r4[4] = *(int *)(iVar10 + -1);
      unaff_r4[5] = iVar23;
      unaff_r4[6] = iVar15;
    }
    iVar10 = unaff_r7[5];
    *unaff_r4 = 0;
    unaff_r4[1] = 0;
    unaff_r4[2] = (int)piVar19;
    *piVar5 = (int)unaff_r4;
    iVar23 = **(int **)(iVar10 + 0x20);
    if (iVar23 != 0) {
      *(int *)(iVar10 + 0x20) = iVar23;
      unaff_r4 = (int *)*piVar5;
    }
    iVar10 = unaff_r7[5];
    piVar5 = *(int **)(iVar10 + 0x24);
    bVar25 = piVar5 == unaff_r4;
    if (bVar25) {
      iVar10 = 1;
    }
    cVar26 = (char)iVar10;
    if (!bVar25) {
      cVar26 = '\0';
    }
    *(char *)(unaff_r4 + 3) = cVar26;
    if (!bVar25) {
      do {
        piVar19 = (int *)unaff_r4[2];
        if ((char)piVar19[3] != '\0') break;
        piVar18 = (int *)piVar19[2];
        piVar17 = (int *)*piVar18;
        if (piVar19 == piVar17) {
          piVar17 = (int *)piVar18[1];
          if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar19 != unaff_r4) {
              piVar5 = (int *)piVar19[1];
              iVar10 = *piVar5;
              piVar19[1] = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar19;
                piVar18 = (int *)piVar19[2];
              }
              piVar5[2] = (int)piVar18;
              piVar17 = (int *)*piVar18;
              if (piVar19 == piVar17) {
                *piVar18 = (int)piVar5;
              }
              if (piVar19 != piVar17) {
                piVar18[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar19;
              piVar19[2] = (int)piVar5;
              piVar18 = (int *)piVar5[2];
              piVar19 = piVar5;
            }
            *(char *)(piVar19 + 3) = '\x01';
            *(char *)(piVar18 + 3) = '\0';
            iVar23 = *piVar18;
            iVar10 = *(int *)(iVar23 + 4);
            *piVar18 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar18;
            }
            piVar5 = (int *)piVar18[2];
            *(int **)(iVar23 + 8) = piVar5;
            piVar19 = (int *)*piVar5;
            if (piVar19 == piVar18) {
              *piVar5 = iVar23;
            }
            if (piVar19 != piVar18) {
              piVar5[1] = iVar23;
            }
            *(int **)(iVar23 + 4) = piVar18;
            piVar18[2] = iVar23;
            break;
          }
        }
        else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar19 != unaff_r4) goto LAB_0c4e8042;
          goto LAB_0c4e80d6;
        }
        *(char *)(piVar19 + 3) = '\x01';
        *(bool *)(piVar18 + 3) = piVar5 == piVar18;
        *(char *)(piVar17 + 3) = '\x01';
        unaff_r4 = piVar18;
      } while (piVar5 != piVar18);
    }
    *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
  }
  goto LAB_0c4e7e20;
LAB_0c4e8102:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
  goto LAB_0c4e810e;
LAB_0c4e828e:
  FUN_0ca3dfe4(0x2cc09220,0x437,0);
LAB_0c4e829a:
  if (piVar18 == (int *)0x3) {
    piVar18 = (int *)unaff_r6[2];
    iVar10 = *unaff_r6;
    goto LAB_0c4e8194;
  }
  goto LAB_0c4e80ca;
}


