// FUN_0ca55470 @ 0xca55470  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca55470(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  byte bVar8;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  int in_r12;
  bool bVar13;
  longlong lVar14;
  undefined1 auStack_18 [4];
  undefined4 uVar9;
  
  bVar8 = 0;
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority(0x80);
  }
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
  *param_2 = 0;
  if (*(int *)(param_1 + 0x30) == 0) {
    *(undefined4 **)(param_1 + 0x30) = param_2;
  }
  else {
    **(undefined4 **)(param_1 + 0x34) = param_2;
  }
  *(undefined4 **)(param_1 + 0x34) = param_2;
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar8);
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
    return param_1;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    return param_1;
  }
  puVar10 = (uint *)(param_1 + 0x48);
  if (0 < (int)*puVar10) {
    return param_1;
  }
  uVar6 = *puVar10;
  uVar3 = *(int *)(param_1 + 0x4c) << 0x1d;
  if ((int)uVar3 < 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (-1 < (int)uVar6) {
    if (uVar6 == 0x7fffffff) {
      return uVar3;
    }
    ExclusiveAccess(puVar10);
    uVar3 = *puVar10;
    if (uVar3 == uVar6) {
      *puVar10 = uVar6 + 1;
      return uVar3;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x4c) & 4;
  bVar8 = 0;
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority(0x80);
  }
  if (uVar3 == 0) {
    uVar6 = *puVar10;
    do {
      if (uVar6 == 0x7fffffff) {
        uVar3 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(puVar10);
      uVar5 = *puVar10;
      bVar13 = uVar5 != uVar6;
      if (!bVar13) {
        *puVar10 = uVar6 + 1;
        in_r12 = 0;
      }
      uVar6 = uVar5;
    } while (bVar13 || in_r12 != 0);
    if (-1 < (int)uVar5) goto LAB_0ca68062;
  }
  else {
    uVar6 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar6 = getCurrentExceptionNumber();
      uVar6 = uVar6 & 0x1f;
    }
    if (uVar6 == 0) {
      uVar6 = *puVar10;
      lVar14 = CONCAT44(uVar6,puVar10);
      *puVar10 = uVar6 | 0x80000000;
      if (uVar6 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      lVar14 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar10 = (uint *)lVar14;
    uVar6 = (uint)((ulonglong)lVar14 >> 0x20) & 0x7fffffff;
    if (uVar6 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar9 = 0xca680e9;
      uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar6 + 2) = uVar2;
      puVar10 = puRam00000087;
      uVar5 = 0xb;
      uVar11 = 0;
      bVar13 = (bool)isCurrentModePrivileged();
      if (bVar13) {
        uVar11 = getBasePriority();
      }
      bVar13 = (bool)isCurrentModePrivileged();
      if (bVar13) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar11,uVar3,uVar6,auStack_18,uVar9);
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
          puVar10[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar7 = puVar10[1] & 4;
        puVar12 = puVar10;
        if (uVar7 != 0) {
          puVar12 = (uint *)puVar10[2];
          if (puVar12 != (uint *)0x0) {
LAB_0ca68106:
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority(uVar11 & 0xff);
            }
            return uVar5;
          }
          uVar5 = *puVar10;
          *puVar10 = uVar5 & 0x7fffffff;
          if ((int)uVar5 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar11,uVar3,uVar6,auStack_18,uVar9);
          uVar7 = extraout_r1;
        }
        if ((int)*puVar12 < 0) {
          uVar3 = *puVar12;
          *puVar12 = uVar3 + 1;
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(uVar11 & 0xff);
          }
          return uVar3 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar14) {
      *puVar10 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar12 = (uint *)puVar10[2];
  if (puVar12 != (uint *)0x0) {
    uVar6 = *puVar12;
    if (uVar6 == 0) {
      puVar10[2] = 0;
      puVar10[3] = 0;
    }
    else {
      puVar10[2] = uVar6;
      *(undefined4 *)(uVar6 + 4) = 0;
    }
    *puVar12 = 0;
    puVar12[1] = 0;
    iVar1 = iRam200b8060;
    if (uVar3 != 0) {
      uVar3 = puVar10[2];
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      *puVar10 = puVar12[0xd] | uVar3 << 0x1f;
    }
    FUN_0ca6c034(puVar12 + 0x16);
    puVar12[0x1f] = 0;
    iVar4 = FUN_0ca665ac(puVar12);
    if (iVar4 != 0) {
      FUN_0ca67360(iRam200b8060,iVar1);
    }
  }
LAB_0ca68062:
  uVar3 = 0;
LAB_0ca68064:
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar8);
  }
  return uVar3;
}


