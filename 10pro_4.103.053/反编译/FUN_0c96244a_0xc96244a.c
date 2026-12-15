// FUN_0c96244a @ 0xc96244a  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c96244a(uint param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  byte bVar10;
  uint *puVar11;
  int in_r12;
  bool bVar13;
  longlong lVar14;
  undefined4 uStack_18;
  undefined4 uVar12;
  
  *(undefined1 *)(param_1 + 0x281) = param_3;
  if (*(char *)(param_1 + 0x280) != '\0') {
    return param_1;
  }
  uStack_18 = param_4;
  FUN_0c983d1c(0x2ce0e518,0x2cbd9670,0x2ce0e454);
  puVar11 = (uint *)(param_1 + 0x270);
  uVar6 = *(uint *)(iRam200b8060 + 0x34);
  uVar4 = *puVar11;
  while( true ) {
    bVar13 = uVar4 == 0x7fffffff;
    if ((bVar13) && (bVar13 = (bool)hasExclusiveAccess(puVar11), bVar13)) {
      *puVar11 = uVar6;
    }
    if (((bVar13) || (iVar2 = FUN_0ca67ca8(puVar11), -1 < iVar2)) ||
       ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
    uVar6 = *(uint *)(iRam200b8060 + 0x34);
    uVar4 = *puVar11;
  }
  uVar7 = *(uint *)(param_1 + 0x40);
  uVar6 = uVar7 * *(int *)(*(int *)(param_1 + 0x68) + 0xc);
  uVar4 = *(uint *)(*(int *)(**(int **)(param_1 + 0x150) + 8) + 0x1c);
  if ((uVar4 <= uVar6) && (uVar6 = uVar4, uVar4 < uVar7)) {
    uVar6 = uVar7;
  }
  *(uint *)(param_1 + 0x124) = uVar6;
  uVar6 = FUN_0c962110(param_1);
  ExclusiveAccess(puVar11);
  bVar13 = *puVar11 == (*puVar11 & 0x7fffffff);
  if (bVar13) {
    *puVar11 = 0x7fffffff;
    uVar6 = 0;
  }
  if (bVar13 && uVar6 == 0) {
    return uVar6;
  }
  uVar6 = *(uint *)(param_1 + 0x274) & 4;
  bVar10 = 0;
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    uVar12 = getBasePriority();
    bVar10 = (byte)uVar12;
  }
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority(0x80);
  }
  if (uVar6 == 0) {
    uVar4 = *puVar11;
    do {
      if (uVar4 == 0x7fffffff) {
        uVar6 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(puVar11);
      uVar7 = *puVar11;
      bVar13 = uVar7 == uVar4;
      if (bVar13) {
        *puVar11 = uVar4 + 1;
        in_r12 = 0;
      }
      uVar4 = uVar7;
    } while (!bVar13 || in_r12 != 0);
    if (-1 < (int)uVar7) goto LAB_0ca68062;
  }
  else {
    uVar4 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if (uVar4 == 0) {
      uVar4 = *puVar11;
      lVar14 = CONCAT44(uVar4,puVar11);
      *puVar11 = uVar4 | 0x80000000;
      if (uVar4 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      lVar14 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar11 = (uint *)lVar14;
    uVar4 = (uint)((ulonglong)lVar14 >> 0x20) & 0x7fffffff;
    if (uVar4 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar12 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar4 + 2) = uVar1;
      puVar11 = puRam00000087;
      uVar7 = 0xb;
      uVar8 = 0;
      bVar13 = (bool)isCurrentModePrivileged();
      if (bVar13) {
        uVar8 = getBasePriority();
      }
      bVar13 = (bool)isCurrentModePrivileged();
      if (bVar13) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar8,uVar6,uVar4,&uStack_18,uVar12);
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
          puVar11[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar5 = puVar11[1] & 4;
        puVar9 = puVar11;
        if (uVar5 != 0) {
          puVar9 = (uint *)puVar11[2];
          if (puVar9 != (uint *)0x0) {
LAB_0ca68106:
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority(uVar8 & 0xff);
            }
            return uVar7;
          }
          uVar7 = *puVar11;
          *puVar11 = uVar7 & 0x7fffffff;
          if ((int)uVar7 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar8,uVar6,uVar4,&uStack_18,uVar12);
          uVar5 = extraout_r1;
        }
        if ((int)*puVar9 < 0) {
          uVar6 = *puVar9;
          *puVar9 = uVar6 + 1;
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(uVar8 & 0xff);
          }
          return uVar6 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar14) {
      *puVar11 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar9 = (uint *)puVar11[2];
  if (puVar9 != (uint *)0x0) {
    uVar4 = *puVar9;
    if (uVar4 == 0) {
      puVar11[2] = 0;
      puVar11[3] = 0;
    }
    else {
      puVar11[2] = uVar4;
      *(undefined4 *)(uVar4 + 4) = 0;
    }
    *puVar9 = 0;
    puVar9[1] = 0;
    iVar2 = iRam200b8060;
    if (uVar6 != 0) {
      uVar6 = puVar11[2];
      if (uVar6 != 0) {
        uVar6 = 1;
      }
      *puVar11 = puVar9[0xd] | uVar6 << 0x1f;
    }
    FUN_0ca6c034(puVar9 + 0x16);
    puVar9[0x1f] = 0;
    iVar3 = FUN_0ca665ac(puVar9);
    if (iVar3 != 0) {
      FUN_0ca67360(iRam200b8060,iVar2);
    }
  }
LAB_0ca68062:
  uVar6 = 0;
LAB_0ca68064:
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar10);
  }
  return uVar6;
}


