// FUN_0c518c5c @ 0xc518c5c  (thumb)

int * FUN_0c518c5c(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *extraout_r1;
  int iVar4;
  int iVar5;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar6;
  undefined4 extraout_r1_03;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 in_lr;
  int iVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint uStack_30;
  
  piVar14 = (int *)*param_1;
  if (piVar14 == (int *)0x0) {
    uVar18 = 0x23;
    uVar15 = 0x2cc280dc;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc280b4,0x23,0x2cc28120,0x2cc280dc,0x2cd054b0,0x2cc280c8);
    FUN_0ca3dfe4(0x2cc28168,0x23,0);
LAB_0c518ebc:
    uVar22 = CONCAT44(uVar18,unaff_r8);
    FUN_0c4c1d40(uVar15);
    uVar6 = extraout_r1_03;
LAB_0c518e86:
    piVar2 = (int *)FUN_0c4c1044(uVar15,uVar6,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
  }
  else {
    uVar15 = *(undefined4 *)(*piVar14 + 0x10);
    FUN_0c529500(uVar15);
    piVar2 = (int *)FUN_0c278624(param_1);
    if (piVar2 != (int *)0x0) {
      return piVar2;
    }
    *(byte *)(piVar14 + 0x1a) = *(byte *)(piVar14 + 0x1a) | 2;
    piVar2 = (int *)FUN_0c4c0ef4(piVar14[0x20],piVar14[0x21]);
    if (piVar2 == (int *)0x0) {
      uVar22 = FUN_0c4c19b0(uVar15,piVar14[0x22],piVar14[0x20],piVar14[0x21],0,3,piVar14[0x22],
                            piVar14 + 0x24);
      uVar18 = (undefined4)((ulonglong)uVar22 >> 0x20);
      unaff_r8 = (undefined4)uVar22;
      uVar23 = FUN_0c4c0edc();
      uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
      if ((int)uVar23 != 0) goto LAB_0c518ebc;
      goto LAB_0c518e86;
    }
  }
  uVar11 = *(byte *)(piVar14 + 0x1a) & 0xfd;
  *(char *)(piVar14 + 0x1a) = (char)uVar11;
  if ((-1 < (int)(uVar11 << 0x1d)) && ((int)(uVar11 << 0x1f) < 0)) {
    return piVar2;
  }
  piVar2 = piVar14 + 2;
  uVar22 = FUN_0c278624(piVar2);
  if ((int *)uVar22 != (int *)0x0) {
    return (int *)uVar22;
  }
  iVar20 = *piVar14;
  uVar11 = *(uint *)(iVar20 + 0x1c);
  iVar5 = (int)((ulonglong)uVar22 >> 0x20);
  if (uVar11 != 0) {
    iVar16 = piVar14[0x1c];
    iVar17 = piVar14[0x1d];
    uVar12 = (iVar17 * 0x5bd1e995 ^ (uint)(iVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
             ((iVar16 * 0x5bd1e995 ^ (uint)(iVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8)
             * 0x5bd1e995;
    uVar13 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
    uVar19 = uVar11 - 1;
    uVar12 = uVar11 & uVar19;
    uVar13 = uVar13 ^ uVar13 >> 0xf;
    if (uVar12 == 0) {
      uVar10 = uVar13 & uVar19;
    }
    else {
      uVar10 = uVar13;
      if (uVar11 <= uVar13) {
        uVar10 = uVar13 - uVar11 * (uVar13 / uVar11);
      }
    }
    iVar4 = *(int *)(iVar20 + 0x18);
    puVar7 = *(undefined4 **)(iVar4 + uVar10 * 4);
    iVar5 = iVar4;
    if ((puVar7 != (undefined4 *)0x0) && (piVar3 = (int *)*puVar7, piVar3 != (int *)0x0)) {
      if (uVar12 == 0) {
        do {
          if (uVar13 == piVar3[1]) {
            iVar5 = piVar3[2];
            if (iVar17 == piVar3[3] && iVar16 == iVar5) {
              iVar5 = *piVar3;
              uVar13 = uVar19 & uVar13;
              goto LAB_0c518d7e;
            }
          }
          else if (uVar10 != (uVar19 & piVar3[1])) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        do {
          uVar8 = piVar3[1];
          if (uVar13 == uVar8) {
            iVar5 = piVar3[2];
            if (iVar17 != piVar3[3] || iVar16 != iVar5) goto LAB_0c518d52;
            iVar5 = *piVar3;
            if (uVar11 <= uVar13) {
              uVar13 = uVar13 - uVar11 * (uVar13 / uVar11);
            }
LAB_0c518d7e:
            iVar16 = uVar13 * 4;
            piVar1 = *(int **)(iVar4 + uVar13 * 4);
            do {
              piVar9 = piVar1;
              piVar1 = (int *)*piVar9;
            } while ((int *)*piVar9 != piVar3);
            if (piVar9 == (int *)(iVar20 + 0x20)) {
              if (iVar5 == 0) {
                *(undefined4 *)(iVar4 + iVar16) = 0;
                if (*piVar3 == 0) goto LAB_0c518ffa;
                uStack_30 = *(uint *)(*piVar3 + 4);
                if (uVar12 == 0) goto LAB_0c518dd8;
LAB_0c518f4a:
                if (uVar11 <= uStack_30) {
                  uStack_30 = uStack_30 - uVar11 * (uStack_30 / uVar11);
                }
              }
              else {
                uStack_30 = *(uint *)(iVar5 + 4);
                if (uVar12 != 0) {
                  uVar12 = uStack_30;
                  if (uVar11 <= uStack_30) {
LAB_0c518f30:
                    uVar12 = uStack_30 - uVar11 * (uStack_30 / uVar11);
                  }
                  if (uVar13 != uVar12) goto LAB_0c518f3c;
                  goto LAB_0c518f4a;
                }
LAB_0c518dbe:
                if (uVar13 != (uVar19 & uStack_30)) goto LAB_0c518dc8;
LAB_0c518dd8:
                uStack_30 = uStack_30 & uVar19;
              }
              if (uVar13 != uStack_30) {
                *(int **)(*(int *)(iVar20 + 0x18) + uStack_30 * 4) = piVar9;
              }
              iVar5 = *piVar3;
            }
            else {
              uVar10 = piVar9[1];
              if (uVar12 == 0) {
                if (uVar13 == (uVar19 & uVar10)) {
                  if (iVar5 != 0) {
                    uStack_30 = *(uint *)(iVar5 + 4);
                    goto LAB_0c518dd8;
                  }
                }
                else {
                  if (iVar5 != 0) {
                    uStack_30 = *(uint *)(iVar5 + 4);
                    goto LAB_0c518dbe;
                  }
LAB_0c518dc8:
                  *(undefined4 *)(iVar4 + iVar16) = 0;
                  if (*piVar3 != 0) {
                    uStack_30 = *(uint *)(*piVar3 + 4);
                    goto LAB_0c518dd8;
                  }
                }
              }
              else {
                if (uVar10 < uVar11) {
                  if (uVar13 == uVar10) goto LAB_0c518faa;
                  if (iVar5 != 0) {
                    uStack_30 = *(uint *)(iVar5 + 4);
                    uVar12 = uStack_30;
                    if (uVar11 <= uStack_30) {
                      uVar12 = uStack_30 - uVar11 * (uStack_30 / uVar11);
                    }
                    goto joined_r0x0c518f9a;
                  }
                }
                else {
                  if (uVar13 == uVar10 - uVar11 * (uVar10 / uVar11)) {
LAB_0c518faa:
                    if (iVar5 != 0) {
                      uStack_30 = *(uint *)(iVar5 + 4);
                      goto LAB_0c518f4a;
                    }
                    goto LAB_0c518ffa;
                  }
                  if (iVar5 != 0) {
                    uStack_30 = *(uint *)(iVar5 + 4);
                    uVar12 = uStack_30;
                    if (uVar11 <= uStack_30) goto LAB_0c518f30;
joined_r0x0c518f9a:
                    if (uVar12 == uVar13) goto LAB_0c518f4a;
                  }
                }
LAB_0c518f3c:
                *(undefined4 *)(iVar4 + iVar16) = 0;
                if (*piVar3 != 0) {
                  uStack_30 = *(uint *)(*piVar3 + 4);
                  goto LAB_0c518f4a;
                }
              }
LAB_0c518ffa:
              iVar5 = 0;
            }
            *piVar9 = iVar5;
            *piVar3 = 0;
            *(int *)(iVar20 + 0x24) = *(int *)(iVar20 + 0x24) + -1;
            FUN_0c9c1eac(piVar3,0x18);
            iVar20 = *piVar14;
            iVar5 = extraout_r1_00;
            break;
          }
          if (uVar11 <= uVar8) {
            if (uVar10 == uVar8 - uVar11 * (uVar8 / uVar11)) goto LAB_0c518d52;
            break;
          }
          if (uVar10 != uVar8) break;
LAB_0c518d52:
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
    }
  }
  uVar18 = *(undefined4 *)(iVar20 + 0x10);
  FUN_0c4c1044(uVar18,iVar5,piVar14[0x20],piVar14[0x21]);
  piVar14[0x20] = 0;
  piVar14[0x21] = 3;
  if (0 < piVar14[0x22]) {
    iVar5 = 0;
    uVar15 = extraout_r1_01;
    piVar3 = piVar14 + 0x22;
    do {
      piVar1 = piVar3 + 2;
      FUN_0c4c1044(uVar18,uVar15,*piVar1,piVar3[3]);
      *piVar1 = 0;
      piVar3[3] = 3;
      iVar5 = iVar5 + 1;
      uVar15 = extraout_r1_02;
      piVar3 = piVar1;
    } while (iVar5 < piVar14[0x22]);
  }
  if ((piVar14[0xe] & 3U) == 0) {
    piVar14[0xe] = piVar14[0xe] | 1;
    piVar14[5] = 0xc518259;
    switch((char)piVar14[4]) {
    case '\x01':
      piVar3 = (int *)FUN_0c27eac0();
      break;
    case '\x02':
      piVar3 = (int *)FUN_0c27be68();
      break;
    case '\x03':
      piVar3 = (int *)FUN_0c27ab5c();
      break;
    case '\x04':
      piVar3 = (int *)FUN_0c278a10();
      if (piVar3 == (int *)0x0) goto code_r0x0c280914;
      piVar3 = (int *)piVar14[0xf];
      if (piVar3 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar2 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        piVar14 = (int *)*extraout_r1;
        iVar5 = extraout_r1[1];
        iVar16 = extraout_r1[2];
        iVar20 = piVar2[1];
        iVar17 = piVar2[2];
        *extraout_r1 = *piVar2;
        extraout_r1[1] = iVar20;
        extraout_r1[2] = iVar17;
        *piVar2 = (int)piVar14;
        piVar2[1] = iVar5;
        piVar2[2] = iVar16;
        extraout_r1[2] = (int)piVar2;
        piVar3 = (int *)*piVar2;
        bVar21 = piVar3 == piVar2;
        if (bVar21) {
          *piVar3 = (int)extraout_r1;
          piVar3 = (int *)piVar3[1];
        }
        if (!bVar21) {
          piVar2[1] = (int)extraout_r1;
        }
        if (piVar3 != (int *)0x0) {
          piVar3[2] = (int)piVar2;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar7 = (undefined4 *)piVar2[2];
        if (puVar7 != (undefined4 *)0x0) {
          piVar3 = (int *)*puVar7;
          if (piVar3 == extraout_r1) {
            *puVar7 = piVar2;
          }
          if (piVar3 != extraout_r1) {
            puVar7[1] = piVar2;
          }
          return piVar14;
        }
        *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar2;
        return piVar14;
      }
      if (piVar2 != (int *)*piVar3) goto code_r0x0c280956;
      iVar5 = FUN_0c278a10(piVar3 + 8);
      if (iVar5 == 0) {
        uVar11 = piVar14[0xe];
        piVar3 = (int *)0x0;
        if (-1 < (int)(uVar11 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        piVar14[0xe] = uVar11 & 0xfffffffb;
        if (-1 < (int)(uVar11 << 0x1c)) goto code_r0x0c280914;
        *(int *)(piVar14[3] + 4) = *(int *)(piVar14[3] + 4) + -1;
        iVar5 = piVar14[0xf];
      }
      else {
        piVar3 = (int *)FUN_0c278508(piVar3 + 8,&UNK_0c28087d);
        uVar11 = piVar14[0xe];
        if ((int)(uVar11 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar5 = piVar14[0xf];
      }
      if (iVar5 != 0) {
        return piVar3;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case '\x06':
      piVar3 = (int *)FUN_0c27bfcc();
      break;
    case '\a':
      piVar3 = (int *)FUN_0c27ed40();
      break;
    case '\b':
      piVar3 = (int *)FUN_0c2795ac();
      break;
    case '\t':
      piVar3 = (int *)FUN_0c27bd04();
      break;
    case '\n':
      piVar3 = (int *)FUN_0c280f10();
      break;
    case '\f':
      piVar3 = (int *)FUN_0c281098();
      break;
    case '\r':
      piVar3 = (int *)FUN_0c280eb0();
      break;
    case '\x0e':
      piVar3 = (int *)FUN_0c27dcf8();
      break;
    case '\x0f':
      piVar3 = (int *)FUN_0c27bafc();
      break;
    case '\x10':
      piVar3 = (int *)FUN_0c27cd48();
    }
    if ((~piVar14[0xe] & 1U) != 0) goto code_r0x0c2785b4;
    if (-1 < piVar14[0xe] << 0x1e) {
      piVar14[0xd] = *(int *)(piVar14[3] + 0xec);
      *(int **)(piVar14[3] + 0xec) = piVar2;
      return piVar3;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x95,0);
code_r0x0c2785b4:
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
LAB_0c2785ca:
  in_lr = 0xc2785d5;
  piVar2 = (int *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~piVar2[0xc] & 1U) == 0) {
    if (-1 < piVar2[0xc] << 0x1e) {
      piVar2[0xb] = *(int *)(piVar2[1] + 0xec);
      *(int **)(piVar2[1] + 0xec) = piVar2;
      return piVar2;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return (int *)0x7fffffff;
}


