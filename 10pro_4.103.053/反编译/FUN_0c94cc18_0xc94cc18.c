// FUN_0c94cc18 @ 0xc94cc18  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c94cc18(uint param_1,char *param_2,int param_3)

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
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  byte bVar12;
  int in_r12;
  bool bVar13;
  longlong lVar14;
  undefined1 auStack_18 [4];
  
  if (param_2 == (char *)0x0) {
    uVar2 = FUN_0ca4ef40(3,0,0x2cce78e4,0x2ce0cee4,0x2cbd6e68);
    return uVar2;
  }
  if (param_3 == 0) {
    uVar2 = FUN_0ca4ef40(3,0,0x2cce7904,0x2ce0cee4,0x2cbd6e68,0,1);
    return uVar2;
  }
  if (*param_2 == '\0') {
    uVar2 = FUN_0ca4ef40(4,0,0x2cce7940,0x2ce0cee4,0x2cbd6e68);
    return uVar2;
  }
  puVar10 = (uint *)(param_1 - 0xf8);
  uVar7 = *(uint *)(iRam200b8060 + 0x34);
  uVar5 = *puVar10;
  uVar2 = param_1;
  while( true ) {
    bVar13 = uVar5 == 0x7fffffff;
    if (bVar13) {
      bVar13 = (bool)hasExclusiveAccess(puVar10);
      if (bVar13) {
        *puVar10 = uVar7;
      }
      uVar2 = (uint)!bVar13;
      bVar13 = uVar2 == 0;
    }
    if (((bVar13) || (uVar2 = FUN_0ca67ca8(puVar10), -1 < (int)uVar2)) ||
       ((uVar2 != 0xfffffffc && (uVar2 != 0xffffff83)))) break;
    uVar7 = *(uint *)(iRam200b8060 + 0x34);
    uVar5 = *puVar10;
  }
  *(undefined4 *)(param_1 - 0xe8) = 0;
  ExclusiveAccess(puVar10);
  bVar13 = *puVar10 != (*puVar10 & 0x7fffffff);
  if (!bVar13) {
    *puVar10 = 0x7fffffff;
    uVar2 = 0;
  }
  if (bVar13 || uVar2 != 0) {
    FUN_0ca67ffc(puVar10);
  }
  FUN_0ca6c034(param_1 - 200);
  FUN_0ca6c3d8(0,param_1 - 0xe0);
  FUN_0ca6c3d8(0,param_1 - 0xb0);
  do {
    bVar13 = *puVar10 == 0x7fffffff;
    if ((bVar13) && (bVar13 = (bool)hasExclusiveAccess(puVar10), bVar13)) {
      *puVar10 = *(uint *)(iRam200b8060 + 0x34);
    }
  } while (((!bVar13) && (iVar3 = FUN_0ca67ca8(puVar10), iVar3 < 0)) &&
          ((iVar3 == -4 || (iVar3 == -0x7d))));
  if (*(int *)(param_1 - 0x98) != 0) {
    FUN_0c9576ac();
  }
  FUN_0c94c8ec(param_1 - 0x1a8);
  iVar3 = FUN_0c957e70(0x2cbd6c18);
  if (iVar3 == 0) {
    uVar8 = 0x2cce7960;
  }
  else {
    iVar3 = FUN_0c9576e8(iVar3,0x2cd214f0);
    if (iVar3 != 0) {
      iVar3 = FUN_0c9574e0();
      *(undefined1 *)(param_1 - 4) = 1;
      ExclusiveAccess(puVar10);
      bVar13 = *puVar10 != (*puVar10 & 0x7fffffff);
      if (!bVar13) {
        *puVar10 = 0x7fffffff;
        iVar3 = 0;
      }
      if (bVar13 || iVar3 != 0) {
        FUN_0ca67ffc(puVar10);
      }
      uVar2 = FUN_0ca4ef40(6,0,0x2cce797c,0x2ce0cee4,0x2cbd6e68);
      return uVar2;
    }
    uVar8 = 0x2cbd7f34;
  }
  uVar2 = FUN_0ca4ef40(3,0,uVar8,0x2ce0cee4,0x2cbd6e68);
  ExclusiveAccess(puVar10);
  bVar13 = *puVar10 == (*puVar10 & 0x7fffffff);
  if (bVar13) {
    *puVar10 = 0x7fffffff;
    uVar2 = 0;
  }
  if (bVar13 && uVar2 == 0) {
    return uVar2;
  }
  uVar2 = *(uint *)(param_1 - 0xf4) & 4;
  bVar12 = 0;
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    uVar8 = getBasePriority();
    bVar12 = (byte)uVar8;
  }
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority(0x80);
  }
  if (uVar2 == 0) {
    uVar7 = *puVar10;
    do {
      if (uVar7 == 0x7fffffff) {
        uVar2 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(puVar10);
      uVar5 = *puVar10;
      bVar13 = uVar5 != uVar7;
      if (!bVar13) {
        *puVar10 = uVar7 + 1;
        in_r12 = 0;
      }
      uVar7 = uVar5;
    } while (bVar13 || in_r12 != 0);
    if (-1 < (int)uVar5) goto LAB_0ca68062;
  }
  else {
    uVar7 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar7 = getCurrentExceptionNumber();
      uVar7 = uVar7 & 0x1f;
    }
    if (uVar7 == 0) {
      uVar7 = *puVar10;
      lVar14 = CONCAT44(uVar7,puVar10);
      *puVar10 = uVar7 | 0x80000000;
      if (uVar7 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      lVar14 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar10 = (uint *)lVar14;
    uVar7 = (uint)((ulonglong)lVar14 >> 0x20) & 0x7fffffff;
    if (uVar7 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar8 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar7 + 2) = uVar1;
      puVar10 = puRam00000087;
      uVar5 = 0xb;
      uVar9 = 0;
      bVar13 = (bool)isCurrentModePrivileged();
      if (bVar13) {
        uVar9 = getBasePriority();
      }
      bVar13 = (bool)isCurrentModePrivileged();
      if (bVar13) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar9,uVar2,uVar7,auStack_18,uVar8);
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
          puVar10[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar6 = puVar10[1] & 4;
        puVar11 = puVar10;
        if (uVar6 != 0) {
          puVar11 = (uint *)puVar10[2];
          if (puVar11 != (uint *)0x0) {
LAB_0ca68106:
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority(uVar9 & 0xff);
            }
            return uVar5;
          }
          uVar5 = *puVar10;
          *puVar10 = uVar5 & 0x7fffffff;
          if ((int)uVar5 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar9,uVar2,uVar7,auStack_18,uVar8);
          uVar6 = extraout_r1;
        }
        if ((int)*puVar11 < 0) {
          uVar2 = *puVar11;
          *puVar11 = uVar2 + 1;
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(uVar9 & 0xff);
          }
          return uVar2 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar6);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar14) {
      *puVar10 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar11 = (uint *)puVar10[2];
  if (puVar11 != (uint *)0x0) {
    uVar7 = *puVar11;
    if (uVar7 == 0) {
      puVar10[2] = 0;
      puVar10[3] = 0;
    }
    else {
      puVar10[2] = uVar7;
      *(undefined4 *)(uVar7 + 4) = 0;
    }
    *puVar11 = 0;
    puVar11[1] = 0;
    iVar3 = iRam200b8060;
    if (uVar2 != 0) {
      uVar2 = puVar10[2];
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      *puVar10 = puVar11[0xd] | uVar2 << 0x1f;
    }
    FUN_0ca6c034(puVar11 + 0x16);
    puVar11[0x1f] = 0;
    iVar4 = FUN_0ca665ac(puVar11);
    if (iVar4 != 0) {
      FUN_0ca67360(iRam200b8060,iVar3);
    }
  }
LAB_0ca68062:
  uVar2 = 0;
LAB_0ca68064:
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar12);
  }
  return uVar2;
}


