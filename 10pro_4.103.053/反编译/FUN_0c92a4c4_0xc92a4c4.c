// FUN_0c92a4c4 @ 0xc92a4c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c92a668) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint * FUN_0c92a4c4(int param_1,int *param_2,int param_3)

{
  int **ppiVar1;
  uint uVar2;
  int **ppiVar3;
  undefined2 uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int **ppiVar8;
  undefined4 extraout_r1;
  uint *puVar9;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  byte bVar14;
  int **unaff_r5;
  int *piVar16;
  int *unaff_r6;
  int in_r12;
  bool bVar17;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined8 uVar18;
  longlong lVar19;
  undefined4 uVar15;
  
  if (param_1 != 0) {
    if ((param_2 != (int *)0x0) && (param_3 != 0)) {
      FUN_0ca68398(&uRam2011aca0);
      ppiVar3 = (int **)*piRam2011acd0;
      ppiVar8 = piRam2011acd0;
      if (piRam2011acd0 != &piRam2011acd0) {
        do {
          ppiVar1 = ppiVar3;
          if ((0 < (int)ppiVar8[2]) && (iVar5 = func_0x0c597140(ppiVar8 + 3,param_1), iVar5 == 0)) {
            piVar16 = ppiVar8[-1];
            while (piVar16 != (int *)0x0) {
              piVar12 = (int *)piVar16[1];
              (*(code *)*piVar16)(piVar16,param_3,param_2);
              piVar16 = piVar12;
            }
            break;
          }
          ppiVar3 = (int **)*ppiVar1;
          ppiVar8 = ppiVar1;
        } while (ppiVar1 != &piRam2011acd0);
      }
      puVar6 = &uRam2011aca0;
      piVar16 = &iRam200b8060;
      uVar11 = *(uint *)(iRam200b8060 + 0x34);
      do {
        bVar17 = uRam2011aca0 == 0x7fffffff;
        if (bVar17) {
          bVar17 = (bool)hasExclusiveAccess(0x2011aca0);
          if (bVar17) {
            uRam2011aca0 = uVar11;
          }
          puVar6 = (uint *)(uint)!bVar17;
          bVar17 = puVar6 == (uint *)0x0;
        }
        if (!bVar17) goto LAB_0ca685e6;
        do {
          if (iRam2011acc0 == *(int *)(*piVar16 + 0x34)) {
            iRam2011acc8 = iRam2011acc8 + -1;
            if ((0 < iRam2011acc8) || (iRam2011acc0 = -1, iRam2011acc4 < 1)) goto LAB_0ca6851a;
            piVar16 = (int *)0x0;
            iVar5 = iRam2011acc4;
            while (puVar6 = (uint *)(iRam2011acb4 << 0x1d), -1 < (int)puVar6) {
              if (iRam2011acb0 < 0) {
                puVar6 = (uint *)FUN_0ca67ffc(&iRam2011acb0);
                iVar5 = iRam2011acc4;
              }
              else if (iRam2011acb0 != 0x7fffffff) {
                iRam2011acb0 = iRam2011acb0 + 1;
                ExclusiveAccess(0x2011acb0);
                puVar6 = (uint *)0x0;
                iVar5 = iRam2011acc4;
              }
              piVar16 = (int *)((int)piVar16 + 1);
              if (iVar5 <= (int)piVar16) goto LAB_0ca6851a;
            }
LAB_0ca685d0:
            FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
          }
          else {
            piVar16 = piRam2011accc;
            if (0 < (int)piRam2011accc) {
              piRam2011accc = (int *)((int)piRam2011accc + -1);
              if ((piRam2011accc == (int *)0x0) && (0 < iRam2011acc4)) {
                piVar16 = (int *)0x0;
                iVar5 = iRam2011acc4;
                while (-1 < iRam2011acb4 << 0x1d) {
                  if (iRam2011acb0 < 0) {
                    puVar6 = (uint *)FUN_0ca67ffc(&iRam2011acb0);
                    iVar5 = iRam2011acc4;
                  }
                  else if (iRam2011acb0 != 0x7fffffff) {
                    iRam2011acb0 = iRam2011acb0 + 1;
                    ExclusiveAccess(0x2011acb0);
                    puVar6 = (uint *)0x0;
                    iVar5 = iRam2011acc4;
                  }
                  piVar16 = (int *)((int)piVar16 + 1);
                  if (iVar5 <= (int)piVar16) goto LAB_0ca6851a;
                }
                goto LAB_0ca685d0;
              }
LAB_0ca6851a:
              ExclusiveAccess(0x2011aca0);
              bVar17 = uRam2011aca0 == (uRam2011aca0 & 0x7fffffff);
              if (bVar17) {
                uRam2011aca0 = 0x7fffffff;
                puVar6 = (uint *)0x0;
              }
              lVar19 = CONCAT44(uRam2011aca0,&uRam2011aca0);
              if (bVar17 && puVar6 == (uint *)0x0) {
                return puVar6;
              }
              puVar6 = &uRam2011aca0;
              uVar11 = uRam2011aca4 & 4;
              bVar14 = 0;
              bVar17 = (bool)isCurrentModePrivileged();
              if (bVar17) {
                uVar15 = getBasePriority();
                bVar14 = (byte)uVar15;
              }
              bVar17 = (bool)isCurrentModePrivileged();
              if (bVar17) {
                setBasePriority(0x80);
              }
              uVar10 = uRam2011aca0;
              if (uVar11 == 0) goto LAB_0ca68074;
              uVar10 = 0;
              bVar17 = (bool)isCurrentModePrivileged();
              if (bVar17) {
                uVar10 = getCurrentExceptionNumber();
                uVar10 = uVar10 & 0x1f;
              }
              if (uVar10 == 0) {
                uVar10 = uRam2011aca0 | 0x80000000;
                bVar17 = uRam2011aca0 == 0xffffffff;
                puVar6 = &uRam2011aca0;
                uRam2011aca0 = uVar10;
                if (bVar17) goto LAB_0ca68030;
              }
              else {
                lVar19 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
              }
              puVar6 = (uint *)lVar19;
              uVar10 = (uint)((ulonglong)lVar19 >> 0x20) & 0x7fffffff;
              if (uVar10 != *(uint *)(iRam200b8060 + 0x34)) {
                uVar4 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
                *(undefined2 *)(uVar10 + 2) = uVar4;
                puVar6 = puRam00000087;
                puVar13 = (uint *)0xb;
                uVar11 = 0;
                bVar17 = (bool)isCurrentModePrivileged();
                if (bVar17) {
                  uVar11 = getBasePriority();
                }
                bVar17 = (bool)isCurrentModePrivileged();
                if (bVar17) {
                  setBasePriority(0x80);
                }
                if (cRam00000053 != '\x05') goto LAB_0ca68106;
                if (puRam00000087 == (uint *)0x0) {
                  FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar11);
                  uVar10 = extraout_r1_01;
                }
                else {
                  puVar9 = (uint *)CONCAT22(uRam00000011,uRam0000000f);
                  if (puVar9 == (uint *)0x0) {
                    puRam00000087[2] = uRam0000000b;
                  }
                  else {
                    *puVar9 = uRam0000000b;
                  }
                  if (uRam0000000b == 0) {
                    puVar6[3] = (uint)puVar9;
                  }
                  else {
                    *(uint **)(uRam0000000b + 4) = puVar9;
                  }
                  uRam0000000b = 0;
                  uRam0000000f = 0;
                  uRam00000011 = 0;
                  uVar10 = puVar6[1] & 4;
                  puVar9 = puVar6;
                  if (uVar10 != 0) {
                    puVar9 = (uint *)puVar6[2];
                    if (puVar9 != (uint *)0x0) {
LAB_0ca68106:
                      bVar17 = (bool)isCurrentModePrivileged();
                      if (bVar17) {
                        setBasePriority(uVar11 & 0xff);
                      }
                      return puVar13;
                    }
                    puVar13 = (uint *)*puVar6;
                    *puVar6 = (uint)puVar13 & 0x7fffffff;
                    if ((int)puVar13 < 0) goto LAB_0ca68106;
                    FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar11);
                    uVar10 = extraout_r1_00;
                  }
                  if ((int)*puVar9 < 0) {
                    uVar10 = *puVar9;
                    *puVar9 = uVar10 + 1;
                    bVar17 = (bool)isCurrentModePrivileged();
                    if (bVar17) {
                      setBasePriority(uVar11 & 0xff);
                    }
                    return (uint *)(uVar10 + 1);
                  }
                }
                FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar10);
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              if (lVar19 < 0) goto LAB_0ca68030;
              *puVar6 = 0x7fffffff;
              goto LAB_0ca68062;
            }
          }
          FUN_0ca3dfe4(0x2ccff470,0xb1,0);
LAB_0ca685e6:
          puVar6 = (uint *)FUN_0ca67ca8(&uRam2011aca0);
        } while ((-1 < (int)puVar6) ||
                ((puVar6 != (uint *)0xfffffffc && (puVar6 != (uint *)0xffffff83))));
        uVar11 = *(uint *)(*piVar16 + 0x34);
      } while( true );
    }
    param_1 = FUN_0ca3dfe4(0x2ccdee58,0x7f,0);
    unaff_r6 = param_2;
  }
  FUN_0ca3dfe4(0x2ccdee58,0x7e,param_1);
  coprocessor_function(0xc,5,6,in_cr2,in_cr8,in_cr13);
  if (iRam00000019 == 0) {
    FUN_0ca3dfe4(0x2ccdee58,0x95,0,&stack0x000001a0);
  }
  else if (CONCAT22(uRam00000013,uRam00000011) != 0) {
    uVar18 = FUN_0ca58054(0x10);
    unaff_r6 = (int *)uVar18;
    if (unaff_r6 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccdee94,0x2ce0b728);
      return (uint *)0xfffffff4;
    }
    unaff_r6[3] = 0x11;
    *unaff_r6 = 0xc92a4b1;
    unaff_r6[2] = uRam00000015;
    puVar6 = (uint *)FUN_0c92a8d0(0x2011ab70,(int)((ulonglong)uVar18 >> 0x20),0x11);
    if ((int)puVar6 < 0) {
      FUN_0ca57f88(unaff_r6);
      FUN_0ca4ef40(3,0,0x2ccdeed0,0x2ce0b728);
      return puVar6;
    }
    FUN_0ca68624(&uRam2011aca0);
    iVar5 = iRam00000019;
    ppiVar3 = (int **)*piRam2011acd0;
    ppiVar8 = piRam2011acd0;
    if (piRam2011acd0 != &piRam2011acd0) {
      do {
        ppiVar1 = ppiVar3;
        unaff_r5 = ppiVar8 + -2;
        if ((0 < (int)ppiVar8[2]) && (iVar7 = func_0x0c597140(ppiVar8 + 3,iVar5), iVar7 == 0))
        goto LAB_0c92a5fa;
        ppiVar3 = (int **)*ppiVar1;
        ppiVar8 = ppiVar1;
      } while (ppiVar1 != &piRam2011acd0);
    }
    FUN_0ca4ef40(6,0,0x2ccdeefc,0x2ce0b728);
    iVar5 = iRam00000019;
    piVar16 = (int *)func_0x0c5975d8(iRam00000019);
    unaff_r5 = (int **)FUN_0ca58054((int)piVar16 + 0x15);
    if (unaff_r5 != (int **)0x0) {
      unaff_r5[4] = piVar16;
      func_0x0c595e30(unaff_r5 + 5,iVar5);
      *unaff_r5 = (int *)0x0;
      unaff_r5[1] = (int *)0x0;
      unaff_r5[2] = (int *)piRam2011acd0;
      unaff_r5[3] = (int *)&piRam2011acd0;
      piRam2011acd0[1] = (int *)(unaff_r5 + 2);
      piRam2011acd0 = unaff_r5 + 2;
LAB_0c92a5fa:
      piVar16 = unaff_r5[1];
      ppiVar8 = unaff_r5 + 1;
      if (piVar16 == (int *)0x0) {
LAB_0c92a618:
        unaff_r6[1] = (int)piVar16;
        *ppiVar8 = unaff_r6;
      }
      else if (unaff_r6 != piVar16) {
        do {
          if (piVar16[2] < unaff_r6[2]) goto LAB_0c92a618;
          ppiVar8 = (int **)(piVar16 + 1);
          piVar16 = (int *)piVar16[1];
          if (piVar16 == (int *)0x0) goto LAB_0c92a618;
        } while (piVar16 != unaff_r6);
      }
      piVar16 = *unaff_r5;
      *unaff_r5 = (int *)((int)piVar16 + 1);
      if ((int *)((int)piVar16 + 1) == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccdefb0,0x2ce0b728);
      }
      FUN_0ca6876c(&uRam2011aca0);
      return (uint *)0x0;
    }
    goto LAB_0c92a6de;
  }
  FUN_0ca3dfe4(0x2ccdee58,0x96);
LAB_0c92a6de:
  FUN_0ca4ef40(3,0,0x2ccdef2c,0x2ce0b70c);
  FUN_0ca4ef40(3,0,0x2ccdef58,0x2ce0b728);
  FUN_0ca6876c(&uRam2011aca0);
  FUN_0c92a9e4(0x2011ab70,extraout_r1,0x11,unaff_r5);
  FUN_0ca57f88(unaff_r6);
  FUN_0ca4ef40(3,0,0x2ccdef8c,0x2ce0b728);
  return (uint *)0xfffffff4;
  while( true ) {
    ExclusiveAccess(0x2011aca0);
    bVar17 = uRam2011aca0 == uVar10;
    if (bVar17) {
      in_r12 = 0;
      uRam2011aca0 = uVar10 + 1;
    }
    uVar10 = uVar2;
    if (bVar17 && in_r12 == 0) break;
LAB_0ca68074:
    uVar2 = uRam2011aca0;
    if (uVar10 == 0x7fffffff) {
      puVar6 = (uint *)0xffffffb5;
      goto LAB_0ca68064;
    }
  }
  if ((int)uVar2 < 0) {
LAB_0ca68030:
    puVar13 = (uint *)puVar6[2];
    if (puVar13 != (uint *)0x0) {
      uVar10 = *puVar13;
      if (uVar10 == 0) {
        puVar6[2] = 0;
        puVar6[3] = 0;
      }
      else {
        puVar6[2] = uVar10;
        *(undefined4 *)(uVar10 + 4) = 0;
      }
      *puVar13 = 0;
      puVar13[1] = 0;
      iVar5 = iRam200b8060;
      if (uVar11 != 0) {
        uVar11 = puVar6[2];
        if (uVar11 != 0) {
          uVar11 = 1;
        }
        *puVar6 = puVar13[0xd] | uVar11 << 0x1f;
      }
      FUN_0ca6c034(puVar13 + 0x16);
      puVar13[0x1f] = 0;
      iVar7 = FUN_0ca665ac(puVar13);
      if (iVar7 != 0) {
        FUN_0ca67360(iRam200b8060,iVar5);
      }
    }
  }
LAB_0ca68062:
  puVar6 = (uint *)0x0;
LAB_0ca68064:
  bVar17 = (bool)isCurrentModePrivileged();
  if (bVar17) {
    setBasePriority((uint)bVar14);
  }
  return puVar6;
}


