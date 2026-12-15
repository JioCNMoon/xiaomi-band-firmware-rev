// FUN_0ca68398 @ 0xca68398  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0ca68398(uint *param_1)

{
  bool bVar1;
  undefined2 uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  int in_r12;
  bool bVar14;
  undefined8 uVar15;
  undefined4 uVar13;
  
  uVar10 = *(uint *)(iRam200b8060 + 0x34);
  uVar8 = *param_1;
  puVar5 = param_1;
  while( true ) {
    bVar14 = uVar8 == 0x7fffffff;
    if (bVar14) {
      bVar14 = (bool)hasExclusiveAccess(param_1);
      if (bVar14) {
        *param_1 = uVar10;
      }
      puVar5 = (uint *)(uint)!bVar14;
      bVar14 = puVar5 == (uint *)0x0;
    }
    if (((bVar14) || (puVar3 = (uint *)FUN_0ca67ca8(param_1), puVar5 = puVar3, -1 < (int)puVar3)) ||
       ((puVar5 = puVar3 + 1, puVar5 != (uint *)0x0 && (puVar3 != (uint *)0xffffff83)))) break;
    uVar10 = *(uint *)(iRam200b8060 + 0x34);
    uVar8 = *param_1;
  }
  uVar15 = CONCAT44(param_1[8],puVar5);
  uVar10 = param_1[10];
  if (param_1[8] == *(uint *)(iRam200b8060 + 0x34)) {
LAB_0ca6846a:
    param_1[10] = uVar10 + 1;
  }
  else {
    if (0 < (int)uVar10) {
      uVar10 = param_1[9];
      puVar3 = param_1 + 4;
      do {
        iVar9 = (int)((ulonglong)uVar15 >> 0x20);
        iVar4 = (int)uVar15;
        param_1[9] = uVar10 + 1;
        ExclusiveAccess(param_1);
        bVar14 = *param_1 != (*param_1 & 0x7fffffff);
        if (!bVar14) {
          *param_1 = 0x7fffffff;
          iVar9 = 0;
        }
        if (bVar14 || iVar9 != 0) {
          iVar4 = FUN_0ca67ffc(param_1);
        }
        uVar10 = *puVar3;
        if ((int)(param_1[5] << 0x1d) < 0) {
          puVar5 = (uint *)FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
          goto LAB_0ca6846a;
        }
        if ((int)uVar10 < 1) {
LAB_0ca68456:
          uVar15 = FUN_0ca67ca8(puVar3);
        }
        else {
          uVar8 = *puVar3;
          if (uVar8 == uVar10) {
            bVar14 = (bool)hasExclusiveAccess(puVar3);
            iVar4 = 1;
            if (bVar14) {
              iVar4 = 0;
              *puVar3 = uVar10 - 1;
            }
          }
          uVar15 = CONCAT44(uVar8,iVar4);
          if (uVar8 != uVar10 || iVar4 != 0) goto LAB_0ca68456;
        }
        uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
        uVar10 = (uint)uVar15;
        bVar14 = *param_1 == 0x7fffffff;
        if (bVar14) {
          bVar1 = (bool)hasExclusiveAccess(param_1);
          uVar8 = 1;
          if (bVar1) {
            uVar8 = 0;
            *param_1 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        if (bVar14) {
          bVar14 = uVar8 == 0;
        }
        while (uVar15 = CONCAT44(uVar8,uVar10), !bVar14) {
          uVar15 = FUN_0ca67ca8(param_1);
          uVar10 = (uint)uVar15;
          if ((-1 < (int)uVar10) || ((uVar10 != 0xfffffffc && (uVar10 != 0xffffff83)))) break;
          uVar8 = *param_1;
          bVar14 = uVar8 == 0x7fffffff;
          if (bVar14) {
            bVar14 = (bool)hasExclusiveAccess(param_1);
            if (bVar14) {
              *param_1 = *(uint *)(iRam200b8060 + 0x34);
            }
            uVar10 = (uint)!bVar14;
            bVar14 = uVar10 == 0;
          }
        }
        puVar5 = (uint *)uVar15;
        uVar10 = param_1[9] - 1;
        param_1[9] = uVar10;
      } while (0 < (int)param_1[10]);
    }
    param_1[0xb] = param_1[0xb] + 1;
  }
  ExclusiveAccess(param_1);
  bVar14 = *param_1 == (*param_1 & 0x7fffffff);
  if (bVar14) {
    *param_1 = 0x7fffffff;
    puVar5 = (uint *)0x0;
  }
  if (bVar14 && puVar5 == (uint *)0x0) {
    return puVar5;
  }
  uVar10 = param_1[1] & 4;
  bVar12 = 0;
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    uVar13 = getBasePriority();
    bVar12 = (byte)uVar13;
  }
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority(0x80);
  }
  if (uVar10 == 0) {
    uVar8 = *param_1;
    do {
      if (uVar8 == 0x7fffffff) {
        puVar5 = (uint *)0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(param_1);
      uVar11 = *param_1;
      bVar14 = uVar11 != uVar8;
      if (!bVar14) {
        *param_1 = uVar8 + 1;
        in_r12 = 0;
      }
      uVar8 = uVar11;
    } while (bVar14 || in_r12 != 0);
    if (-1 < (int)uVar11) goto LAB_0ca68062;
  }
  else {
    uVar8 = 0;
    bVar14 = (bool)isCurrentModePrivileged();
    if (bVar14) {
      uVar8 = getCurrentExceptionNumber();
      uVar8 = uVar8 & 0x1f;
    }
    if (uVar8 == 0) {
      uVar8 = *param_1;
      *param_1 = uVar8 | 0x80000000;
      if (uVar8 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      uVar15 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
      uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
      param_1 = (uint *)uVar15;
    }
    uVar11 = uVar8 & 0x7fffffff;
    if (uVar11 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar13 = 0xca680e9;
      uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar11 + 2) = uVar2;
      puVar5 = puRam00000087;
      puVar3 = (uint *)0xb;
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
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar8,uVar10,uVar11,&stack0xffffffe8,uVar13);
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
          puVar5[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar6 = puVar5[1] & 4;
        puVar7 = puVar5;
        if (uVar6 != 0) {
          puVar7 = (uint *)puVar5[2];
          if (puVar7 != (uint *)0x0) {
LAB_0ca68106:
            bVar14 = (bool)isCurrentModePrivileged();
            if (bVar14) {
              setBasePriority(uVar8 & 0xff);
            }
            return puVar3;
          }
          puVar3 = (uint *)*puVar5;
          *puVar5 = (uint)puVar3 & 0x7fffffff;
          if ((int)puVar3 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar8,uVar10,uVar11,&stack0xffffffe8,uVar13);
          uVar6 = extraout_r1;
        }
        if ((int)*puVar7 < 0) {
          uVar10 = *puVar7;
          *puVar7 = uVar10 + 1;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            setBasePriority(uVar8 & 0xff);
          }
          return (uint *)(uVar10 + 1);
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar6);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < (int)uVar8) {
      *param_1 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar5 = (uint *)param_1[2];
  if (puVar5 != (uint *)0x0) {
    uVar8 = *puVar5;
    if (uVar8 == 0) {
      param_1[2] = 0;
      param_1[3] = 0;
    }
    else {
      param_1[2] = uVar8;
      *(undefined4 *)(uVar8 + 4) = 0;
    }
    *puVar5 = 0;
    puVar5[1] = 0;
    iVar9 = iRam200b8060;
    if (uVar10 != 0) {
      uVar10 = param_1[2];
      if (uVar10 != 0) {
        uVar10 = 1;
      }
      *param_1 = puVar5[0xd] | uVar10 << 0x1f;
    }
    FUN_0ca6c034(puVar5 + 0x16);
    puVar5[0x1f] = 0;
    iVar4 = FUN_0ca665ac(puVar5);
    if (iVar4 != 0) {
      FUN_0ca67360(iRam200b8060,iVar9);
    }
  }
LAB_0ca68062:
  puVar5 = (uint *)0x0;
LAB_0ca68064:
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority((uint)bVar12);
  }
  return puVar5;
}


