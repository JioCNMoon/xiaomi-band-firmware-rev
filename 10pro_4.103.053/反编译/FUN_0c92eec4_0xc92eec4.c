// FUN_0c92eec4 @ 0xc92eec4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c92eec4(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar7;
  uint *puVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  int *unaff_r9;
  int *piVar12;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  int in_r12;
  bool bVar13;
  longlong lVar14;
  undefined1 *puStack_54;
  int iStack_50;
  int iStack_4c;
  int aiStack_48 [8];
  uint uStack_28;
  
  while( true ) {
    bVar13 = uRam200ebbc8 == param_4;
    if (bVar13) {
      bVar13 = (bool)hasExclusiveAccess(0x200ebbc8);
      if (bVar13) {
        uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
      }
      param_1 = (uint)!bVar13;
      bVar13 = param_1 == 0;
    }
    if (((bVar13) || (param_1 = FUN_0ca67ca8(0x200ebbc8), -1 < (int)param_1)) ||
       ((param_1 != 0xfffffffc && (param_1 != 0xffffff83)))) break;
    param_4 = 0x7fffffff;
  }
  iVar10 = 0x2011acd8;
  uRam2011ae80 = 0;
  if (cRam2011acd8 != '\0') {
    uVar11 = 0x2011acd9;
    uRam2011acd9 = 1;
    ExclusiveAccess(0x200ebbc8);
    bVar13 = uRam200ebbc8 != (uRam200ebbc8 & 0x7fffffff);
    if (!bVar13) {
      uRam200ebbc8 = 0x7fffffff;
      param_1 = 0;
    }
    if (bVar13 || param_1 != 0) {
      FUN_0ca67ffc(0x200ebbc8);
    }
    if (iRam2011acf0 << 0x1d < 0) {
      uVar4 = FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
      goto LAB_0c92f178;
    }
    if (iRam2011acec < 0) {
      FUN_0ca67ffc(0x2011acec);
    }
    else if (iRam2011acec != 0x7fffffff) {
      iRam2011acec = iRam2011acec + 1;
      ExclusiveAccess(0x2011acec);
      in_r12 = 0;
    }
    param_1 = FUN_0ca42b98(0x2011acdc);
    bVar13 = uRam200ebbc8 != 0x7fffffff;
    if (!bVar13) {
      bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
      param_1 = 1;
      if (bVar1) {
        param_1 = 0;
        uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (bVar13 || param_1 != 0) {
      do {
        param_1 = FUN_0ca67ca8(0x200ebbc8);
        if ((-1 < (int)param_1) || ((param_1 != 0xfffffffc && (param_1 != 0xffffff83)))) break;
        bVar13 = uRam200ebbc8 == 0x7fffffff;
        if (bVar13) {
          bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
          param_1 = 1;
          if (bVar1) {
            param_1 = 0;
            uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
      } while (!bVar13 || param_1 != 0);
    }
    cRam2011acd8 = '\0';
    uRam2011acd9 = 0;
  }
  ExclusiveAccess(0x200ebbc8);
  bVar13 = uRam200ebbc8 != (uRam200ebbc8 & 0x7fffffff);
  if (!bVar13) {
    uRam200ebbc8 = 0x7fffffff;
    param_1 = 0;
  }
  if (bVar13 || param_1 != 0) {
    param_1 = FUN_0ca67ffc(0x200ebbc8);
  }
  if (iRam2011ae84 == 0) {
    unaff_r10 = (undefined4 *)0x2011ae8c;
    unaff_r11 = (undefined4 *)0x2011ae94;
    puStack_54 = (undefined1 *)0x2011adfc;
  }
  else {
    bVar13 = uRam200ebbc8 != 0x7fffffff;
    if (!bVar13) {
      bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
      param_1 = 1;
      if (bVar1) {
        param_1 = 0;
        uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (bVar13 || param_1 != 0) {
      do {
        param_1 = FUN_0ca67ca8(0x200ebbc8);
        if ((-1 < (int)param_1) || ((param_1 != 0xfffffffc && (param_1 != 0xffffff83)))) break;
        bVar13 = uRam200ebbc8 == 0x7fffffff;
        if (bVar13) {
          bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
          param_1 = 1;
          if (bVar1) {
            param_1 = 0;
            uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
      } while (!bVar13 || param_1 != 0);
    }
    iStack_50 = 1 - iRam2011ae88;
    iStack_4c = iRam2011ae88;
    ExclusiveAccess(0x200ebbc8);
    bVar13 = uRam200ebbc8 != (uRam200ebbc8 & 0x7fffffff);
    if (!bVar13) {
      uRam200ebbc8 = 0x7fffffff;
      param_1 = 0;
    }
    if (bVar13 || param_1 != 0) {
      param_1 = FUN_0ca67ffc(0x200ebbc8);
    }
    unaff_r10 = (undefined4 *)0x2011ae8c;
    unaff_r11 = (undefined4 *)0x2011ae94;
    puStack_54 = (undefined1 *)0x2011adfc;
    piVar12 = &iStack_50;
    do {
      unaff_r9 = piVar12 + 1;
      iVar10 = *piVar12;
      bVar13 = uRam200ebbc8 != 0x7fffffff;
      if (!bVar13) {
        bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
        param_1 = 1;
        if (bVar1) {
          param_1 = 0;
          uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
      if (bVar13 || param_1 != 0) {
        do {
          uVar11 = FUN_0ca67ca8(0x200ebbc8);
          param_1 = uVar11;
          if ((-1 < (int)uVar11) || ((param_1 = uVar11 + 4, param_1 != 0 && (uVar11 != 0xffffff83)))
             ) break;
          bVar13 = uRam200ebbc8 == 0x7fffffff;
          if (bVar13) {
            bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
            param_1 = 1;
            if (bVar1) {
              param_1 = 0;
              uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
            }
          }
        } while (!bVar13 || param_1 != 0);
      }
      if ((unaff_r10[iVar10] == 0) || (uVar11 = unaff_r11[iVar10], uVar11 == 0)) {
        ExclusiveAccess(0x200ebbc8);
        bVar13 = uRam200ebbc8 == (uRam200ebbc8 & 0x7fffffff);
        if (bVar13) {
          uRam200ebbc8 = 0x7fffffff;
          param_1 = 0;
        }
        bVar13 = bVar13 && param_1 == 0;
        piVar12 = unaff_r9;
      }
      else {
        iVar3 = FUN_0ca28204(aiStack_48,0x2011adfc,0x17,0x1b4);
        if (iVar3 < 0) {
          param_1 = FUN_0ca4ef40(4,0,0x2cce03f4,0x200ebbb8,puStack_54);
        }
        else {
          uVar6 = unaff_r10[iVar10];
          ExclusiveAccess(0x200ebbc8);
          bVar13 = uRam200ebbc8 != (uRam200ebbc8 & 0x7fffffff);
          if (!bVar13) {
            uRam200ebbc8 = 0x7fffffff;
            in_r12 = 0;
          }
          if (bVar13 || in_r12 != 0) {
            FUN_0ca67ffc(0x200ebbc8);
          }
          if (0x13ff < uVar11) {
            uVar11 = 0x1400;
          }
          uVar4 = FUN_0ca2a6a0(aiStack_48,uVar6,uVar11);
          uVar7 = *(uint *)(iRam200b8060 + 0x34);
          bVar13 = uRam200ebbc8 != 0x7fffffff;
          if (!bVar13) {
            bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
            in_r12 = 1;
            if (bVar1) {
              in_r12 = 0;
              uRam200ebbc8 = uVar7;
            }
          }
          if (bVar13 || in_r12 != 0) {
            do {
              iVar3 = FUN_0ca67ca8(0x200ebbc8);
              if ((-1 < iVar3) || ((iVar3 != -4 && (iVar3 != -0x7d)))) break;
              bVar13 = uRam200ebbc8 != 0x7fffffff;
              if (!bVar13) {
                bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
                uVar7 = 1;
                if (bVar1) {
                  uVar7 = 0;
                  uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
                }
              }
            } while (bVar13 || uVar7 != 0);
          }
          if (uVar11 == uVar4) {
            unaff_r11[iVar10] = 0;
          }
          else {
LAB_0c92f178:
            FUN_0ca4ef40(4,0,0x2cce0418,0x200ebbb8,iVar10,uVar4,uVar11);
          }
          param_1 = FUN_0ca265b8(aiStack_48);
        }
        ExclusiveAccess(0x200ebbc8);
        bVar13 = uRam200ebbc8 == (uRam200ebbc8 & 0x7fffffff);
        piVar12 = unaff_r9;
        if (bVar13) {
          uRam200ebbc8 = 0x7fffffff;
          param_1 = 0;
          bVar13 = true;
        }
      }
      if (!bVar13) {
        param_1 = FUN_0ca67ffc(0x200ebbc8);
      }
    } while (piVar12 != aiStack_48);
    param_1 = FUN_0ca4ef40(6,0,0x2cce044c,0x200ebbb8);
  }
  bVar13 = uRam200ebbc8 != 0x7fffffff;
  if (!bVar13) {
    bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
    param_1 = 1;
    if (bVar1) {
      param_1 = 0;
      uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar13 || param_1 != 0) {
    do {
      iVar10 = FUN_0ca67ca8(0x200ebbc8);
      if ((-1 < iVar10) || ((iVar10 != -4 && (iVar10 != -0x7d)))) break;
      bVar13 = uRam200ebbc8 == 0x7fffffff;
      if (bVar13) {
        bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
        iVar10 = 1;
        if (bVar1) {
          iVar10 = 0;
          uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
    } while (!bVar13 || iVar10 != 0);
  }
  FUN_0ca57f88(*unaff_r10);
  uVar6 = unaff_r10[1];
  *unaff_r10 = 0;
  *unaff_r11 = 0;
  FUN_0ca57f88(uVar6);
  *puStack_54 = 0;
  iRam2011ae84 = 0;
  uRam2011acda = 0;
  uRam2011ad7c = 0;
  unaff_r10[1] = 0;
  unaff_r11[1] = 0;
  uRam2011acfc = 0;
  uVar11 = FUN_0ca4ecfc(0x200ebbb8,0x2cc39264,0x10);
  ExclusiveAccess(0x200ebbc8);
  bVar13 = uRam200ebbc8 == (uRam200ebbc8 & 0x7fffffff);
  if (bVar13) {
    uRam200ebbc8 = 0x7fffffff;
    uVar11 = 0;
  }
  if (bVar13 && uVar11 == 0) {
    return uVar11;
  }
  puVar5 = (uint *)0x200ebbc8;
  lVar14 = CONCAT44(uRam200ebbc8,0x200ebbc8);
  uVar11 = uRam200ebbcc & 4;
  bVar9 = 0;
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    uVar6 = getBasePriority();
    bVar9 = (byte)uVar6;
  }
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority(0x80);
  }
  uVar4 = uRam200ebbc8;
  if (uVar11 == 0) {
    do {
      uVar7 = uRam200ebbc8;
      if (uVar4 == 0x7fffffff) {
        uVar11 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200ebbc8);
      bVar13 = uRam200ebbc8 != uVar4;
      if (!bVar13) {
        in_r12 = 0;
        uRam200ebbc8 = uVar4 + 1;
      }
      uVar4 = uVar7;
    } while (bVar13 || in_r12 != 0);
    if (-1 < (int)uVar7) goto LAB_0ca68062;
  }
  else {
    uVar4 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if (uVar4 == 0) {
      uVar4 = uRam200ebbc8 | 0x80000000;
      bVar13 = uRam200ebbc8 == 0xffffffff;
      uRam200ebbc8 = uVar4;
      if (bVar13) goto LAB_0ca68030;
    }
    else {
      lVar14 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar5 = (uint *)lVar14;
    uVar4 = (uint)((ulonglong)lVar14 >> 0x20) & 0x7fffffff;
    if (uVar4 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar4 + 2) = uVar2;
      puVar5 = puRam00000087;
      uVar4 = 0xb;
      uVar7 = 0;
      bVar13 = (bool)isCurrentModePrivileged();
      if (bVar13) {
        uVar7 = getBasePriority();
      }
      bVar13 = (bool)isCurrentModePrivileged();
      if (bVar13) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      uStack_28 = uVar11;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar7);
        uVar11 = extraout_r1_00;
      }
      else {
        if (puRam0000000f == (uint *)0x0) {
          puRam00000087[2] = uRam0000000b;
        }
        else {
          *puRam0000000f = uRam0000000b;
        }
        if (uRam0000000b == 0) {
          puVar5[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar11 = puVar5[1] & 4;
        puVar8 = puVar5;
        if (uVar11 != 0) {
          puVar8 = (uint *)puVar5[2];
          if (puVar8 != (uint *)0x0) {
LAB_0ca68106:
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority(uVar7 & 0xff);
            }
            return uVar4;
          }
          uVar4 = *puVar5;
          *puVar5 = uVar4 & 0x7fffffff;
          if ((int)uVar4 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar7);
          uVar11 = extraout_r1;
        }
        if ((int)*puVar8 < 0) {
          uVar11 = *puVar8;
          *puVar8 = uVar11 + 1;
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(uVar7 & 0xff);
          }
          return uVar11 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar11);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar14) {
      *puVar5 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar8 = (uint *)puVar5[2];
  if (puVar8 != (uint *)0x0) {
    uVar4 = *puVar8;
    if (uVar4 == 0) {
      puVar5[2] = 0;
      puVar5[3] = 0;
    }
    else {
      puVar5[2] = uVar4;
      *(undefined4 *)(uVar4 + 4) = 0;
    }
    *puVar8 = 0;
    puVar8[1] = 0;
    iVar10 = iRam200b8060;
    if (uVar11 != 0) {
      uVar11 = puVar5[2];
      if (uVar11 != 0) {
        uVar11 = 1;
      }
      *puVar5 = puVar8[0xd] | uVar11 << 0x1f;
    }
    FUN_0ca6c034(puVar8 + 0x16);
    puVar8[0x1f] = 0;
    iVar3 = FUN_0ca665ac(puVar8);
    if (iVar3 != 0) {
      FUN_0ca67360(iRam200b8060,iVar10);
    }
  }
LAB_0ca68062:
  uVar11 = 0;
LAB_0ca68064:
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar9);
  }
  return uVar11;
}


