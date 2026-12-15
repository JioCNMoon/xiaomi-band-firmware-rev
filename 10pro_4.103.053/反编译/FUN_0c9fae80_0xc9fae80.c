// FUN_0c9fae80 @ 0xc9fae80  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c9fae80(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  byte bVar11;
  int in_r12;
  bool bVar13;
  longlong lVar14;
  undefined4 uStack_18;
  undefined4 uVar12;
  
  uVar7 = *(uint *)(iRam200b8060 + 0x34);
  bVar13 = uRam200ee4d0 == 0x7fffffff;
  uStack_18 = param_4;
  while( true ) {
    if ((bVar13) && (bVar13 = (bool)hasExclusiveAccess(0x200ee4d0), bVar13)) {
      uRam200ee4d0 = uVar7;
    }
    if (((bVar13) || (iVar3 = FUN_0ca67ca8(0x200ee4d0), -1 < iVar3)) ||
       ((iVar3 != -4 && (iVar3 != -0x7d)))) break;
    uVar7 = *(uint *)(iRam200b8060 + 0x34);
    bVar13 = uRam200ee4d0 == 0x7fffffff;
  }
  iVar3 = ((param_1 >> 5) + 4) * 4;
  uVar7 = *(uint *)(iVar3 + 0x200ee4d4);
  uVar5 = 1 << (param_1 & 0x1f);
  if ((uVar5 & uVar7) == 0) {
    FUN_0ca3dfe4(0x2ccf7dc4,0x128);
  }
  else {
    uVar8 = (uint)bRam200ee4e0;
    uVar7 = uVar7 & ~uVar5;
    *(uint *)(iVar3 + 0x200ee4d4) = uVar7;
    if (param_1 < uVar8) {
      bRam200ee4e0 = (byte)param_1;
    }
    ExclusiveAccess(0x200ee4d0);
    bVar13 = uRam200ee4d0 == (uRam200ee4d0 & 0x7fffffff);
    if (bVar13) {
      uRam200ee4d0 = 0x7fffffff;
      uVar7 = 0;
    }
    if (bVar13 && uVar7 == 0) {
      return uVar7;
    }
  }
  puVar2 = (uint *)0x200ee4d0;
  lVar14 = CONCAT44(uRam200ee4d0,0x200ee4d0);
  uVar7 = uRam200ee4d4 & 4;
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
  uVar5 = uRam200ee4d0;
  if (uVar7 == 0) {
    do {
      uVar8 = uRam200ee4d0;
      if (uVar5 == 0x7fffffff) {
        uVar7 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200ee4d0);
      bVar13 = uRam200ee4d0 == uVar5;
      if (bVar13) {
        in_r12 = 0;
        uRam200ee4d0 = uVar5 + 1;
      }
      uVar5 = uVar8;
    } while (!bVar13 || in_r12 != 0);
    if (-1 < (int)uVar8) goto LAB_0ca68062;
  }
  else {
    uVar5 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 == 0) {
      uVar5 = uRam200ee4d0 | 0x80000000;
      bVar13 = uRam200ee4d0 == 0xffffffff;
      uRam200ee4d0 = uVar5;
      if (bVar13) goto LAB_0ca68030;
    }
    else {
      lVar14 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar2 = (uint *)lVar14;
    uVar5 = (uint)((ulonglong)lVar14 >> 0x20) & 0x7fffffff;
    if (uVar5 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar12 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar5 + 2) = uVar1;
      puVar2 = puRam00000087;
      uVar8 = 0xb;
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
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar9,uVar7,uVar5,&uStack_18,uVar12);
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
          puVar2[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar6 = puVar2[1] & 4;
        puVar10 = puVar2;
        if (uVar6 != 0) {
          puVar10 = (uint *)puVar2[2];
          if (puVar10 != (uint *)0x0) {
LAB_0ca68106:
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority(uVar9 & 0xff);
            }
            return uVar8;
          }
          uVar8 = *puVar2;
          *puVar2 = uVar8 & 0x7fffffff;
          if ((int)uVar8 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar9,uVar7,uVar5,&uStack_18,uVar12);
          uVar6 = extraout_r1;
        }
        if ((int)*puVar10 < 0) {
          uVar7 = *puVar10;
          *puVar10 = uVar7 + 1;
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(uVar9 & 0xff);
          }
          return uVar7 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar6);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar14) {
      *puVar2 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar10 = (uint *)puVar2[2];
  if (puVar10 != (uint *)0x0) {
    uVar5 = *puVar10;
    if (uVar5 == 0) {
      puVar2[2] = 0;
      puVar2[3] = 0;
    }
    else {
      puVar2[2] = uVar5;
      *(undefined4 *)(uVar5 + 4) = 0;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    iVar3 = iRam200b8060;
    if (uVar7 != 0) {
      uVar7 = puVar2[2];
      if (uVar7 != 0) {
        uVar7 = 1;
      }
      *puVar2 = puVar10[0xd] | uVar7 << 0x1f;
    }
    FUN_0ca6c034(puVar10 + 0x16);
    puVar10[0x1f] = 0;
    iVar4 = FUN_0ca665ac(puVar10);
    if (iVar4 != 0) {
      FUN_0ca67360(iRam200b8060,iVar3);
    }
  }
LAB_0ca68062:
  uVar7 = 0;
LAB_0ca68064:
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar11);
  }
  return uVar7;
}


