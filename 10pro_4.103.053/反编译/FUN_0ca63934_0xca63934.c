// FUN_0ca63934 @ 0xca63934  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca63934(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  byte bVar11;
  int in_r12;
  bool bVar13;
  longlong lVar14;
  undefined4 uStack_18;
  undefined4 uVar12;
  
  uVar8 = *(uint *)(iRam200b8060 + 0x34);
  bVar13 = uRam200ee960 == 0x7fffffff;
  uStack_18 = param_4;
  uVar3 = param_1;
  while( true ) {
    if (bVar13) {
      bVar13 = (bool)hasExclusiveAccess(0x200ee960);
      if (bVar13) {
        uRam200ee960 = uVar8;
      }
      uVar3 = (uint)!bVar13;
      bVar13 = uVar3 == 0;
    }
    if ((bVar13) || (uVar3 = FUN_0ca67ca8(0x200ee960), -1 < (int)uVar3)) break;
    if ((uVar3 != 0xfffffffc) && (uVar3 != 0xffffff83)) {
      return uVar3;
    }
    uVar8 = *(uint *)(iRam200b8060 + 0x34);
    bVar13 = uRam200ee960 == 0x7fffffff;
  }
  uVar8 = uRam200ee970;
  if (uRam200ee970 == 0) {
    puVar6 = (uint *)0x200ee970;
LAB_0ca63974:
    *(uint *)(param_1 + 4) = uVar8;
    *puVar6 = param_1;
  }
  else if (uRam200ee970 != param_1) {
    uVar3 = *(uint *)(param_1 + 8);
    puVar6 = (uint *)0x200ee970;
    do {
      if (*(int *)(uVar8 + 8) < (int)uVar3) goto LAB_0ca63974;
      puVar6 = (uint *)(uVar8 + 4);
      uVar8 = *(uint *)(uVar8 + 4);
      if (uVar8 == 0) goto LAB_0ca63974;
    } while (param_1 != uVar8);
  }
  ExclusiveAccess(0x200ee960);
  bVar13 = uRam200ee960 == (uRam200ee960 & 0x7fffffff);
  if (bVar13) {
    uRam200ee960 = 0x7fffffff;
    uVar3 = 0;
  }
  if (bVar13 && uVar3 == 0) {
    return uVar3;
  }
  puVar6 = (uint *)0x200ee960;
  lVar14 = CONCAT44(uRam200ee960,0x200ee960);
  uVar3 = uRam200ee964 & 4;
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
  uVar8 = uRam200ee960;
  if (uVar3 == 0) {
    do {
      uVar5 = uRam200ee960;
      if (uVar8 == 0x7fffffff) {
        uVar3 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200ee960);
      bVar13 = uRam200ee960 != uVar8;
      if (!bVar13) {
        in_r12 = 0;
        uRam200ee960 = uVar8 + 1;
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
      uVar8 = uRam200ee960 | 0x80000000;
      bVar13 = uRam200ee960 == 0xffffffff;
      uRam200ee960 = uVar8;
      if (bVar13) goto LAB_0ca68030;
    }
    else {
      lVar14 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar6 = (uint *)lVar14;
    uVar8 = (uint)((ulonglong)lVar14 >> 0x20) & 0x7fffffff;
    if (uVar8 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar12 = 0xca680e9;
      uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar8 + 2) = uVar2;
      puVar6 = puRam00000087;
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
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar9,uVar3,uVar8,&uStack_18,uVar12);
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
          puVar6[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar7 = puVar6[1] & 4;
        puVar10 = puVar6;
        if (uVar7 != 0) {
          puVar10 = (uint *)puVar6[2];
          if (puVar10 != (uint *)0x0) {
LAB_0ca68106:
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority(uVar9 & 0xff);
            }
            return uVar5;
          }
          uVar5 = *puVar6;
          *puVar6 = uVar5 & 0x7fffffff;
          if ((int)uVar5 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar9,uVar3,uVar8,&uStack_18,uVar12);
          uVar7 = extraout_r1;
        }
        if ((int)*puVar10 < 0) {
          uVar3 = *puVar10;
          *puVar10 = uVar3 + 1;
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(uVar9 & 0xff);
          }
          return uVar3 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar14) {
      *puVar6 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar10 = (uint *)puVar6[2];
  if (puVar10 != (uint *)0x0) {
    uVar8 = *puVar10;
    if (uVar8 == 0) {
      puVar6[2] = 0;
      puVar6[3] = 0;
    }
    else {
      puVar6[2] = uVar8;
      *(undefined4 *)(uVar8 + 4) = 0;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    iVar1 = iRam200b8060;
    if (uVar3 != 0) {
      uVar3 = puVar6[2];
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      *puVar6 = puVar10[0xd] | uVar3 << 0x1f;
    }
    FUN_0ca6c034(puVar10 + 0x16);
    puVar10[0x1f] = 0;
    iVar4 = FUN_0ca665ac(puVar10);
    if (iVar4 != 0) {
      FUN_0ca67360(iRam200b8060,iVar1);
    }
  }
LAB_0ca68062:
  uVar3 = 0;
LAB_0ca68064:
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar11);
  }
  return uVar3;
}


