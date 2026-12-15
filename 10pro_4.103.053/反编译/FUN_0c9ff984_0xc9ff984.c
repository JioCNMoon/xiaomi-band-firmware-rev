// FUN_0c9ff984 @ 0xc9ff984  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c9ff984(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  undefined4 in_r3;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  byte bVar12;
  int in_r12;
  bool bVar14;
  longlong lVar15;
  undefined4 uStack_18;
  undefined4 uVar13;
  
  FUN_0ca0f980();
  FUN_0ca2b9cc();
  uVar2 = 0x200ee538;
  uVar8 = *(uint *)(iRam200b8060 + 0x34);
  uStack_18 = in_r3;
  while( true ) {
    bVar14 = uRam200ee960 == 0x7fffffff;
    if (bVar14) {
      bVar14 = (bool)hasExclusiveAccess(0x200ee960);
      if (bVar14) {
        uRam200ee960 = uVar8;
      }
      uVar2 = (uint)!bVar14;
      bVar14 = uVar2 == 0;
    }
    if ((bVar14) || (uVar2 = FUN_0ca67ca8(0x200ee960), -1 < (int)uVar2)) break;
    if ((uVar2 != 0xfffffffc) && (uVar2 != 0xffffff83)) {
      return uVar2;
    }
    uVar8 = *(uint *)(iRam200b8060 + 0x34);
  }
  iVar9 = iRam200ee970;
  if (iRam200ee970 == 0) {
    puVar6 = (undefined4 *)0x200ee970;
LAB_0ca63974:
    iRam200ee53c = iVar9;
    *puVar6 = 0x200ee538;
  }
  else if (iRam200ee970 != 0x200ee538) {
    puVar6 = (undefined4 *)0x200ee970;
    do {
      uVar2 = uRam200ee540;
      if (*(int *)(iVar9 + 8) < (int)uRam200ee540) goto LAB_0ca63974;
      puVar6 = (undefined4 *)(iVar9 + 4);
      iVar9 = *(int *)(iVar9 + 4);
      if (iVar9 == 0) goto LAB_0ca63974;
    } while (iVar9 != 0x200ee538);
  }
  ExclusiveAccess(0x200ee960);
  bVar14 = uRam200ee960 == (uRam200ee960 & 0x7fffffff);
  if (bVar14) {
    uRam200ee960 = 0x7fffffff;
    uVar2 = 0;
  }
  if (bVar14 && uVar2 == 0) {
    return uVar2;
  }
  puVar3 = (uint *)0x200ee960;
  lVar15 = CONCAT44(uRam200ee960,0x200ee960);
  uVar2 = uRam200ee964 & 4;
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
  if (uVar2 == 0) {
    do {
      uVar5 = uRam200ee960;
      if (uVar8 == 0x7fffffff) {
        uVar2 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200ee960);
      bVar14 = uRam200ee960 != uVar8;
      if (!bVar14) {
        in_r12 = 0;
        uRam200ee960 = uVar8 + 1;
      }
      uVar8 = uVar5;
    } while (bVar14 || in_r12 != 0);
    if (-1 < (int)uVar5) goto LAB_0ca68062;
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
    puVar3 = (uint *)lVar15;
    uVar8 = (uint)((ulonglong)lVar15 >> 0x20) & 0x7fffffff;
    if (uVar8 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar13 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar8 + 2) = uVar1;
      puVar3 = puRam00000087;
      uVar5 = 0xb;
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
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar10,uVar2,uVar8,&uStack_18,uVar13);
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
          puVar3[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar7 = puVar3[1] & 4;
        puVar11 = puVar3;
        if (uVar7 != 0) {
          puVar11 = (uint *)puVar3[2];
          if (puVar11 != (uint *)0x0) {
LAB_0ca68106:
            bVar14 = (bool)isCurrentModePrivileged();
            if (bVar14) {
              setBasePriority(uVar10 & 0xff);
            }
            return uVar5;
          }
          uVar5 = *puVar3;
          *puVar3 = uVar5 & 0x7fffffff;
          if ((int)uVar5 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar10,uVar2,uVar8,&uStack_18,uVar13);
          uVar7 = extraout_r1;
        }
        if ((int)*puVar11 < 0) {
          uVar2 = *puVar11;
          *puVar11 = uVar2 + 1;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            setBasePriority(uVar10 & 0xff);
          }
          return uVar2 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar15) {
      *puVar3 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar11 = (uint *)puVar3[2];
  if (puVar11 != (uint *)0x0) {
    uVar8 = *puVar11;
    if (uVar8 == 0) {
      puVar3[2] = 0;
      puVar3[3] = 0;
    }
    else {
      puVar3[2] = uVar8;
      *(undefined4 *)(uVar8 + 4) = 0;
    }
    *puVar11 = 0;
    puVar11[1] = 0;
    iVar9 = iRam200b8060;
    if (uVar2 != 0) {
      uVar2 = puVar3[2];
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      *puVar3 = puVar11[0xd] | uVar2 << 0x1f;
    }
    FUN_0ca6c034(puVar11 + 0x16);
    puVar11[0x1f] = 0;
    iVar4 = FUN_0ca665ac(puVar11);
    if (iVar4 != 0) {
      FUN_0ca67360(iRam200b8060,iVar9);
    }
  }
LAB_0ca68062:
  uVar2 = 0;
LAB_0ca68064:
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority((uint)bVar12);
  }
  return uVar2;
}


