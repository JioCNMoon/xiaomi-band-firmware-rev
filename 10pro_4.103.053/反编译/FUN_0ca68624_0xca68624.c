// FUN_0ca68624 @ 0xca68624  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca68624(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  byte bVar11;
  uint uVar13;
  int in_r12;
  bool bVar14;
  undefined8 uVar15;
  undefined4 uVar12;
  
  uVar13 = *(uint *)(iRam200b8060 + 0x34);
  bVar14 = *param_1 == 0x7fffffff;
  if (bVar14) {
    bVar1 = (bool)hasExclusiveAccess(param_1);
    param_2 = 1;
    if (bVar1) {
      param_2 = 0;
      *param_1 = uVar13;
    }
  }
  puVar10 = param_1;
  if (bVar14) {
    bVar14 = param_2 == 0;
  }
  while (uVar15 = CONCAT44(param_2,puVar10), !bVar14) {
    uVar15 = FUN_0ca67ca8(param_1);
    iVar7 = (int)uVar15;
    if (-1 < iVar7) break;
    puVar10 = (uint *)(iVar7 + 4);
    uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),puVar10);
    if ((puVar10 != (uint *)0x0) && (iVar7 != -0x7d)) break;
    param_2 = *param_1;
    bVar14 = param_2 == 0x7fffffff;
    if (bVar14) {
      bVar14 = (bool)hasExclusiveAccess(param_1);
      if (bVar14) {
        *param_1 = *(uint *)(iRam200b8060 + 0x34);
      }
      puVar10 = (uint *)(uint)!bVar14;
      bVar14 = puVar10 == (uint *)0x0;
    }
  }
  puVar10 = param_1 + 4;
  while( true ) {
    iVar7 = (int)((ulonglong)uVar15 >> 0x20);
    uVar4 = (uint)uVar15;
    if (((int)param_1[0xb] < 1) && ((uVar9 = param_1[10], (int)uVar9 < 1 || (param_1[8] == uVar13)))
       ) goto LAB_0ca686d2;
    param_1[9] = param_1[9] + 1;
    ExclusiveAccess(param_1);
    bVar14 = *param_1 != (*param_1 & 0x7fffffff);
    if (!bVar14) {
      *param_1 = 0x7fffffff;
      iVar7 = 0;
    }
    if (bVar14 || iVar7 != 0) {
      uVar4 = FUN_0ca67ffc(param_1);
    }
    uVar9 = *puVar10;
    if ((int)(param_1[5] << 0x1d) < 0) break;
    if ((int)uVar9 < 1) {
LAB_0ca686be:
      uVar15 = FUN_0ca67ca8(puVar10);
    }
    else {
      uVar8 = *puVar10;
      if (uVar8 == uVar9) {
        bVar14 = (bool)hasExclusiveAccess(puVar10);
        uVar4 = 1;
        if (bVar14) {
          uVar4 = 0;
          *puVar10 = uVar9 - 1;
        }
      }
      uVar15 = CONCAT44(uVar8,uVar4);
      if (uVar8 != uVar9 || uVar4 != 0) goto LAB_0ca686be;
    }
    uVar9 = (uint)((ulonglong)uVar15 >> 0x20);
    uVar4 = (uint)uVar15;
    bVar14 = *param_1 == 0x7fffffff;
    if (bVar14) {
      bVar1 = (bool)hasExclusiveAccess(param_1);
      uVar9 = 1;
      if (bVar1) {
        uVar9 = 0;
        *param_1 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (bVar14) {
      bVar14 = uVar9 == 0;
    }
    while (uVar15 = CONCAT44(uVar9,uVar4), !bVar14) {
      uVar15 = FUN_0ca67ca8(param_1);
      uVar4 = (uint)uVar15;
      if ((-1 < (int)uVar4) || ((uVar4 != 0xfffffffc && (uVar4 != 0xffffff83)))) break;
      uVar9 = *param_1;
      bVar14 = uVar9 == 0x7fffffff;
      if (bVar14) {
        bVar14 = (bool)hasExclusiveAccess(param_1);
        if (bVar14) {
          *param_1 = *(uint *)(iRam200b8060 + 0x34);
        }
        uVar4 = (uint)!bVar14;
        bVar14 = uVar4 == 0;
      }
    }
    param_1[9] = param_1[9] - 1;
  }
  uVar4 = FUN_0ca3dfe4(0x2ccdfc00,0x274,0,uVar9,param_4);
LAB_0ca686d2:
  param_1[10] = uVar9 + 1;
  param_1[8] = uVar13;
  ExclusiveAccess(param_1);
  bVar14 = *param_1 == (*param_1 & 0x7fffffff);
  if (bVar14) {
    *param_1 = 0x7fffffff;
    uVar4 = 0;
  }
  if (bVar14 && uVar4 == 0) {
    return uVar4;
  }
  uVar13 = param_1[1] & 4;
  bVar11 = 0;
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    uVar12 = getBasePriority();
    bVar11 = (byte)uVar12;
  }
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority(0x80);
  }
  if (uVar13 == 0) {
    uVar4 = *param_1;
    do {
      if (uVar4 == 0x7fffffff) {
        uVar13 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(param_1);
      uVar9 = *param_1;
      bVar14 = uVar9 != uVar4;
      if (!bVar14) {
        *param_1 = uVar4 + 1;
        in_r12 = 0;
      }
      uVar4 = uVar9;
    } while (bVar14 || in_r12 != 0);
    if (-1 < (int)uVar9) goto LAB_0ca68062;
  }
  else {
    uVar4 = 0;
    bVar14 = (bool)isCurrentModePrivileged();
    if (bVar14) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if (uVar4 == 0) {
      uVar4 = *param_1;
      *param_1 = uVar4 | 0x80000000;
      if (uVar4 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      uVar15 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
      uVar4 = (uint)((ulonglong)uVar15 >> 0x20);
      param_1 = (uint *)uVar15;
    }
    uVar9 = uVar4 & 0x7fffffff;
    if (uVar9 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar12 = 0xca680e9;
      uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar9 + 2) = uVar2;
      puVar10 = puRam00000087;
      uVar4 = 0xb;
      uVar8 = 0;
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        uVar8 = getBasePriority();
      }
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar8,uVar13,uVar9,&stack0xffffffe8,uVar12);
        uVar5 = extraout_r1_00;
      }
      else {
        if (puRam0000000f == (uint *)0x0) {
          puRam00000087[2] = uRam0000000b;
        }
        else {
          *puRam0000000f = uRam0000000b;
        }
        if (uRam0000000b == 0) {
          puVar10[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar5 = puVar10[1] & 4;
        puVar6 = puVar10;
        if (uVar5 != 0) {
          puVar6 = (uint *)puVar10[2];
          if (puVar6 != (uint *)0x0) {
LAB_0ca68106:
            bVar14 = (bool)isCurrentModePrivileged();
            if (bVar14) {
              setBasePriority(uVar8 & 0xff);
            }
            return uVar4;
          }
          uVar4 = *puVar10;
          *puVar10 = uVar4 & 0x7fffffff;
          if ((int)uVar4 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar8,uVar13,uVar9,&stack0xffffffe8,uVar12);
          uVar5 = extraout_r1;
        }
        if ((int)*puVar6 < 0) {
          uVar13 = *puVar6;
          *puVar6 = uVar13 + 1;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            setBasePriority(uVar8 & 0xff);
          }
          return uVar13 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < (int)uVar4) {
      *param_1 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar10 = (uint *)param_1[2];
  if (puVar10 != (uint *)0x0) {
    uVar4 = *puVar10;
    if (uVar4 == 0) {
      param_1[2] = 0;
      param_1[3] = 0;
    }
    else {
      param_1[2] = uVar4;
      *(undefined4 *)(uVar4 + 4) = 0;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    iVar7 = iRam200b8060;
    if (uVar13 != 0) {
      uVar13 = param_1[2];
      if (uVar13 != 0) {
        uVar13 = 1;
      }
      *param_1 = puVar10[0xd] | uVar13 << 0x1f;
    }
    FUN_0ca6c034(puVar10 + 0x16);
    puVar10[0x1f] = 0;
    iVar3 = FUN_0ca665ac(puVar10);
    if (iVar3 != 0) {
      FUN_0ca67360(iRam200b8060,iVar7);
    }
  }
LAB_0ca68062:
  uVar13 = 0;
LAB_0ca68064:
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority((uint)bVar11);
  }
  return uVar13;
}


