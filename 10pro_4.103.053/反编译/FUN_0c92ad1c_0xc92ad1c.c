// FUN_0c92ad1c @ 0xc92ad1c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c92ad1c(uint param_1)

{
  undefined2 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  byte bVar11;
  int in_r12;
  bool bVar13;
  longlong lVar14;
  undefined1 auStack_18 [4];
  undefined4 uVar12;
  
  uVar2 = param_1;
  if (param_1 == 0) {
    uVar2 = FUN_0ca4ef40(0x1403,0,0x2ccdf0c4,0x2ce0ba08,0x2ccdf080);
    return uVar2;
  }
  do {
    bVar13 = uRam200eba58 == 0x7fffffff;
    if (bVar13) {
      bVar13 = (bool)hasExclusiveAccess(0x200eba58);
      if (bVar13) {
        uRam200eba58 = *(uint *)(iRam200b8060 + 0x34);
      }
      uVar2 = (uint)!bVar13;
      bVar13 = uVar2 == 0;
    }
  } while (((!bVar13) && (uVar2 = FUN_0ca67ca8(0x200eba58), (int)uVar2 < 0)) &&
          ((uVar2 == 0xfffffffc || (uVar2 == 0xffffff83))));
  iVar7 = iRam200eba68 + 1;
  bVar13 = iRam200eba68 == 0;
  iRam200eba68 = iVar7;
  if (bVar13) {
    uVar2 = (**(code **)(param_1 + 0x18))(param_1);
  }
  ExclusiveAccess(0x200eba58);
  bVar13 = uRam200eba58 == (uRam200eba58 & 0x7fffffff);
  if (bVar13) {
    uRam200eba58 = 0x7fffffff;
    uVar2 = 0;
  }
  if (bVar13 && uVar2 == 0) {
    return uVar2;
  }
  puVar3 = (uint *)0x200eba58;
  lVar14 = CONCAT44(uRam200eba58,0x200eba58);
  uVar2 = uRam200eba5c & 4;
  bVar11 = 0;
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    uVar12 = getBasePriority();
    bVar11 = (byte)uVar12;
  }
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority(0x80);
  }
  uVar8 = uRam200eba58;
  if (uVar2 == 0) {
    do {
      uVar5 = uRam200eba58;
      if (uVar8 == 0x7fffffff) {
        uVar2 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200eba58);
      bVar13 = uRam200eba58 != uVar8;
      if (!bVar13) {
        in_r12 = 0;
        uRam200eba58 = uVar8 + 1;
      }
      uVar8 = uVar5;
    } while (bVar13 || in_r12 != 0);
    if (-1 < (int)uVar5) goto LAB_0ca68062;
  }
  else {
    uVar8 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar8 = getCurrentExceptionNumber();
      uVar8 = uVar8 & 0x1f;
    }
    if (uVar8 == 0) {
      uVar8 = uRam200eba58 | 0x80000000;
      bVar13 = uRam200eba58 == 0xffffffff;
      uRam200eba58 = uVar8;
      if (bVar13) goto LAB_0ca68030;
    }
    else {
      lVar14 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar3 = (uint *)lVar14;
    uVar8 = (uint)((ulonglong)lVar14 >> 0x20) & 0x7fffffff;
    if (uVar8 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar12 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar8 + 2) = uVar1;
      puVar3 = puRam00000087;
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
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar9,uVar2,uVar8,auStack_18,uVar12);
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
          puVar3[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar6 = puVar3[1] & 4;
        puVar10 = puVar3;
        if (uVar6 != 0) {
          puVar10 = (uint *)puVar3[2];
          if (puVar10 != (uint *)0x0) {
LAB_0ca68106:
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority(uVar9 & 0xff);
            }
            return uVar5;
          }
          uVar5 = *puVar3;
          *puVar3 = uVar5 & 0x7fffffff;
          if ((int)uVar5 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar9,uVar2,uVar8,auStack_18,uVar12);
          uVar6 = extraout_r1;
        }
        if ((int)*puVar10 < 0) {
          uVar2 = *puVar10;
          *puVar10 = uVar2 + 1;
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
      *puVar3 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar10 = (uint *)puVar3[2];
  if (puVar10 != (uint *)0x0) {
    uVar8 = *puVar10;
    if (uVar8 == 0) {
      puVar3[2] = 0;
      puVar3[3] = 0;
    }
    else {
      puVar3[2] = uVar8;
      *(undefined4 *)(uVar8 + 4) = 0;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    iVar7 = iRam200b8060;
    if (uVar2 != 0) {
      uVar2 = puVar3[2];
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      *puVar3 = puVar10[0xd] | uVar2 << 0x1f;
    }
    FUN_0ca6c034(puVar10 + 0x16);
    puVar10[0x1f] = 0;
    iVar4 = FUN_0ca665ac(puVar10);
    if (iVar4 != 0) {
      FUN_0ca67360(iRam200b8060,iVar7);
    }
  }
LAB_0ca68062:
  uVar2 = 0;
LAB_0ca68064:
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar11);
  }
  return uVar2;
}


