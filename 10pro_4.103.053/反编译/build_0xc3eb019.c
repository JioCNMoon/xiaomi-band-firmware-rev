// build @ 0xc3eb019  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3eb4ae) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4a2) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4b6) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4c2) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 build(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int *unaff_r8;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  undefined4 *puVar23;
  int iVar24;
  int *piVar25;
  int *extraout_r12;
  undefined4 *puVar26;
  int *piVar27;
  undefined4 *puVar28;
  int *piVar29;
  int iStack_48;
  int iStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  uVar7 = param_1[0x3a];
  if (uVar7 == 0) {
    uRam0c3eb3fe = 0x6032;
    return 1;
  }
  uVar1 = uVar7 - 1;
  if ((uVar1 & uVar7) == 0) {
    uVar5 = uVar1 & 0x40000;
    iVar12 = uVar5 << 2;
  }
  else {
    if (uVar7 < 0x40001) {
      uVar5 = 0x40000 - uVar7 * (int)(0x40000 / (ulonglong)uVar7);
      piVar9 = *(int **)(param_1[0x39] + uVar5 * 4);
      goto joined_r0x0c3eb14e;
    }
    iVar12 = 0x100000;
    uVar5 = 0x40000;
  }
  piVar9 = *(int **)(param_1[0x39] + iVar12);
joined_r0x0c3eb14e:
  if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
    if ((uVar1 & uVar7) == 0) {
      do {
        if (piVar9[1] == 0x40000) {
          if (piVar9[2] == 0x40000) goto LAB_0c3eb08a;
        }
        else if (uVar5 != (piVar9[1] & uVar1)) {
          uRam0c3eb3fe = 0x6032;
          return 1;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
    else {
      uVar1 = piVar9[1];
      if (uVar1 == 0x40000) goto LAB_0c3eb07e;
      while( true ) {
        if (uVar7 <= uVar1) {
          uVar1 = uVar1 - uVar7 * (uVar1 / uVar7);
        }
        if (uVar5 != uVar1) break;
        while( true ) {
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) {
            uRam0c3eb3fe = 0x6032;
            return 1;
          }
          uVar1 = piVar9[1];
          if (uVar1 != 0x40000) break;
LAB_0c3eb07e:
          if (piVar9[2] == 0x40000) goto LAB_0c3eb08a;
        }
      }
    }
  }
  uRam0c3eb3fe = 0x6032;
  return 1;
LAB_0c3eb08a:
  iStack_2c = func_0x0c596100(*(undefined4 *)(*param_1 + 8),0,0x1c);
  uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,(char)((uint)iStack_2c >> 0x10)),(short)iStack_2c);
  uStack_30 = func_0x0c4ad338(uStack_34);
  iStack_2c = func_0x0c596100(*(undefined4 *)(*param_1 + 8),0,0x1d);
  uStack_30 = CONCAT13((char)iStack_2c,(undefined3)uStack_30);
  iVar12 = func_0x0c4ac3a0(param_2);
  if (uStack_30 == iVar12) {
    return 0;
  }
  piVar15 = (int *)param_1[0x42];
  piVar27 = (int *)param_1[0x43];
  piVar13 = piVar9 + 6;
  if (*(byte *)(piVar9 + 6) < 9) {
    iVar24 = *(int *)((uint)*(byte *)(piVar9 + 6) * 4 + 0x2cdaa058);
  }
  else {
    iVar24 = _DAT_0c3eb2ac;
  }
  piStack_3c = (int *)piVar9[3];
  iVar22 = piVar9[4];
  piStack_40 = (int *)piVar9[5];
  if (piVar15 != piVar27) {
    if (piVar15 != (int *)0x0) {
      piVar15[5] = iVar12;
      piVar15[3] = (int)piVar13;
      piVar15[4] = uStack_30;
      piVar15[10] = (int)piStack_3c;
      piVar15[7] = (int)piStack_40;
      *piVar15 = iVar24;
      piVar15[2] = (int)param_1;
      piVar15[6] = iVar22;
      piVar15[1] = 0xc3ebb45;
      piVar15[8] = 1;
      *(undefined2 *)(piVar15 + 9) = 0;
    }
    param_1[0x42] = (int)(piVar15 + 0xb);
    return 0;
  }
  piVar25 = (int *)param_1[0x41];
  uVar1 = (int)piVar15 - (int)piVar25;
  iVar18 = (int)uVar1 >> 2;
  uVar7 = iVar18 * -0x45d1745d + 1;
  iStack_2c = iVar12;
  if (0x5d1745d < uVar7) {
    func_0x0ca47fd4();
    if (param_1 == (int *)0x0) {
      *(undefined1 *)(*(ushort *)(piVar9 + 0xd) + 0x11) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
    uRam0c3eb3fe = SUB42(&iStack_48,0);
    piVar9 = (int *)piVar9[7];
    if (piVar9 == (int *)0x800000) goto LAB_0c3eb31e;
    do {
      if (piVar15 <= piVar9) {
        piVar9 = (int *)((int)piVar9 - (int)piVar15 * ((uint)piVar9 / (uint)piVar15));
      }
      if (extraout_r12 != piVar9) {
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
        return 1;
      }
      while( true ) {
        piVar13 = (int *)*piVar13;
        if (piVar13 == (int *)0x0) {
          return 1;
        }
        piVar9 = (int *)piVar13[1];
        if (piVar9 != (int *)0x800000) break;
LAB_0c3eb31e:
        if (piVar13[2] == 0x800000) {
          iVar24 = *unaff_r8;
          iVar12 = func_0x0c439cd0(iVar24,(int)register0x00000054 + -4,uVar1);
          if (iVar12 == 0) {
            func_0x0c45f594(1,_DAT_0c3eb740,_DAT_0c3eb73c,uVar1);
            return 4;
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
          }
          if (*(int *)(iVar24 + 0xa4) == 0) {
            return 4;
          }
          iVar12 = *(int *)(*(int *)(iVar24 + 0xa4) + 0x48);
          if (iVar12 == 0) {
            return 4;
          }
          iVar12 = *(int *)(iVar12 + 0x20);
          if (iVar12 == 0) {
            return 4;
          }
          iVar22 = func_0x0c5967c8(iVar12);
          iVar18 = func_0x0c597850(iVar12);
          func_0x0c439cb8(iVar24,(int)register0x00000054 + -4,(int)register0x00000054 + -0xc,
                          (int)register0x00000054 + -8);
          uVar7 = (uint)*(byte *)(piVar13 + 6);
          iVar24 = piVar13[4];
          iVar12 = 0;
          if (uVar7 < 9) {
            iVar12 = _DAT_0c3eb5d0;
          }
          iVar2 = piVar13[5];
          if (uVar7 < 9) {
            iVar12 = *(int *)(iVar12 + uVar7 * 4);
          }
          iVar3 = piVar13[3];
          if (8 < uVar7) {
            iVar12 = _DAT_0c3eb5d4;
          }
          uStack_28 = piVar13 + 6;
          if (*(byte *)(piVar13 + 6) < 9) {
            iStack_38 = *(int *)(_DAT_0c3eb5d0 + (uint)*(byte *)(piVar13 + 6) * 4);
          }
          else {
            iStack_38 = _DAT_0c3eb5d4;
          }
          iStack_2c = piVar13[4];
          uStack_30 = piVar13[5];
          uStack_34 = piVar13[3];
          piVar15 = (int *)unaff_r8[0x42];
          piVar9 = (int *)unaff_r8[0x43];
          if (piVar15 == piVar9) {
            piVar27 = (int *)unaff_r8[0x41];
            uVar1 = (int)piVar15 - (int)piVar27;
            iVar21 = (int)uVar1 >> 2;
            uVar7 = iVar21 * -0x45d1745d + 1;
            if (_DAT_0c3eb744 < uVar7) goto LAB_0c3eb72a;
            if (_DAT_0c3eb748 < uVar1) {
              iVar21 = -4;
LAB_0c3eb6ee:
              iStack_44 = iVar12;
              piStack_40 = (int *)0x0;
              iVar4 = func_0x0c9c1e5c(iVar21);
              piVar9 = (int *)(iVar21 + iVar4);
              piVar27 = (int *)unaff_r8[0x41];
              piVar15 = (int *)unaff_r8[0x42];
              piStack_3c = (int *)unaff_r8[0x43];
              piVar25 = piStack_40;
              iVar12 = iStack_44;
            }
            else {
              if ((uint)(iVar21 * 0x745d1746) < uVar7) {
                iVar21 = uVar1 + 0x2c;
                goto LAB_0c3eb6ee;
              }
              if (iVar21 * 0x745d1746 != 0) {
                iVar21 = iVar21 * 8;
                goto LAB_0c3eb6ee;
              }
              iVar4 = 0;
              piVar9 = (int *)0x0;
              piVar25 = (int *)0x0;
              piStack_3c = piVar15;
            }
            piVar11 = (int *)(iVar4 + uVar1);
            if (piVar11 != (int *)0x0) {
              *(int *)(iVar4 + uVar1) = iVar12;
              piVar11[3] = (int)(piVar13 + 6);
              piVar11[4] = iVar22;
              piVar11[7] = iVar2;
              piVar11[5] = (int)piVar25;
              piVar11[10] = iVar3;
              piVar11[6] = iVar24;
              piVar11[2] = (int)unaff_r8;
              piVar11[8] = 1;
              *(undefined2 *)(piVar11 + 9) = 0;
              piVar11[1] = 0xc3ebae1;
            }
            piVar25 = piVar11 + 0xb;
            if (piVar15 == piVar27) {
              piVar13 = piVar11;
            }
            else {
              piVar13 = piVar11;
              piVar29 = piVar15;
              do {
                piVar14 = piVar29 + -0xb;
                iVar12 = piVar29[-10];
                iVar24 = piVar29[-9];
                iVar22 = piVar29[-8];
                piVar13[-0xb] = *piVar14;
                piVar13[-10] = iVar12;
                piVar13[-9] = iVar24;
                piVar13[-8] = iVar22;
                iVar12 = piVar29[-6];
                iVar24 = piVar29[-5];
                iVar22 = piVar29[-4];
                piVar13[-7] = piVar29[-7];
                piVar13[-6] = iVar12;
                piVar13[-5] = iVar24;
                piVar13[-4] = iVar22;
                iVar12 = piVar29[-2];
                iVar24 = piVar29[-1];
                piVar13[-3] = piVar29[-3];
                piVar13[-2] = iVar12;
                piVar13[-1] = iVar24;
                piVar13 = piVar13 + -0xb;
                piVar29 = piVar14;
              } while (piVar27 != piVar14);
              piVar13 = piVar11 + (((uint)((int)piVar15 + (-0x2c - (int)piVar27)) >> 2) * 0x3a2e8ba3
                                  & 0x3fffffff) * -0xb + -0xb;
            }
            unaff_r8[0x41] = (int)piVar13;
            unaff_r8[0x42] = (int)piVar25;
            unaff_r8[0x43] = (int)piVar9;
            if (piVar27 == (int *)0x0) {
              if (piVar25 == piVar9) goto LAB_0c3eb4d4;
              piVar15 = piVar11 + 0x16;
            }
            else {
              func_0x0c9c1eac(piVar27,(int)piStack_3c - (int)piVar27);
              piVar25 = (int *)unaff_r8[0x42];
              piVar9 = (int *)unaff_r8[0x43];
              if (piVar25 == piVar9) {
LAB_0c3eb4d4:
                uVar7 = (int)piVar9 - unaff_r8[0x41];
                iVar12 = _DAT_0c3eb5e4 * ((int)uVar7 >> 2);
                if (iVar12 + 1U <= _DAT_0c3eb5e0) {
                  if (_DAT_0c3eb5e8 < uVar7) {
                    iVar12 = -4;
                  }
                  else if ((uint)(iVar12 * 2) < iVar12 + 1U) {
                    iVar12 = uVar7 + 0x2c;
                  }
                  else {
                    iVar12 = iVar12 * 0x58;
                  }
                  iVar24 = func_0x0c9c1e5c(iVar12);
                  puVar23 = (undefined4 *)(iVar24 + uVar7);
                  iVar22 = unaff_r8[0x43];
                  puVar19 = (undefined4 *)unaff_r8[0x41];
                  puVar20 = (undefined4 *)unaff_r8[0x42];
                  if (puVar23 != (undefined4 *)0x0) {
                    *(int *)(iVar24 + uVar7) = iStack_38;
                    puVar23[2] = unaff_r8;
                    puVar23[8] = 1;
                    *(undefined2 *)(puVar23 + 9) = 0;
                    puVar23[3] = uStack_28;
                    iVar2 = _DAT_0c3eb5dc;
                    puVar23[4] = iVar18;
                    puVar23[1] = iVar2;
                    puVar23[5] = 0;
                    puVar23[6] = iStack_2c;
                    puVar23[7] = uStack_30;
                    puVar23[10] = uStack_34;
                  }
                  puVar16 = puVar23 + 0xb;
                  if (puVar20 != puVar19) {
                    puVar26 = puVar20;
                    puVar28 = puVar23;
                    do {
                      puVar17 = puVar26 + -0xb;
                      uVar6 = puVar26[-10];
                      uVar8 = puVar26[-9];
                      uVar10 = puVar26[-8];
                      puVar28[-0xb] = *puVar17;
                      puVar28[-10] = uVar6;
                      puVar28[-9] = uVar8;
                      puVar28[-8] = uVar10;
                      uVar6 = puVar26[-6];
                      uVar8 = puVar26[-5];
                      uVar10 = puVar26[-4];
                      puVar28[-7] = puVar26[-7];
                      puVar28[-6] = uVar6;
                      puVar28[-5] = uVar8;
                      puVar28[-4] = uVar10;
                      uVar6 = puVar26[-2];
                      uVar8 = puVar26[-1];
                      puVar28[-3] = puVar26[-3];
                      puVar28[-2] = uVar6;
                      puVar28[-1] = uVar8;
                      puVar26 = puVar17;
                      puVar28 = puVar28 + -0xb;
                    } while (puVar19 != puVar17);
                    puVar23 = puVar23 + (_DAT_0c3eb5ec *
                                         ((uint)((int)puVar20 + (-0x2c - (int)puVar19)) >> 2) &
                                        0x3fffffff) * -0xb + -0xb;
                  }
                  unaff_r8[0x41] = (int)puVar23;
                  unaff_r8[0x42] = (int)puVar16;
                  unaff_r8[0x43] = iVar12 + iVar24;
                  if (puVar19 != (undefined4 *)0x0) {
                    func_0x0c9c1eac(puVar19,iVar22 - (int)puVar19);
                  }
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
                  return 0;
                }
LAB_0c3eb72a:
                func_0x0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              piVar15 = (int *)0x2c;
              if (piVar25 == (int *)0x0) goto LAB_0c3eb472;
              piVar15 = piVar25 + 0xb;
            }
          }
          else {
            piVar25 = piVar15 + 0xb;
            if (piVar15 != (int *)0x0) {
              *piVar15 = iVar12;
              piVar15[2] = (int)unaff_r8;
              piVar15[7] = iVar2;
              piVar15[3] = (int)(piVar13 + 6);
              piVar15[4] = iVar22;
              piVar15[10] = iVar3;
              piVar15[8] = 1;
              *(undefined2 *)(piVar15 + 9) = 0;
              iVar12 = _DAT_0c3eb5d8;
              piVar15[5] = 0;
              piVar15[6] = iVar24;
              piVar15[1] = iVar12;
              piVar9 = (int *)unaff_r8[0x43];
            }
            unaff_r8[0x42] = (int)piVar25;
            if (piVar25 == piVar9) goto LAB_0c3eb4d4;
            piVar15 = piVar15 + 0x16;
          }
          *piVar25 = iStack_38;
          iVar12 = _DAT_0c3eb5dc;
          piVar25[3] = (int)uStack_28;
          piVar25[1] = iVar12;
          piVar25[4] = iVar18;
          piVar25[8] = 1;
          piVar25[5] = 0;
          piVar25[2] = (int)unaff_r8;
          piVar25[6] = iStack_2c;
          piVar25[7] = uStack_30;
          piVar25[10] = uStack_34;
          *(undefined2 *)(piVar25 + 9) = 0;
LAB_0c3eb472:
          unaff_r8[0x42] = (int)piVar15;
          return 0;
        }
      }
    } while( true );
  }
  if (_DAT_0c3eb2a4 < uVar1) {
    iVar18 = -4;
  }
  else if ((uint)(iVar18 * 0x745d1746) < uVar7) {
    iVar18 = uVar1 + 0x2c;
  }
  else {
    if (iVar18 * 0x745d1746 == 0) {
      iVar2 = 0;
      iVar18 = 0;
      iVar3 = uStack_30;
      goto LAB_0c3eb1d2;
    }
    iVar18 = iVar18 * 8;
  }
  iStack_44 = uStack_30;
  iStack_48 = iVar12;
  iVar2 = func_0x0c9c1e5c(iVar18);
  piVar25 = (int *)param_1[0x41];
  piVar15 = (int *)param_1[0x42];
  piVar27 = (int *)param_1[0x43];
  iVar18 = iVar2 + iVar18;
  iVar3 = iStack_44;
  iVar12 = iStack_48;
LAB_0c3eb1d2:
  piVar9 = (int *)(iVar2 + uVar1);
  if (piVar9 != (int *)0x0) {
    *(int *)(iVar2 + uVar1) = iVar24;
    piVar9[5] = iVar12;
    piVar9[6] = iVar22;
    piVar9[3] = (int)piVar13;
    piVar9[4] = iVar3;
    piVar9[7] = (int)piStack_40;
    piVar9[2] = (int)param_1;
    piVar9[10] = (int)piStack_3c;
    piVar9[8] = 1;
    *(undefined2 *)(piVar9 + 9) = 0;
    piVar9[1] = 0xc3ebb45;
  }
  piVar13 = piVar9;
  if (piVar15 != piVar25) {
    piVar13 = piVar15;
    piVar11 = piVar9;
    do {
      piVar29 = piVar13 + -0xb;
      iVar12 = piVar13[-10];
      iVar24 = piVar13[-9];
      iVar22 = piVar13[-8];
      piVar11[-0xb] = *piVar29;
      piVar11[-10] = iVar12;
      piVar11[-9] = iVar24;
      piVar11[-8] = iVar22;
      iVar12 = piVar13[-6];
      iVar24 = piVar13[-5];
      iVar22 = piVar13[-4];
      piVar11[-7] = piVar13[-7];
      piVar11[-6] = iVar12;
      piVar11[-5] = iVar24;
      piVar11[-4] = iVar22;
      iVar12 = piVar13[-2];
      iVar24 = piVar13[-1];
      piVar11[-3] = piVar13[-3];
      piVar11[-2] = iVar12;
      piVar11[-1] = iVar24;
      piVar13 = piVar29;
      piVar11 = piVar11 + -0xb;
    } while (piVar25 != piVar29);
    piVar13 = piVar9 + (_DAT_0c3eb2a8 * ((uint)((int)piVar15 + (-0x2c - (int)piVar25)) >> 2) &
                       0x3fffffff) * -0xb + -0xb;
    piStack_40 = piVar15;
    piStack_3c = piVar9;
  }
  param_1[0x41] = (int)piVar13;
  param_1[0x42] = (int)(piVar9 + 0xb);
  param_1[0x43] = iVar18;
  if (piVar25 != (int *)0x0) {
    func_0x0c9c1eac(piVar25,(int)piVar27 - (int)piVar25);
  }
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
  return 0;
}


