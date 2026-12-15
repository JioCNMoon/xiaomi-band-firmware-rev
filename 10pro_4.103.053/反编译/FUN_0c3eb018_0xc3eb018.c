// FUN_0c3eb018 @ 0xc3eb018  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3eb4ae) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4a2) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4b6) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4c2) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4a8) */

undefined4 FUN_0c3eb018(int *param_1,undefined4 param_2)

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
  undefined4 *puVar26;
  int *piVar27;
  int *piVar28;
  undefined4 *puVar29;
  int iStack_48;
  int iStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_4;
  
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
      uVar5 = 0x40000 - uVar7 * (0x40000 / uVar7);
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
  uStack_30 = FUN_0c4ad338(uStack_34);
  iStack_2c = func_0x0c596100(*(undefined4 *)(*param_1 + 8),0,0x1d);
  uStack_30 = CONCAT13((char)iStack_2c,(undefined3)uStack_30);
  iVar12 = FUN_0c4ac3a0(param_2);
  if (uStack_30 == iVar12) {
    return 0;
  }
  piVar15 = (int *)param_1[0x42];
  piVar28 = (int *)param_1[0x43];
  piVar13 = piVar9 + 6;
  if (*(byte *)(piVar9 + 6) < 9) {
    iVar24 = *(int *)((uint)*(byte *)(piVar9 + 6) * 4 + 0x2cdaa058);
  }
  else {
    iVar24 = 0x1c05e571;
  }
  piStack_3c = (int *)piVar9[3];
  iVar22 = piVar9[4];
  piStack_40 = (int *)piVar9[5];
  if (piVar15 != piVar28) {
    if (piVar15 != (int *)0x0) {
      piVar15[5] = iVar12;
      piVar15[3] = (int)piVar13;
      piVar15[4] = uStack_30;
      piVar15[10] = (int)piStack_3c;
      piVar15[7] = (int)piStack_40;
      *piVar15 = iVar24;
      piVar15[2] = (int)param_1;
      piVar15[6] = iVar22;
      piVar15[1] = (int)&UNK_0c3ebb45;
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
    FUN_0ca47fd4();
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
      if (piVar25 != piVar9) {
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
          uStack_4 = 5;
          iVar12 = FUN_0c439cd0(iVar24,&uStack_4,uVar1);
          if (iVar12 == 0) {
            FUN_0c45f594(1,0x2cc1b918,0x2cc1b8e4,uVar1);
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
          FUN_0c439cb8(iVar24,&uStack_4,&stack0xfffffff4,&stack0xfffffff8);
          uVar7 = (uint)*(byte *)(piVar13 + 6);
          iVar12 = 0;
          iVar24 = piVar13[4];
          if (uVar7 < 9) {
            iVar12 = 0x2cdaa058;
          }
          iVar2 = piVar13[5];
          if (uVar7 < 9) {
            iVar12 = *(int *)(iVar12 + uVar7 * 4);
          }
          iVar3 = piVar13[3];
          if (8 < uVar7) {
            iVar12 = 0x1c05e571;
          }
          piStack_28 = piVar13 + 6;
          if (*(byte *)(piVar13 + 6) < 9) {
            iStack_38 = *(int *)((uint)*(byte *)(piVar13 + 6) * 4 + 0x2cdaa058);
          }
          else {
            iStack_38 = 0x1c05e571;
          }
          iStack_2c = piVar13[4];
          uStack_30 = piVar13[5];
          uStack_34 = piVar13[3];
          piVar15 = (int *)unaff_r8[0x42];
          piVar9 = (int *)unaff_r8[0x43];
          if (piVar15 == piVar9) {
            piVar28 = (int *)unaff_r8[0x41];
            uVar1 = (int)piVar15 - (int)piVar28;
            iVar21 = (int)uVar1 >> 2;
            uVar7 = iVar21 * -0x45d1745d + 1;
            if (0x5d1745d < uVar7) goto LAB_0c3eb72a;
            if (uVar1 < 0x7fffffbd) {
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
            else {
              iVar21 = -4;
LAB_0c3eb6ee:
              piStack_40 = (int *)0x0;
              iStack_44 = iVar12;
              iVar4 = FUN_0c9c1e5c(iVar21);
              piVar9 = (int *)(iVar21 + iVar4);
              piVar28 = (int *)unaff_r8[0x41];
              piVar15 = (int *)unaff_r8[0x42];
              piStack_3c = (int *)unaff_r8[0x43];
              piVar25 = piStack_40;
              iVar12 = iStack_44;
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
              piVar11[1] = (int)&UNK_0c3ebae1;
            }
            piVar27 = piVar11 + 0xb;
            piVar13 = piVar11;
            piVar25 = piVar15;
            if (piVar15 != piVar28) {
              do {
                piVar14 = piVar25 + -0xb;
                iVar12 = piVar25[-10];
                iVar24 = piVar25[-9];
                iVar22 = piVar25[-8];
                piVar13[-0xb] = *piVar14;
                piVar13[-10] = iVar12;
                piVar13[-9] = iVar24;
                piVar13[-8] = iVar22;
                iVar12 = piVar25[-6];
                iVar24 = piVar25[-5];
                iVar22 = piVar25[-4];
                piVar13[-7] = piVar25[-7];
                piVar13[-6] = iVar12;
                piVar13[-5] = iVar24;
                piVar13[-4] = iVar22;
                iVar12 = piVar25[-2];
                iVar24 = piVar25[-1];
                piVar13[-3] = piVar25[-3];
                piVar13[-2] = iVar12;
                piVar13[-1] = iVar24;
                piVar13 = piVar13 + -0xb;
                piVar25 = piVar14;
              } while (piVar28 != piVar14);
              piVar13 = piVar11 + (((uint)((int)piVar15 + (-0x2c - (int)piVar28)) >> 2) * 0x3a2e8ba3
                                  & 0x3fffffff) * -0xb + -0xb;
            }
            unaff_r8[0x41] = (int)piVar13;
            unaff_r8[0x42] = (int)piVar27;
            unaff_r8[0x43] = (int)piVar9;
            if (piVar28 == (int *)0x0) {
              if (piVar27 == piVar9) goto LAB_0c3eb4d4;
              piVar15 = piVar11 + 0x16;
            }
            else {
              FUN_0c9c1eac(piVar28,(int)piStack_3c - (int)piVar28);
              piVar27 = (int *)unaff_r8[0x42];
              piVar9 = (int *)unaff_r8[0x43];
              if (piVar27 == piVar9) {
LAB_0c3eb4d4:
                uVar1 = (int)piVar9 - unaff_r8[0x41];
                iVar12 = (int)uVar1 >> 2;
                uVar7 = iVar12 * -0x45d1745d + 1;
                if (uVar7 < 0x5d1745e) {
                  if (uVar1 < 0x7fffffbd) {
                    if ((uint)(iVar12 * 0x745d1746) < uVar7) {
                      iVar12 = uVar1 + 0x2c;
                    }
                    else {
                      iVar12 = iVar12 * 8;
                    }
                  }
                  else {
                    iVar12 = -4;
                  }
                  iVar24 = FUN_0c9c1e5c(iVar12);
                  puVar23 = (undefined4 *)(iVar24 + uVar1);
                  iVar22 = unaff_r8[0x43];
                  puVar19 = (undefined4 *)unaff_r8[0x41];
                  puVar20 = (undefined4 *)unaff_r8[0x42];
                  if (puVar23 != (undefined4 *)0x0) {
                    *(int *)(iVar24 + uVar1) = iStack_38;
                    puVar23[2] = unaff_r8;
                    puVar23[8] = 1;
                    *(undefined2 *)(puVar23 + 9) = 0;
                    puVar23[3] = piStack_28;
                    puVar23[4] = iVar18;
                    puVar23[1] = &UNK_0c3ebcb1;
                    puVar23[5] = 0;
                    puVar23[6] = iStack_2c;
                    puVar23[7] = uStack_30;
                    puVar23[10] = uStack_34;
                  }
                  puVar16 = puVar23 + 0xb;
                  puVar26 = puVar20;
                  puVar29 = puVar23;
                  if (puVar20 != puVar19) {
                    do {
                      puVar17 = puVar26 + -0xb;
                      uVar6 = puVar26[-10];
                      uVar8 = puVar26[-9];
                      uVar10 = puVar26[-8];
                      puVar29[-0xb] = *puVar17;
                      puVar29[-10] = uVar6;
                      puVar29[-9] = uVar8;
                      puVar29[-8] = uVar10;
                      uVar6 = puVar26[-6];
                      uVar8 = puVar26[-5];
                      uVar10 = puVar26[-4];
                      puVar29[-7] = puVar26[-7];
                      puVar29[-6] = uVar6;
                      puVar29[-5] = uVar8;
                      puVar29[-4] = uVar10;
                      uVar6 = puVar26[-2];
                      uVar8 = puVar26[-1];
                      puVar29[-3] = puVar26[-3];
                      puVar29[-2] = uVar6;
                      puVar29[-1] = uVar8;
                      puVar26 = puVar17;
                      puVar29 = puVar29 + -0xb;
                    } while (puVar19 != puVar17);
                    puVar23 = puVar23 + (((uint)((int)puVar20 + (-0x2c - (int)puVar19)) >> 2) *
                                         0x3a2e8ba3 & 0x3fffffff) * -0xb + -0xb;
                  }
                  unaff_r8[0x41] = (int)puVar23;
                  unaff_r8[0x42] = (int)puVar16;
                  unaff_r8[0x43] = iVar12 + iVar24;
                  if (puVar19 != (undefined4 *)0x0) {
                    FUN_0c9c1eac(puVar19,iVar22 - (int)puVar19);
                  }
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
                  return 0;
                }
LAB_0c3eb72a:
                FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              piVar15 = (int *)0x2c;
              if (piVar27 == (int *)0x0) goto LAB_0c3eb472;
              piVar15 = piVar27 + 0xb;
            }
          }
          else {
            piVar27 = piVar15 + 0xb;
            if (piVar15 != (int *)0x0) {
              *piVar15 = iVar12;
              piVar15[2] = (int)unaff_r8;
              piVar15[7] = iVar2;
              piVar15[3] = (int)(piVar13 + 6);
              piVar15[4] = iVar22;
              piVar15[10] = iVar3;
              piVar15[8] = 1;
              *(undefined2 *)(piVar15 + 9) = 0;
              piVar15[5] = 0;
              piVar15[6] = iVar24;
              piVar15[1] = (int)&UNK_0c3ebae1;
              piVar9 = (int *)unaff_r8[0x43];
            }
            unaff_r8[0x42] = (int)piVar27;
            if (piVar27 == piVar9) goto LAB_0c3eb4d4;
            piVar15 = piVar15 + 0x16;
          }
          *piVar27 = iStack_38;
          piVar27[3] = (int)piStack_28;
          piVar27[1] = (int)&UNK_0c3ebcb1;
          piVar27[4] = iVar18;
          piVar27[8] = 1;
          piVar27[5] = 0;
          piVar27[2] = (int)unaff_r8;
          piVar27[6] = iStack_2c;
          piVar27[7] = uStack_30;
          piVar27[10] = uStack_34;
          *(undefined2 *)(piVar27 + 9) = 0;
LAB_0c3eb472:
          unaff_r8[0x42] = (int)piVar15;
          return 0;
        }
      }
    } while( true );
  }
  if (uVar1 < 0x7fffffbd) {
    if ((uint)(iVar18 * 0x745d1746) < uVar7) {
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
  }
  else {
    iVar18 = -4;
  }
  iStack_44 = uStack_30;
  iStack_48 = iVar12;
  iVar2 = FUN_0c9c1e5c(iVar18);
  piVar25 = (int *)param_1[0x41];
  piVar15 = (int *)param_1[0x42];
  piVar28 = (int *)param_1[0x43];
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
    piVar9[1] = (int)&UNK_0c3ebb45;
  }
  piVar13 = piVar9;
  piVar11 = piVar15;
  if (piVar15 != piVar25) {
    do {
      piVar27 = piVar11 + -0xb;
      iVar12 = piVar11[-10];
      iVar24 = piVar11[-9];
      iVar22 = piVar11[-8];
      piVar13[-0xb] = *piVar27;
      piVar13[-10] = iVar12;
      piVar13[-9] = iVar24;
      piVar13[-8] = iVar22;
      iVar12 = piVar11[-6];
      iVar24 = piVar11[-5];
      iVar22 = piVar11[-4];
      piVar13[-7] = piVar11[-7];
      piVar13[-6] = iVar12;
      piVar13[-5] = iVar24;
      piVar13[-4] = iVar22;
      iVar12 = piVar11[-2];
      iVar24 = piVar11[-1];
      piVar13[-3] = piVar11[-3];
      piVar13[-2] = iVar12;
      piVar13[-1] = iVar24;
      piVar11 = piVar27;
      piVar13 = piVar13 + -0xb;
    } while (piVar25 != piVar27);
    piVar13 = piVar9 + (((uint)((int)piVar15 + (-0x2c - (int)piVar25)) >> 2) * 0x3a2e8ba3 &
                       0x3fffffff) * -0xb + -0xb;
    piStack_40 = piVar15;
    piStack_3c = piVar9;
  }
  param_1[0x41] = (int)piVar13;
  param_1[0x42] = (int)(piVar9 + 0xb);
  param_1[0x43] = iVar18;
  if (piVar25 != (int *)0x0) {
    FUN_0c9c1eac(piVar25,(int)piVar28 - (int)piVar25);
  }
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
  return 0;
}


