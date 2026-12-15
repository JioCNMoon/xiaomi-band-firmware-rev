// FUN_0ca639d4 @ 0xca639d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca639d4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  byte bVar12;
  int in_r12;
  bool bVar14;
  longlong lVar15;
  undefined4 uStack_18;
  undefined4 uVar13;
  
  uVar8 = *(uint *)(iRam200b8060 + 0x34);
  bVar14 = uRam200ee960 == 0x7fffffff;
  uStack_18 = param_4;
  uVar3 = param_1;
  while( true ) {
    if (bVar14) {
      bVar14 = (bool)hasExclusiveAccess(0x200ee960);
      if (bVar14) {
        uRam200ee960 = uVar8;
      }
      uVar3 = (uint)!bVar14;
      bVar14 = uVar3 == 0;
    }
    if ((bVar14) || (uVar3 = FUN_0ca67ca8(0x200ee960), -1 < (int)uVar3)) break;
    if ((uVar3 != 0xfffffffc) && (uVar3 != 0xffffff83)) {
      return uVar3;
    }
    uVar8 = *(uint *)(iRam200b8060 + 0x34);
    bVar14 = uRam200ee960 == 0x7fffffff;
  }
  if (uRam200ee970 != 0) {
    uVar8 = uRam200ee970;
    if (uRam200ee970 == param_1) {
      puVar9 = (undefined4 *)0x200ee970;
    }
    else {
      do {
        uVar6 = uVar8;
        uVar8 = *(uint *)(uVar6 + 4);
        if (uVar8 == 0) goto LAB_0ca63a0c;
      } while (param_1 != uVar8);
      puVar9 = (undefined4 *)(uVar6 + 4);
    }
    *puVar9 = *(undefined4 *)(param_1 + 4);
  }
LAB_0ca63a0c:
  ExclusiveAccess(0x200ee960);
  bVar14 = uRam200ee960 == (uRam200ee960 & 0x7fffffff);
  if (bVar14) {
    uRam200ee960 = 0x7fffffff;
    uVar3 = 0;
  }
  if (bVar14 && uVar3 == 0) {
    return uVar3;
  }
  puVar4 = (uint *)0x200ee960;
  lVar15 = CONCAT44(uRam200ee960,0x200ee960);
  uVar3 = uRam200ee964 & 4;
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
  uVar8 = uRam200ee960;
  if (uVar3 == 0) {
    do {
      uVar6 = uRam200ee960;
      if (uVar8 == 0x7fffffff) {
        uVar3 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200ee960);
      bVar14 = uRam200ee960 != uVar8;
      if (!bVar14) {
        in_r12 = 0;
        uRam200ee960 = uVar8 + 1;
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
      uVar8 = uRam200ee960 | 0x80000000;
      bVar14 = uRam200ee960 == 0xffffffff;
      uRam200ee960 = uVar8;
      if (bVar14) goto LAB_0ca68030;
    }
    else {
      lVar15 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar4 = (uint *)lVar15;
    uVar8 = (uint)((ulonglong)lVar15 >> 0x20) & 0x7fffffff;
    if (uVar8 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar13 = 0xca680e9;
      uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar8 + 2) = uVar2;
      puVar4 = puRam00000087;
      uVar6 = 0xb;
      uVar10 = 0;
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        uVar10 = getBasePriority();
      }
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar10,uVar3,uVar8,&uStack_18,uVar13);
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
          puVar4[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar7 = puVar4[1] & 4;
        puVar11 = puVar4;
        if (uVar7 != 0) {
          puVar11 = (uint *)puVar4[2];
          if (puVar11 != (uint *)0x0) {
LAB_0ca68106:
            bVar14 = (bool)isCurrentModePrivileged();
            if (bVar14) {
              setBasePriority(uVar10 & 0xff);
            }
            return uVar6;
          }
          uVar6 = *puVar4;
          *puVar4 = uVar6 & 0x7fffffff;
          if ((int)uVar6 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar10,uVar3,uVar8,&uStack_18,uVar13);
          uVar7 = extraout_r1;
        }
        if ((int)*puVar11 < 0) {
          uVar3 = *puVar11;
          *puVar11 = uVar3 + 1;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            setBasePriority(uVar10 & 0xff);
          }
          return uVar3 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar15) {
      *puVar4 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar11 = (uint *)puVar4[2];
  if (puVar11 != (uint *)0x0) {
    uVar8 = *puVar11;
    if (uVar8 == 0) {
      puVar4[2] = 0;
      puVar4[3] = 0;
    }
    else {
      puVar4[2] = uVar8;
      *(undefined4 *)(uVar8 + 4) = 0;
    }
    *puVar11 = 0;
    puVar11[1] = 0;
    iVar1 = iRam200b8060;
    if (uVar3 != 0) {
      uVar3 = puVar4[2];
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      *puVar4 = puVar11[0xd] | uVar3 << 0x1f;
    }
    FUN_0ca6c034(puVar11 + 0x16);
    puVar11[0x1f] = 0;
    iVar5 = FUN_0ca665ac(puVar11);
    if (iVar5 != 0) {
      FUN_0ca67360(iRam200b8060,iVar1);
    }
  }
LAB_0ca68062:
  uVar3 = 0;
LAB_0ca68064:
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority((uint)bVar12);
  }
  return uVar3;
}


