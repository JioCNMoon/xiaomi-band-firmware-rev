// FUN_0ca5ab74 @ 0xca5ab74  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca5ab74(int param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  byte bVar12;
  int in_r12;
  bool bVar14;
  longlong lVar15;
  undefined4 uVar13;
  
  puVar10 = (uint *)(param_1 + 0x100);
  bVar14 = *puVar10 == 0x7fffffff;
  iVar3 = param_1;
  if (bVar14) {
    bVar1 = (bool)hasExclusiveAccess(puVar10);
    iVar3 = 1;
    if (bVar1) {
      iVar3 = 0;
      *puVar10 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar14) {
    bVar14 = iVar3 == 0;
  }
  while (((!bVar14 && (iVar3 = FUN_0ca67ca8(puVar10), iVar3 < 0)) &&
         ((iVar3 == -4 || (iVar3 == -0x7d))))) {
    bVar14 = *puVar10 == 0x7fffffff;
    if ((bVar14) && (bVar14 = (bool)hasExclusiveAccess(puVar10), bVar14)) {
      *puVar10 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  uVar4 = FUN_0ca28594(param_1 + 400,2);
  ExclusiveAccess(puVar10);
  bVar14 = *puVar10 == (*puVar10 & 0x7fffffff);
  if (bVar14) {
    *puVar10 = 0x7fffffff;
    uVar4 = 0;
  }
  if (bVar14 && uVar4 == 0) {
    return uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0x104) & 4;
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
  if (uVar4 == 0) {
    uVar8 = *puVar10;
    do {
      if (uVar8 == 0x7fffffff) {
        uVar4 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(puVar10);
      uVar6 = *puVar10;
      bVar14 = uVar6 != uVar8;
      if (!bVar14) {
        *puVar10 = uVar8 + 1;
        in_r12 = 0;
      }
      uVar8 = uVar6;
    } while (bVar14 || in_r12 != 0);
    if (-1 < (int)uVar6) goto LAB_0ca68062;
  }
  else {
    uVar8 = 0;
    bVar14 = (bool)isCurrentModePrivileged();
    if (bVar14) {
      uVar8 = getCurrentExceptionNumber();
      uVar8 = uVar8 & 0x1f;
    }
    if (uVar8 == 0) {
      uVar8 = *puVar10;
      lVar15 = CONCAT44(uVar8,puVar10);
      *puVar10 = uVar8 | 0x80000000;
      if (uVar8 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      lVar15 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar10 = (uint *)lVar15;
    uVar8 = (uint)((ulonglong)lVar15 >> 0x20) & 0x7fffffff;
    if (uVar8 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar13 = 0xca680e9;
      uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar8 + 2) = uVar2;
      puVar10 = puRam00000087;
      uVar6 = 0xb;
      uVar9 = 0;
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        uVar9 = getBasePriority();
      }
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar9,uVar4,uVar8,&stack0xffffffe8,uVar13);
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
        puVar11 = puVar10;
        if (uVar7 != 0) {
          puVar11 = (uint *)puVar10[2];
          if (puVar11 != (uint *)0x0) {
LAB_0ca68106:
            bVar14 = (bool)isCurrentModePrivileged();
            if (bVar14) {
              setBasePriority(uVar9 & 0xff);
            }
            return uVar6;
          }
          uVar6 = *puVar10;
          *puVar10 = uVar6 & 0x7fffffff;
          if ((int)uVar6 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar9,uVar4,uVar8,&stack0xffffffe8,uVar13);
          uVar7 = extraout_r1;
        }
        if ((int)*puVar11 < 0) {
          uVar4 = *puVar11;
          *puVar11 = uVar4 + 1;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            setBasePriority(uVar9 & 0xff);
          }
          return uVar4 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar15) {
      *puVar10 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar11 = (uint *)puVar10[2];
  if (puVar11 != (uint *)0x0) {
    uVar8 = *puVar11;
    if (uVar8 == 0) {
      puVar10[2] = 0;
      puVar10[3] = 0;
    }
    else {
      puVar10[2] = uVar8;
      *(undefined4 *)(uVar8 + 4) = 0;
    }
    *puVar11 = 0;
    puVar11[1] = 0;
    iVar3 = iRam200b8060;
    if (uVar4 != 0) {
      uVar4 = puVar10[2];
      if (uVar4 != 0) {
        uVar4 = 1;
      }
      *puVar10 = puVar11[0xd] | uVar4 << 0x1f;
    }
    FUN_0ca6c034(puVar11 + 0x16);
    puVar11[0x1f] = 0;
    iVar5 = FUN_0ca665ac(puVar11);
    if (iVar5 != 0) {
      FUN_0ca67360(iRam200b8060,iVar3);
    }
  }
LAB_0ca68062:
  uVar4 = 0;
LAB_0ca68064:
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority((uint)bVar12);
  }
  return uVar4;
}


