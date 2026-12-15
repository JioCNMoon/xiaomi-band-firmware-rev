// FUN_0c94c98c @ 0xc94c98c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c94c98c(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  uint *puVar10;
  byte bVar11;
  uint *puVar12;
  int in_r12;
  bool bVar14;
  longlong lVar15;
  undefined1 auStack_18 [4];
  undefined4 uVar13;
  
  puVar12 = (uint *)(param_1 + 0xb0);
  uVar7 = *(uint *)(iRam200b8060 + 0x34);
  uVar5 = *puVar12;
  while( true ) {
    bVar14 = uVar5 == 0x7fffffff;
    if ((bVar14) && (bVar14 = (bool)hasExclusiveAccess(puVar12), bVar14)) {
      *puVar12 = uVar7;
    }
    if (((bVar14) || (iVar2 = FUN_0ca67ca8(puVar12), -1 < iVar2)) ||
       ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
    uVar7 = *(uint *)(iRam200b8060 + 0x34);
    uVar5 = *puVar12;
  }
  if (*(int *)(param_1 + 0xc0) == 2) {
    pcVar8 = *(code **)(*(int *)(param_1 + 0x3c) + 0x4c);
    if (pcVar8 == (code *)0x0) {
      FUN_0ca4ef40(3,0,0x2cce77d8,0x2ce0cf8c,0x2cbd6e68);
      goto LAB_0c94c9e0;
    }
    iVar2 = (*pcVar8)();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cce7814,0x2ce0cf8c,0x2cbd6e68);
      goto LAB_0c94c9e0;
    }
    uVar7 = FUN_0c94bf28(param_1);
    if ((int)uVar7 < 0) {
      FUN_0ca4ef40(3,0,0x2cce71e0,0x2ce0cf8c,0x2cbd6e68,uVar7);
      goto LAB_0c94c9e0;
    }
  }
  else {
LAB_0c94c9e0:
    *(undefined4 *)(param_1 + 0xc0) = 0;
    FUN_0c9576ac(*(undefined4 *)(param_1 + 0x110));
    uVar7 = FUN_0c94c8ec(param_1);
  }
  ExclusiveAccess(puVar12);
  bVar14 = *puVar12 == (*puVar12 & 0x7fffffff);
  if (bVar14) {
    *puVar12 = 0x7fffffff;
    uVar7 = 0;
  }
  if (bVar14 && uVar7 == 0) {
    return uVar7;
  }
  uVar7 = *(uint *)(param_1 + 0xb4) & 4;
  bVar11 = 0;
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    uVar13 = getBasePriority();
    bVar11 = (byte)uVar13;
  }
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority(0x80);
  }
  if (uVar7 == 0) {
    uVar5 = *puVar12;
    do {
      if (uVar5 == 0x7fffffff) {
        uVar7 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(puVar12);
      uVar4 = *puVar12;
      bVar14 = uVar4 == uVar5;
      if (bVar14) {
        *puVar12 = uVar5 + 1;
        in_r12 = 0;
      }
      uVar5 = uVar4;
    } while (!bVar14 || in_r12 != 0);
    if (-1 < (int)uVar4) goto LAB_0ca68062;
  }
  else {
    uVar5 = 0;
    bVar14 = (bool)isCurrentModePrivileged();
    if (bVar14) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 == 0) {
      uVar5 = *puVar12;
      lVar15 = CONCAT44(uVar5,puVar12);
      *puVar12 = uVar5 | 0x80000000;
      if (uVar5 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      lVar15 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar12 = (uint *)lVar15;
    uVar5 = (uint)((ulonglong)lVar15 >> 0x20) & 0x7fffffff;
    if (uVar5 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar13 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar5 + 2) = uVar1;
      puVar12 = puRam00000087;
      uVar4 = 0xb;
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
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar9,uVar7,uVar5,auStack_18,uVar13);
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
          puVar12[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar6 = puVar12[1] & 4;
        puVar10 = puVar12;
        if (uVar6 != 0) {
          puVar10 = (uint *)puVar12[2];
          if (puVar10 != (uint *)0x0) {
LAB_0ca68106:
            bVar14 = (bool)isCurrentModePrivileged();
            if (bVar14) {
              setBasePriority(uVar9 & 0xff);
            }
            return uVar4;
          }
          uVar4 = *puVar12;
          *puVar12 = uVar4 & 0x7fffffff;
          if ((int)uVar4 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar9,uVar7,uVar5,auStack_18,uVar13);
          uVar6 = extraout_r1;
        }
        if ((int)*puVar10 < 0) {
          uVar7 = *puVar10;
          *puVar10 = uVar7 + 1;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            setBasePriority(uVar9 & 0xff);
          }
          return uVar7 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar6);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar15) {
      *puVar12 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar10 = (uint *)puVar12[2];
  if (puVar10 != (uint *)0x0) {
    uVar5 = *puVar10;
    if (uVar5 == 0) {
      puVar12[2] = 0;
      puVar12[3] = 0;
    }
    else {
      puVar12[2] = uVar5;
      *(undefined4 *)(uVar5 + 4) = 0;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    iVar2 = iRam200b8060;
    if (uVar7 != 0) {
      uVar7 = puVar12[2];
      if (uVar7 != 0) {
        uVar7 = 1;
      }
      *puVar12 = puVar10[0xd] | uVar7 << 0x1f;
    }
    FUN_0ca6c034(puVar10 + 0x16);
    puVar10[0x1f] = 0;
    iVar3 = FUN_0ca665ac(puVar10);
    if (iVar3 != 0) {
      FUN_0ca67360(iRam200b8060,iVar2);
    }
  }
LAB_0ca68062:
  uVar7 = 0;
LAB_0ca68064:
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority((uint)bVar11);
  }
  return uVar7;
}


