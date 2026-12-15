// FUN_0c9e4f58 @ 0xc9e4f58  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c9e4f58(uint param_1,uint param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  uint uVar9;
  undefined4 unaff_r4;
  uint *puVar10;
  byte bVar11;
  int unaff_r5;
  int in_r12;
  uint *puVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined4 uVar12;
  
  if ((param_1 != 0) && (param_2 - 4 < 0x1d)) {
    if ((int)*(char *)(param_1 + 5) != param_2) {
      *(char *)(param_1 + 5) = (char)param_2;
      *(ushort *)(param_1 + 0x2f) = (ushort)(param_2 & 0xff) | (ushort)((param_2 & 0xff) << 8);
    }
    return param_1;
  }
  iVar14 = 0xc9e4f8f;
  uVar16 = FUN_0ca3dfe4(0x2ccf622c,0x205,0);
  iVar3 = (int)uVar16;
  *(undefined4 *)(unaff_r5 + 0x20) = unaff_r4;
  if ((int)((ulonglong)uVar16 >> 0x20) != 0) {
    piVar2 = (int *)(iVar3 + 8);
    iVar14 = *piVar2;
    uVar8 = *(uint *)(iVar3 + 0xc);
    do {
      if ((uVar8 & 4) != 0) {
        FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (0 < iVar14) {
        iVar6 = *piVar2;
        if (iVar6 == iVar14) {
          bVar15 = (bool)hasExclusiveAccess(piVar2);
          in_r12 = 1;
          if (bVar15) {
            in_r12 = 0;
            *piVar2 = iVar14 + -1;
          }
        }
        if (iVar6 == iVar14 && in_r12 == 0) {
          return 0;
        }
      }
      uVar8 = FUN_0ca67ca8(piVar2);
      if (uVar8 != 0xfffffffc) {
        return uVar8;
      }
      iVar14 = *piVar2;
      uVar8 = *(uint *)(iVar3 + 0xc);
    } while( true );
  }
  puVar13 = (uint *)(iVar3 + 8);
  uVar8 = *puVar13;
  if ((*(uint *)(iVar3 + 0xc) & 4) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    return 0xffffffb5;
  }
  if (-1 < (int)uVar8) {
    if (uVar8 == 0x7fffffff) {
      return 0xffffffb5;
    }
    ExclusiveAccess(puVar13);
    uVar5 = *puVar13;
    if (uVar5 == uVar8) {
      *puVar13 = uVar8 + 1;
      iVar14 = 0;
    }
    if (uVar5 == uVar8 && iVar14 == 0) {
      return 0;
    }
  }
  uVar8 = *(uint *)(iVar3 + 0xc) & 4;
  bVar11 = 0;
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    uVar12 = getBasePriority();
    bVar11 = (byte)uVar12;
  }
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority(0x80);
  }
  if (uVar8 == 0) {
    uVar5 = *puVar13;
    puVar10 = puVar13;
    do {
      if (uVar5 == 0x7fffffff) {
        uVar8 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(puVar13);
      uVar4 = *puVar13;
      bVar15 = uVar4 != uVar5;
      if (!bVar15) {
        *puVar13 = uVar5 + 1;
        puVar10 = (uint *)0x0;
      }
      uVar5 = uVar4;
    } while (bVar15 || puVar10 != (uint *)0x0);
    if (-1 < (int)uVar4) goto LAB_0ca68062;
  }
  else {
    uVar5 = 0;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 == 0) {
      uVar5 = *puVar13;
      lVar17 = CONCAT44(uVar5,puVar13);
      *puVar13 = uVar5 | 0x80000000;
      if (uVar5 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      lVar17 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar13 = (uint *)lVar17;
    uVar5 = (uint)((ulonglong)lVar17 >> 0x20) & 0x7fffffff;
    if (uVar5 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar12 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar5 + 2) = uVar1;
      puVar13 = puRam00000087;
      uVar4 = 0xb;
      uVar9 = 0;
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        uVar9 = getBasePriority();
      }
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar9,uVar8,uVar5,&stack0xffffffe0,uVar12);
        uVar7 = extraout_r1_00;
      }
      else {
        if (puRam0000000f == (uint *)0x0) {
          puRam00000087[2] = uRam0000000b;
        }
        else {
          *puRam0000000f = uRam0000000b;
        }
        if (uRam0000000b == 0) {
          puVar13[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar7 = puVar13[1] & 4;
        puVar10 = puVar13;
        if (uVar7 != 0) {
          puVar10 = (uint *)puVar13[2];
          if (puVar10 != (uint *)0x0) {
LAB_0ca68106:
            bVar15 = (bool)isCurrentModePrivileged();
            if (bVar15) {
              setBasePriority(uVar9 & 0xff);
            }
            return uVar4;
          }
          uVar4 = *puVar13;
          *puVar13 = uVar4 & 0x7fffffff;
          if ((int)uVar4 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar9,uVar8,uVar5,&stack0xffffffe0,uVar12);
          uVar7 = extraout_r1;
        }
        if ((int)*puVar10 < 0) {
          uVar8 = *puVar10;
          *puVar10 = uVar8 + 1;
          bVar15 = (bool)isCurrentModePrivileged();
          if (bVar15) {
            setBasePriority(uVar9 & 0xff);
          }
          return uVar8 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar17) {
      *puVar13 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar10 = (uint *)puVar13[2];
  if (puVar10 != (uint *)0x0) {
    uVar5 = *puVar10;
    if (uVar5 == 0) {
      puVar13[2] = 0;
      puVar13[3] = 0;
    }
    else {
      puVar13[2] = uVar5;
      *(undefined4 *)(uVar5 + 4) = 0;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    iVar14 = iRam200b8060;
    if (uVar8 != 0) {
      uVar8 = puVar13[2];
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      *puVar13 = puVar10[0xd] | uVar8 << 0x1f;
    }
    FUN_0ca6c034(puVar10 + 0x16);
    puVar10[0x1f] = 0;
    iVar3 = FUN_0ca665ac(puVar10);
    if (iVar3 != 0) {
      FUN_0ca67360(iRam200b8060,iVar14);
    }
  }
LAB_0ca68062:
  uVar8 = 0;
LAB_0ca68064:
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority((uint)bVar11);
  }
  return uVar8;
}


