// FUN_0c92b1e0 @ 0xc92b1e0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c9445bc) */

uint FUN_0c92b1e0(uint param_1,int *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  uint *puVar13;
  byte bVar14;
  uint *unaff_r9;
  int in_r12;
  bool bVar16;
  longlong lVar17;
  undefined4 uStack_18;
  undefined4 uVar15;
  
  if ((char)param_2[1] == '\x01') {
    iVar3 = *param_2;
    if (iVar3 == 0) {
      return 0;
    }
    piVar8 = piRam200ebc40;
    if (piRam200ebc40 != (int *)0x200ebc40) {
      do {
        if (iVar3 == piVar8[2]) {
          if (*(char *)(iVar3 + 8) == '\0') {
            iVar3 = *(int *)piVar8[3];
            piVar9 = *(int **)(iVar3 + 0x14);
            uVar7 = (uint)*(byte *)((int *)piVar8[3] + 1) + *(int *)(iVar3 + 0xc);
            uVar2 = (**(code **)(*piVar9 + 8))(piVar9,uVar7 & 0xff,0);
            if ((int)uVar2 < 0) {
              FUN_0ca4ef40(3,0,0x2cce37b8,0x2ce0c4b0,0x2cce3780,uVar7);
              return uVar2;
            }
            return uVar2;
          }
          if (piVar8 == (int *)0xfffffff4) {
            FUN_0ca3dfe4(0x2ccea3c0,0x12d,0);
          }
          else {
            unaff_r9 = (uint *)0x200ebc48;
            do {
              bVar16 = uRam200ebc48 == 0x7fffffff;
              if ((bVar16) && (bVar16 = (bool)hasExclusiveAccess(0x200ebc48), bVar16)) {
                uRam200ebc48 = *(uint *)(iRam200b8060 + 0x34);
              }
            } while (((!bVar16) && (iVar3 = FUN_0ca67ca8(0x200ebc48), iVar3 < 0)) &&
                    ((iVar3 == -4 || (iVar3 == -0x7d))));
            bVar14 = *(byte *)((int)piVar8 + 0x15);
            for (piVar9 = (int *)iRam200ebc58; piVar9 != (int *)0x200ebc58; piVar9 = (int *)*piVar9)
            {
              piVar12 = piVar9 + -3;
              uVar2 = FUN_0c9444f0(piVar9[-1]);
              if (uVar2 == bVar14) {
                if ((char)piVar8[5] == '\0') {
                  uVar2 = FUN_0ca4ef40(6,0,0x2ccea4a0,0x2ce0da8c,0x2ccea418,
                                       *(undefined1 *)((int)piVar8 + 0x15),*piVar12);
                }
                else {
                  *(char *)(piVar8 + 5) = (char)piVar8[5] + -1;
                  iVar3 = *piVar12;
                  *piVar12 = iVar3 + -1;
                  if (iVar3 + -1 < 1) {
                    uVar2 = FUN_0c9445a8(piVar9[-1],0);
                    uVar7 = uVar2;
                    goto LAB_0c957b58;
                  }
                }
                uVar7 = 0;
LAB_0c957b58:
                ExclusiveAccess(0x200ebc48);
                bVar16 = uRam200ebc48 != (uRam200ebc48 & 0x7fffffff);
                if (!bVar16) {
                  uRam200ebc48 = 0x7fffffff;
                  uVar2 = 0;
                }
                if (bVar16 || uVar2 != 0) {
                  FUN_0ca67ffc(0x200ebc48);
                }
                return uVar7;
              }
            }
          }
          iVar3 = FUN_0ca4ef40(3,0,0x2ccea474,0x2ce0da8c,0x2ccea418);
          ExclusiveAccess(unaff_r9);
          bVar16 = *unaff_r9 != (*unaff_r9 & 0x7fffffff);
          if (!bVar16) {
            *unaff_r9 = 0x7fffffff;
            iVar3 = 0;
          }
          if (bVar16 || iVar3 != 0) {
            FUN_0ca67ffc(0x200ebc48);
          }
          return 0xffffffea;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x200ebc40);
    }
    uStack_18 = 0x2ccea2e4;
    FUN_0ca4ef40(3,0,0x2ccea338,0x2ce0da3c);
    return 0xffffffea;
  }
  if ((char)param_2[1] != '\x02') {
    return param_1;
  }
  puVar11 = (uint *)(param_1 + 0x58);
  uVar2 = param_1;
  do {
    bVar16 = *puVar11 == 0x7fffffff;
    if (bVar16) {
      bVar16 = (bool)hasExclusiveAccess(puVar11);
      if (bVar16) {
        *puVar11 = *(uint *)(iRam200b8060 + 0x34);
      }
      uVar2 = (uint)!bVar16;
      bVar16 = uVar2 == 0;
    }
  } while (((!bVar16) && (uVar2 = FUN_0ca67ca8(puVar11), (int)uVar2 < 0)) &&
          ((uVar2 == 0xfffffffc || (uVar2 == 0xffffff83))));
  if (*(char *)((int)param_2 + 5) != '\0') {
    uVar2 = FUN_0c9f4d60(*param_2);
    if ((int)uVar2 < 0) {
      ExclusiveAccess(puVar11);
      bVar16 = *puVar11 != (*puVar11 & 0x7fffffff);
      uVar7 = uVar2;
      if (!bVar16) {
        *puVar11 = 0x7fffffff;
        uVar7 = 0;
      }
      if (bVar16 || uVar7 != 0) {
        FUN_0ca67ffc(puVar11);
      }
      uVar2 = FUN_0ca4ef40(0x1403,0,0x2ccdf2a8,0x2ce0b898,0x2ccdf080,uVar2);
      return uVar2;
    }
    *(undefined1 *)((int)param_2 + 5) = 0;
  }
  ExclusiveAccess(puVar11);
  bVar16 = *puVar11 == (*puVar11 & 0x7fffffff);
  if (bVar16) {
    *puVar11 = 0x7fffffff;
    uVar2 = 0;
  }
  if (bVar16 && uVar2 == 0) {
    return uVar2;
  }
  uVar2 = *(uint *)(param_1 + 0x5c) & 4;
  bVar14 = 0;
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    uVar15 = getBasePriority();
    bVar14 = (byte)uVar15;
  }
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    setBasePriority(0x80);
  }
  if (uVar2 == 0) {
    uVar7 = *puVar11;
    do {
      if (uVar7 == 0x7fffffff) {
        uVar2 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(puVar11);
      uVar5 = *puVar11;
      bVar16 = uVar5 != uVar7;
      if (!bVar16) {
        *puVar11 = uVar7 + 1;
        in_r12 = 0;
      }
      uVar7 = uVar5;
    } while (bVar16 || in_r12 != 0);
    if (-1 < (int)uVar5) goto LAB_0ca68062;
  }
  else {
    uVar7 = 0;
    bVar16 = (bool)isCurrentModePrivileged();
    if (bVar16) {
      uVar7 = getCurrentExceptionNumber();
      uVar7 = uVar7 & 0x1f;
    }
    if (uVar7 == 0) {
      uVar7 = *puVar11;
      lVar17 = CONCAT44(uVar7,puVar11);
      *puVar11 = uVar7 | 0x80000000;
      if (uVar7 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      lVar17 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar11 = (uint *)lVar17;
    uVar7 = (uint)((ulonglong)lVar17 >> 0x20) & 0x7fffffff;
    if (uVar7 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar15 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar7 + 2) = uVar1;
      puVar11 = puRam00000087;
      uVar5 = 0xb;
      uVar10 = 0;
      bVar16 = (bool)isCurrentModePrivileged();
      if (bVar16) {
        uVar10 = getBasePriority();
      }
      bVar16 = (bool)isCurrentModePrivileged();
      if (bVar16) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar10,uVar2,uVar7,&uStack_18,uVar15);
        uVar6 = extraout_r1_00;
      }
      else {
        if (puRam0000000f == (uint *)0x0) {
          puRam00000087[2] = uRam0000000b;
        }
        else {
          *puRam0000000f = uRam0000000b;
        }
        if (uRam0000000b == 0) {
          puVar11[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar6 = puVar11[1] & 4;
        puVar13 = puVar11;
        if (uVar6 != 0) {
          puVar13 = (uint *)puVar11[2];
          if (puVar13 != (uint *)0x0) {
LAB_0ca68106:
            bVar16 = (bool)isCurrentModePrivileged();
            if (bVar16) {
              setBasePriority(uVar10 & 0xff);
            }
            return uVar5;
          }
          uVar5 = *puVar11;
          *puVar11 = uVar5 & 0x7fffffff;
          if ((int)uVar5 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar10,uVar2,uVar7,&uStack_18,uVar15);
          uVar6 = extraout_r1;
        }
        if ((int)*puVar13 < 0) {
          uVar2 = *puVar13;
          *puVar13 = uVar2 + 1;
          bVar16 = (bool)isCurrentModePrivileged();
          if (bVar16) {
            setBasePriority(uVar10 & 0xff);
          }
          return uVar2 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar6);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar17) {
      *puVar11 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar13 = (uint *)puVar11[2];
  if (puVar13 != (uint *)0x0) {
    uVar7 = *puVar13;
    if (uVar7 == 0) {
      puVar11[2] = 0;
      puVar11[3] = 0;
    }
    else {
      puVar11[2] = uVar7;
      *(undefined4 *)(uVar7 + 4) = 0;
    }
    *puVar13 = 0;
    puVar13[1] = 0;
    iVar3 = iRam200b8060;
    if (uVar2 != 0) {
      uVar2 = puVar11[2];
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      *puVar11 = puVar13[0xd] | uVar2 << 0x1f;
    }
    FUN_0ca6c034(puVar13 + 0x16);
    puVar13[0x1f] = 0;
    iVar4 = FUN_0ca665ac(puVar13);
    if (iVar4 != 0) {
      FUN_0ca67360(iRam200b8060,iVar3);
    }
  }
LAB_0ca68062:
  uVar2 = 0;
LAB_0ca68064:
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    setBasePriority((uint)bVar14);
  }
  return uVar2;
}


