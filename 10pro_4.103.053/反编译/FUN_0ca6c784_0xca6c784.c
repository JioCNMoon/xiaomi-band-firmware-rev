// FUN_0ca6c784 @ 0xca6c784  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca6c784(uint param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  byte bVar11;
  int in_r12;
  bool bVar13;
  longlong lVar14;
  undefined4 uVar12;
  
  puVar7 = (uint *)(param_1 + 0x10);
  uVar9 = *puVar7;
  if (*(int *)(param_1 + 0x14) << 0x1d < 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (-1 < (int)uVar9) {
    if (uVar9 == 0x7fffffff) {
      return param_1;
    }
    ExclusiveAccess(puVar7);
    uVar5 = *puVar7;
    if (uVar5 == uVar9) {
      *puVar7 = uVar9 + 1;
      in_r12 = 0;
    }
    if (uVar5 == uVar9 && in_r12 == 0) {
      return uVar5;
    }
  }
  uVar9 = *(uint *)(param_1 + 0x14) & 4;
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
  if (uVar9 == 0) {
    uVar5 = *puVar7;
    do {
      if (uVar5 == 0x7fffffff) {
        uVar9 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(puVar7);
      uVar4 = *puVar7;
      bVar13 = uVar4 != uVar5;
      if (!bVar13) {
        *puVar7 = uVar5 + 1;
        in_r12 = 0;
      }
      uVar5 = uVar4;
    } while (bVar13 || in_r12 != 0);
    if (-1 < (int)uVar4) goto LAB_0ca68062;
  }
  else {
    uVar5 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 == 0) {
      uVar5 = *puVar7;
      lVar14 = CONCAT44(uVar5,puVar7);
      *puVar7 = uVar5 | 0x80000000;
      if (uVar5 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      lVar14 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar7 = (uint *)lVar14;
    uVar5 = (uint)((ulonglong)lVar14 >> 0x20) & 0x7fffffff;
    if (uVar5 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar12 = 0xca680e9;
      uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar5 + 2) = uVar2;
      puVar7 = puRam00000087;
      uVar4 = 0xb;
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
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar8,uVar9,uVar5,&stack0xffffffe8,uVar12);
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
          puVar7[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar6 = puVar7[1] & 4;
        puVar10 = puVar7;
        if (uVar6 != 0) {
          puVar10 = (uint *)puVar7[2];
          if (puVar10 != (uint *)0x0) {
LAB_0ca68106:
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority(uVar8 & 0xff);
            }
            return uVar4;
          }
          uVar4 = *puVar7;
          *puVar7 = uVar4 & 0x7fffffff;
          if ((int)uVar4 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar8,uVar9,uVar5,&stack0xffffffe8,uVar12);
          uVar6 = extraout_r1;
        }
        if ((int)*puVar10 < 0) {
          uVar9 = *puVar10;
          *puVar10 = uVar9 + 1;
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(uVar8 & 0xff);
          }
          return uVar9 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar6);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar14) {
      *puVar7 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar10 = (uint *)puVar7[2];
  if (puVar10 != (uint *)0x0) {
    uVar5 = *puVar10;
    if (uVar5 == 0) {
      puVar7[2] = 0;
      puVar7[3] = 0;
    }
    else {
      puVar7[2] = uVar5;
      *(undefined4 *)(uVar5 + 4) = 0;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    iVar1 = iRam200b8060;
    if (uVar9 != 0) {
      uVar9 = puVar7[2];
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *puVar7 = puVar10[0xd] | uVar9 << 0x1f;
    }
    FUN_0ca6c034(puVar10 + 0x16);
    puVar10[0x1f] = 0;
    iVar3 = FUN_0ca665ac(puVar10);
    if (iVar3 != 0) {
      FUN_0ca67360(iRam200b8060,iVar1);
    }
  }
LAB_0ca68062:
  uVar9 = 0;
LAB_0ca68064:
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar11);
  }
  return uVar9;
}


