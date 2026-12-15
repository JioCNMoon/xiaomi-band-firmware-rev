// FUN_0c3eb022 @ 0xc3eb022  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3eb4ae) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4a2) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4b6) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4c2) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4a8) */

undefined4 FUN_0c3eb022(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *unaff_r8;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  undefined4 *puVar22;
  int iVar23;
  int *piVar24;
  undefined4 *puVar25;
  int *piVar26;
  int *piVar27;
  undefined4 *puVar28;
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
  
  uVar1 = param_3 - 1;
  if ((uVar1 & param_3) == 0) {
    uVar5 = uVar1 & 0x40000;
    iVar11 = uVar5 << 2;
  }
  else {
    if (param_3 < 0x40001) {
      uVar5 = 0x40000 - param_3 * (0x40000 / param_3);
      piVar8 = *(int **)(param_1[0x39] + uVar5 * 4);
      goto joined_r0x0c3eb14e;
    }
    iVar11 = 0x100000;
    uVar5 = 0x40000;
  }
  piVar8 = *(int **)(param_1[0x39] + iVar11);
joined_r0x0c3eb14e:
  if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
    if ((uVar1 & param_3) == 0) {
      do {
        if (piVar8[1] == 0x40000) {
          if (piVar8[2] == 0x40000) goto LAB_0c3eb08a;
        }
        else if (uVar5 != (piVar8[1] & uVar1)) {
          uRam0c3eb3fe = 0x6032;
          return 1;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
    else {
      uVar1 = piVar8[1];
      if (uVar1 == 0x40000) goto LAB_0c3eb07e;
      while( true ) {
        if (param_3 <= uVar1) {
          uVar1 = uVar1 - param_3 * (uVar1 / param_3);
        }
        if (uVar5 != uVar1) break;
        while( true ) {
          piVar8 = (int *)*piVar8;
          if (piVar8 == (int *)0x0) {
            uRam0c3eb3fe = 0x6032;
            return 1;
          }
          uVar1 = piVar8[1];
          if (uVar1 != 0x40000) break;
LAB_0c3eb07e:
          if (piVar8[2] == 0x40000) goto LAB_0c3eb08a;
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
  iVar11 = FUN_0c4ac3a0(param_2);
  if (uStack_30 == iVar11) {
    return 0;
  }
  piVar14 = (int *)param_1[0x42];
  piVar27 = (int *)param_1[0x43];
  piVar12 = piVar8 + 6;
  if (*(byte *)(piVar8 + 6) < 9) {
    iVar23 = *(int *)((uint)*(byte *)(piVar8 + 6) * 4 + 0x2cdaa058);
  }
  else {
    iVar23 = 0x1c05e571;
  }
  piStack_3c = (int *)piVar8[3];
  iVar21 = piVar8[4];
  piStack_40 = (int *)piVar8[5];
  if (piVar14 != piVar27) {
    if (piVar14 != (int *)0x0) {
      piVar14[5] = iVar11;
      piVar14[3] = (int)piVar12;
      piVar14[4] = uStack_30;
      piVar14[10] = (int)piStack_3c;
      piVar14[7] = (int)piStack_40;
      *piVar14 = iVar23;
      piVar14[2] = (int)param_1;
      piVar14[6] = iVar21;
      piVar14[1] = (int)&UNK_0c3ebb45;
      piVar14[8] = 1;
      *(undefined2 *)(piVar14 + 9) = 0;
    }
    param_1[0x42] = (int)(piVar14 + 0xb);
    return 0;
  }
  piVar24 = (int *)param_1[0x41];
  uVar5 = (int)piVar14 - (int)piVar24;
  iVar17 = (int)uVar5 >> 2;
  uVar1 = iVar17 * -0x45d1745d + 1;
  iStack_2c = iVar11;
  if (0x5d1745d < uVar1) {
    FUN_0ca47fd4();
    if (param_1 == (int *)0x0) {
      *(undefined1 *)(*(ushort *)(piVar8 + 0xd) + 0x11) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
    uRam0c3eb3fe = SUB42(&iStack_48,0);
    piVar8 = (int *)piVar8[7];
    if (piVar8 == (int *)0x800000) goto LAB_0c3eb31e;
    do {
      if (piVar14 <= piVar8) {
        piVar8 = (int *)((int)piVar8 - (int)piVar14 * ((uint)piVar8 / (uint)piVar14));
      }
      if (piVar24 != piVar8) {
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
        return 1;
      }
      while( true ) {
        piVar12 = (int *)*piVar12;
        if (piVar12 == (int *)0x0) {
          return 1;
        }
        piVar8 = (int *)piVar12[1];
        if (piVar8 != (int *)0x800000) break;
LAB_0c3eb31e:
        if (piVar12[2] == 0x800000) {
          iVar23 = *unaff_r8;
          uStack_4 = 5;
          iVar11 = FUN_0c439cd0(iVar23,&uStack_4,uVar5);
          if (iVar11 == 0) {
            FUN_0c45f594(1,0x2cc1b918,0x2cc1b8e4,uVar5);
            return 4;
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
          }
          if (*(int *)(iVar23 + 0xa4) == 0) {
            return 4;
          }
          iVar11 = *(int *)(*(int *)(iVar23 + 0xa4) + 0x48);
          if (iVar11 == 0) {
            return 4;
          }
          iVar11 = *(int *)(iVar11 + 0x20);
          if (iVar11 == 0) {
            return 4;
          }
          iVar21 = func_0x0c5967c8(iVar11);
          iVar17 = func_0x0c597850(iVar11);
          FUN_0c439cb8(iVar23,&uStack_4,&stack0xfffffff4,&stack0xfffffff8);
          uVar1 = (uint)*(byte *)(piVar12 + 6);
          iVar11 = 0;
          iVar23 = piVar12[4];
          if (uVar1 < 9) {
            iVar11 = 0x2cdaa058;
          }
          iVar2 = piVar12[5];
          if (uVar1 < 9) {
            iVar11 = *(int *)(iVar11 + uVar1 * 4);
          }
          iVar3 = piVar12[3];
          if (8 < uVar1) {
            iVar11 = 0x1c05e571;
          }
          piStack_28 = piVar12 + 6;
          if (*(byte *)(piVar12 + 6) < 9) {
            iStack_38 = *(int *)((uint)*(byte *)(piVar12 + 6) * 4 + 0x2cdaa058);
          }
          else {
            iStack_38 = 0x1c05e571;
          }
          iStack_2c = piVar12[4];
          uStack_30 = piVar12[5];
          uStack_34 = piVar12[3];
          piVar14 = (int *)unaff_r8[0x42];
          piVar8 = (int *)unaff_r8[0x43];
          if (piVar14 == piVar8) {
            piVar27 = (int *)unaff_r8[0x41];
            uVar5 = (int)piVar14 - (int)piVar27;
            iVar20 = (int)uVar5 >> 2;
            uVar1 = iVar20 * -0x45d1745d + 1;
            if (0x5d1745d < uVar1) goto LAB_0c3eb72a;
            if (uVar5 < 0x7fffffbd) {
              if ((uint)(iVar20 * 0x745d1746) < uVar1) {
                iVar20 = uVar5 + 0x2c;
                goto LAB_0c3eb6ee;
              }
              if (iVar20 * 0x745d1746 != 0) {
                iVar20 = iVar20 * 8;
                goto LAB_0c3eb6ee;
              }
              iVar4 = 0;
              piVar8 = (int *)0x0;
              piVar24 = (int *)0x0;
              piStack_3c = piVar14;
            }
            else {
              iVar20 = -4;
LAB_0c3eb6ee:
              piStack_40 = (int *)0x0;
              iStack_44 = iVar11;
              iVar4 = FUN_0c9c1e5c(iVar20);
              piVar8 = (int *)(iVar20 + iVar4);
              piVar27 = (int *)unaff_r8[0x41];
              piVar14 = (int *)unaff_r8[0x42];
              piStack_3c = (int *)unaff_r8[0x43];
              piVar24 = piStack_40;
              iVar11 = iStack_44;
            }
            piVar10 = (int *)(iVar4 + uVar5);
            if (piVar10 != (int *)0x0) {
              *(int *)(iVar4 + uVar5) = iVar11;
              piVar10[3] = (int)(piVar12 + 6);
              piVar10[4] = iVar21;
              piVar10[7] = iVar2;
              piVar10[5] = (int)piVar24;
              piVar10[10] = iVar3;
              piVar10[6] = iVar23;
              piVar10[2] = (int)unaff_r8;
              piVar10[8] = 1;
              *(undefined2 *)(piVar10 + 9) = 0;
              piVar10[1] = (int)&UNK_0c3ebae1;
            }
            piVar26 = piVar10 + 0xb;
            piVar12 = piVar10;
            piVar24 = piVar14;
            if (piVar14 != piVar27) {
              do {
                piVar13 = piVar24 + -0xb;
                iVar11 = piVar24[-10];
                iVar23 = piVar24[-9];
                iVar21 = piVar24[-8];
                piVar12[-0xb] = *piVar13;
                piVar12[-10] = iVar11;
                piVar12[-9] = iVar23;
                piVar12[-8] = iVar21;
                iVar11 = piVar24[-6];
                iVar23 = piVar24[-5];
                iVar21 = piVar24[-4];
                piVar12[-7] = piVar24[-7];
                piVar12[-6] = iVar11;
                piVar12[-5] = iVar23;
                piVar12[-4] = iVar21;
                iVar11 = piVar24[-2];
                iVar23 = piVar24[-1];
                piVar12[-3] = piVar24[-3];
                piVar12[-2] = iVar11;
                piVar12[-1] = iVar23;
                piVar12 = piVar12 + -0xb;
                piVar24 = piVar13;
              } while (piVar27 != piVar13);
              piVar12 = piVar10 + (((uint)((int)piVar14 + (-0x2c - (int)piVar27)) >> 2) * 0x3a2e8ba3
                                  & 0x3fffffff) * -0xb + -0xb;
            }
            unaff_r8[0x41] = (int)piVar12;
            unaff_r8[0x42] = (int)piVar26;
            unaff_r8[0x43] = (int)piVar8;
            if (piVar27 == (int *)0x0) {
              if (piVar26 == piVar8) goto LAB_0c3eb4d4;
              piVar14 = piVar10 + 0x16;
            }
            else {
              FUN_0c9c1eac(piVar27,(int)piStack_3c - (int)piVar27);
              piVar26 = (int *)unaff_r8[0x42];
              piVar8 = (int *)unaff_r8[0x43];
              if (piVar26 == piVar8) {
LAB_0c3eb4d4:
                uVar5 = (int)piVar8 - unaff_r8[0x41];
                iVar11 = (int)uVar5 >> 2;
                uVar1 = iVar11 * -0x45d1745d + 1;
                if (uVar1 < 0x5d1745e) {
                  if (uVar5 < 0x7fffffbd) {
                    if ((uint)(iVar11 * 0x745d1746) < uVar1) {
                      iVar11 = uVar5 + 0x2c;
                    }
                    else {
                      iVar11 = iVar11 * 8;
                    }
                  }
                  else {
                    iVar11 = -4;
                  }
                  iVar23 = FUN_0c9c1e5c(iVar11);
                  puVar22 = (undefined4 *)(iVar23 + uVar5);
                  iVar21 = unaff_r8[0x43];
                  puVar18 = (undefined4 *)unaff_r8[0x41];
                  puVar19 = (undefined4 *)unaff_r8[0x42];
                  if (puVar22 != (undefined4 *)0x0) {
                    *(int *)(iVar23 + uVar5) = iStack_38;
                    puVar22[2] = unaff_r8;
                    puVar22[8] = 1;
                    *(undefined2 *)(puVar22 + 9) = 0;
                    puVar22[3] = piStack_28;
                    puVar22[4] = iVar17;
                    puVar22[1] = &UNK_0c3ebcb1;
                    puVar22[5] = 0;
                    puVar22[6] = iStack_2c;
                    puVar22[7] = uStack_30;
                    puVar22[10] = uStack_34;
                  }
                  puVar15 = puVar22 + 0xb;
                  puVar25 = puVar19;
                  puVar28 = puVar22;
                  if (puVar19 != puVar18) {
                    do {
                      puVar16 = puVar25 + -0xb;
                      uVar6 = puVar25[-10];
                      uVar7 = puVar25[-9];
                      uVar9 = puVar25[-8];
                      puVar28[-0xb] = *puVar16;
                      puVar28[-10] = uVar6;
                      puVar28[-9] = uVar7;
                      puVar28[-8] = uVar9;
                      uVar6 = puVar25[-6];
                      uVar7 = puVar25[-5];
                      uVar9 = puVar25[-4];
                      puVar28[-7] = puVar25[-7];
                      puVar28[-6] = uVar6;
                      puVar28[-5] = uVar7;
                      puVar28[-4] = uVar9;
                      uVar6 = puVar25[-2];
                      uVar7 = puVar25[-1];
                      puVar28[-3] = puVar25[-3];
                      puVar28[-2] = uVar6;
                      puVar28[-1] = uVar7;
                      puVar25 = puVar16;
                      puVar28 = puVar28 + -0xb;
                    } while (puVar18 != puVar16);
                    puVar22 = puVar22 + (((uint)((int)puVar19 + (-0x2c - (int)puVar18)) >> 2) *
                                         0x3a2e8ba3 & 0x3fffffff) * -0xb + -0xb;
                  }
                  unaff_r8[0x41] = (int)puVar22;
                  unaff_r8[0x42] = (int)puVar15;
                  unaff_r8[0x43] = iVar11 + iVar23;
                  if (puVar18 != (undefined4 *)0x0) {
                    FUN_0c9c1eac(puVar18,iVar21 - (int)puVar18);
                  }
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
                  return 0;
                }
LAB_0c3eb72a:
                FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              piVar14 = (int *)0x2c;
              if (piVar26 == (int *)0x0) goto LAB_0c3eb472;
              piVar14 = piVar26 + 0xb;
            }
          }
          else {
            piVar26 = piVar14 + 0xb;
            if (piVar14 != (int *)0x0) {
              *piVar14 = iVar11;
              piVar14[2] = (int)unaff_r8;
              piVar14[7] = iVar2;
              piVar14[3] = (int)(piVar12 + 6);
              piVar14[4] = iVar21;
              piVar14[10] = iVar3;
              piVar14[8] = 1;
              *(undefined2 *)(piVar14 + 9) = 0;
              piVar14[5] = 0;
              piVar14[6] = iVar23;
              piVar14[1] = (int)&UNK_0c3ebae1;
              piVar8 = (int *)unaff_r8[0x43];
            }
            unaff_r8[0x42] = (int)piVar26;
            if (piVar26 == piVar8) goto LAB_0c3eb4d4;
            piVar14 = piVar14 + 0x16;
          }
          *piVar26 = iStack_38;
          piVar26[3] = (int)piStack_28;
          piVar26[1] = (int)&UNK_0c3ebcb1;
          piVar26[4] = iVar17;
          piVar26[8] = 1;
          piVar26[5] = 0;
          piVar26[2] = (int)unaff_r8;
          piVar26[6] = iStack_2c;
          piVar26[7] = uStack_30;
          piVar26[10] = uStack_34;
          *(undefined2 *)(piVar26 + 9) = 0;
LAB_0c3eb472:
          unaff_r8[0x42] = (int)piVar14;
          return 0;
        }
      }
    } while( true );
  }
  if (uVar5 < 0x7fffffbd) {
    if ((uint)(iVar17 * 0x745d1746) < uVar1) {
      iVar17 = uVar5 + 0x2c;
    }
    else {
      if (iVar17 * 0x745d1746 == 0) {
        iVar2 = 0;
        iVar17 = 0;
        iVar3 = uStack_30;
        goto LAB_0c3eb1d2;
      }
      iVar17 = iVar17 * 8;
    }
  }
  else {
    iVar17 = -4;
  }
  iStack_44 = uStack_30;
  iStack_48 = iVar11;
  iVar2 = FUN_0c9c1e5c(iVar17);
  piVar24 = (int *)param_1[0x41];
  piVar14 = (int *)param_1[0x42];
  piVar27 = (int *)param_1[0x43];
  iVar17 = iVar2 + iVar17;
  iVar3 = iStack_44;
  iVar11 = iStack_48;
LAB_0c3eb1d2:
  piVar8 = (int *)(iVar2 + uVar5);
  if (piVar8 != (int *)0x0) {
    *(int *)(iVar2 + uVar5) = iVar23;
    piVar8[5] = iVar11;
    piVar8[6] = iVar21;
    piVar8[3] = (int)piVar12;
    piVar8[4] = iVar3;
    piVar8[7] = (int)piStack_40;
    piVar8[2] = (int)param_1;
    piVar8[10] = (int)piStack_3c;
    piVar8[8] = 1;
    *(undefined2 *)(piVar8 + 9) = 0;
    piVar8[1] = (int)&UNK_0c3ebb45;
  }
  piVar12 = piVar8;
  piVar10 = piVar14;
  if (piVar14 != piVar24) {
    do {
      piVar26 = piVar10 + -0xb;
      iVar11 = piVar10[-10];
      iVar23 = piVar10[-9];
      iVar21 = piVar10[-8];
      piVar12[-0xb] = *piVar26;
      piVar12[-10] = iVar11;
      piVar12[-9] = iVar23;
      piVar12[-8] = iVar21;
      iVar11 = piVar10[-6];
      iVar23 = piVar10[-5];
      iVar21 = piVar10[-4];
      piVar12[-7] = piVar10[-7];
      piVar12[-6] = iVar11;
      piVar12[-5] = iVar23;
      piVar12[-4] = iVar21;
      iVar11 = piVar10[-2];
      iVar23 = piVar10[-1];
      piVar12[-3] = piVar10[-3];
      piVar12[-2] = iVar11;
      piVar12[-1] = iVar23;
      piVar10 = piVar26;
      piVar12 = piVar12 + -0xb;
    } while (piVar24 != piVar26);
    piVar12 = piVar8 + (((uint)((int)piVar14 + (-0x2c - (int)piVar24)) >> 2) * 0x3a2e8ba3 &
                       0x3fffffff) * -0xb + -0xb;
    piStack_40 = piVar14;
    piStack_3c = piVar8;
  }
  param_1[0x41] = (int)piVar12;
  param_1[0x42] = (int)(piVar8 + 0xb);
  param_1[0x43] = iVar17;
  if (piVar24 != (int *)0x0) {
    FUN_0c9c1eac(piVar24,(int)piVar27 - (int)piVar24);
  }
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
  return 0;
}


