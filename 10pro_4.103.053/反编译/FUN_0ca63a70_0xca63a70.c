// FUN_0ca63a70 @ 0xca63a70  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca63a70(uint param_1,undefined4 param_2)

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
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  byte bVar13;
  int in_r12;
  bool bVar15;
  longlong lVar16;
  undefined4 uVar14;
  
  uVar8 = 0;
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    uVar8 = getCurrentExceptionNumber();
    uVar8 = uVar8 & 0x1f;
  }
  uVar3 = param_1;
  if (uVar8 == 0) {
    if (puRam200ee970 != (undefined4 *)0x0) {
      do {
        bVar15 = uRam200ee960 == 0x7fffffff;
        if (bVar15) {
          bVar15 = (bool)hasExclusiveAccess(0x200ee960);
          if (bVar15) {
            uRam200ee960 = *(uint *)(iRam200b8060 + 0x34);
          }
          uVar3 = (uint)!bVar15;
          bVar15 = uVar3 == 0;
        }
        puVar10 = puRam200ee970;
        if ((bVar15) || (uVar3 = FUN_0ca67ca8(0x200ee960), puVar10 = puRam200ee970, -1 < (int)uVar3)
           ) goto joined_r0x0ca63ac4;
      } while ((uVar3 == 0xfffffffc) || (uVar3 == 0xffffff83));
    }
  }
  else {
    puVar10 = puRam200ee970;
    if (puRam200ee970 != (undefined4 *)0x0) {
      do {
        puVar11 = (undefined4 *)puVar10[1];
        uVar3 = (*(code *)*puVar10)(puVar10,param_1,param_2);
        puVar10 = puVar11;
      } while (puVar11 != (undefined4 *)0x0);
    }
  }
  return uVar3;
joined_r0x0ca63ac4:
  while (puVar10 != (undefined4 *)0x0) {
    puVar11 = (undefined4 *)puVar10[1];
    uVar3 = (*(code *)*puVar10)(puVar10,param_1,param_2);
    puVar10 = puVar11;
  }
  ExclusiveAccess(0x200ee960);
  bVar15 = uRam200ee960 == (uRam200ee960 & 0x7fffffff);
  if (bVar15) {
    uRam200ee960 = 0x7fffffff;
    uVar3 = 0;
  }
  if (bVar15 && uVar3 == 0) {
    return uVar3;
  }
  puVar4 = (uint *)0x200ee960;
  lVar16 = CONCAT44(uRam200ee960,0x200ee960);
  uVar8 = uRam200ee964 & 4;
  bVar13 = 0;
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    uVar14 = getBasePriority();
    bVar13 = (byte)uVar14;
  }
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority(0x80);
  }
  uVar3 = uRam200ee960;
  if (uVar8 == 0) {
    do {
      uVar6 = uRam200ee960;
      if (uVar3 == 0x7fffffff) {
        uVar8 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200ee960);
      bVar15 = uRam200ee960 != uVar3;
      if (!bVar15) {
        in_r12 = 0;
        uRam200ee960 = uVar3 + 1;
      }
      uVar3 = uVar6;
    } while (bVar15 || in_r12 != 0);
    if (-1 < (int)uVar6) goto LAB_0ca68062;
  }
  else {
    uVar3 = 0;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    if (uVar3 == 0) {
      uVar3 = uRam200ee960 | 0x80000000;
      bVar15 = uRam200ee960 == 0xffffffff;
      uRam200ee960 = uVar3;
      if (bVar15) goto LAB_0ca68030;
    }
    else {
      lVar16 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar4 = (uint *)lVar16;
    uVar3 = (uint)((ulonglong)lVar16 >> 0x20) & 0x7fffffff;
    if (uVar3 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar14 = 0xca680e9;
      uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar3 + 2) = uVar2;
      puVar4 = puRam00000087;
      uVar6 = 0xb;
      uVar9 = 0;
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        uVar9 = getBasePriority();
      }
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar9,uVar8,uVar3,&stack0xffffffe8,uVar14);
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
        puVar12 = puVar4;
        if (uVar7 != 0) {
          puVar12 = (uint *)puVar4[2];
          if (puVar12 != (uint *)0x0) {
LAB_0ca68106:
            bVar15 = (bool)isCurrentModePrivileged();
            if (bVar15) {
              setBasePriority(uVar9 & 0xff);
            }
            return uVar6;
          }
          uVar6 = *puVar4;
          *puVar4 = uVar6 & 0x7fffffff;
          if ((int)uVar6 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar9,uVar8,uVar3,&stack0xffffffe8,uVar14);
          uVar7 = extraout_r1;
        }
        if ((int)*puVar12 < 0) {
          uVar8 = *puVar12;
          *puVar12 = uVar8 + 1;
          bVar15 = (bool)isCurrentModePrivileged();
          if (bVar15) {
            setBasePriority(uVar9 & 0xff);
          }
          return uVar8 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar16) {
      *puVar4 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar12 = (uint *)puVar4[2];
  if (puVar12 != (uint *)0x0) {
    uVar3 = *puVar12;
    if (uVar3 == 0) {
      puVar4[2] = 0;
      puVar4[3] = 0;
    }
    else {
      puVar4[2] = uVar3;
      *(undefined4 *)(uVar3 + 4) = 0;
    }
    *puVar12 = 0;
    puVar12[1] = 0;
    iVar1 = iRam200b8060;
    if (uVar8 != 0) {
      uVar8 = puVar4[2];
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      *puVar4 = puVar12[0xd] | uVar8 << 0x1f;
    }
    FUN_0ca6c034(puVar12 + 0x16);
    puVar12[0x1f] = 0;
    iVar5 = FUN_0ca665ac(puVar12);
    if (iVar5 != 0) {
      FUN_0ca67360(iRam200b8060,iVar1);
    }
  }
LAB_0ca68062:
  uVar8 = 0;
LAB_0ca68064:
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority((uint)bVar13);
  }
  return uVar8;
}


