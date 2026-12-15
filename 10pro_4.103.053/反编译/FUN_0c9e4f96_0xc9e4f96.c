// FUN_0c9e4f96 @ 0xc9e4f96  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c9e4f96(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  byte bVar10;
  uint *puVar12;
  int in_lr;
  bool bVar13;
  longlong lVar14;
  undefined4 uVar11;
  
  puVar12 = (uint *)(param_1 + 8);
  uVar7 = *puVar12;
  if ((*(uint *)(param_1 + 0xc) & 4) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,param_2);
    return 0xffffffb5;
  }
  if (-1 < (int)uVar7) {
    if (uVar7 == 0x7fffffff) {
      return 0xffffffb5;
    }
    ExclusiveAccess(puVar12);
    uVar5 = *puVar12;
    if (uVar5 == uVar7) {
      *puVar12 = uVar7 + 1;
      in_lr = 0;
    }
    if (uVar5 == uVar7 && in_lr == 0) {
      return 0;
    }
  }
  uVar7 = *(uint *)(param_1 + 0xc) & 4;
  bVar10 = 0;
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    uVar11 = getBasePriority();
    bVar10 = (byte)uVar11;
  }
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority(0x80);
  }
  if (uVar7 == 0) {
    uVar5 = *puVar12;
    puVar9 = puVar12;
    do {
      if (uVar5 == 0x7fffffff) {
        uVar7 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(puVar12);
      uVar4 = *puVar12;
      bVar13 = uVar4 != uVar5;
      if (!bVar13) {
        *puVar12 = uVar5 + 1;
        puVar9 = (uint *)0x0;
      }
      uVar5 = uVar4;
    } while (bVar13 || puVar9 != (uint *)0x0);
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
      uVar5 = *puVar12;
      lVar14 = CONCAT44(uVar5,puVar12);
      *puVar12 = uVar5 | 0x80000000;
      if (uVar5 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      lVar14 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar12 = (uint *)lVar14;
    uVar5 = (uint)((ulonglong)lVar14 >> 0x20) & 0x7fffffff;
    if (uVar5 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar11 = 0xca680e9;
      uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar5 + 2) = uVar2;
      puVar12 = puRam00000087;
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
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar8,uVar7,uVar5,&stack0xffffffe8,uVar11);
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
        puVar9 = puVar12;
        if (uVar6 != 0) {
          puVar9 = (uint *)puVar12[2];
          if (puVar9 != (uint *)0x0) {
LAB_0ca68106:
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority(uVar8 & 0xff);
            }
            return uVar4;
          }
          uVar4 = *puVar12;
          *puVar12 = uVar4 & 0x7fffffff;
          if ((int)uVar4 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar8,uVar7,uVar5,&stack0xffffffe8,uVar11);
          uVar6 = extraout_r1;
        }
        if ((int)*puVar9 < 0) {
          uVar7 = *puVar9;
          *puVar9 = uVar7 + 1;
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(uVar8 & 0xff);
          }
          return uVar7 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar6);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar14) {
      *puVar12 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar9 = (uint *)puVar12[2];
  if (puVar9 != (uint *)0x0) {
    uVar5 = *puVar9;
    if (uVar5 == 0) {
      puVar12[2] = 0;
      puVar12[3] = 0;
    }
    else {
      puVar12[2] = uVar5;
      *(undefined4 *)(uVar5 + 4) = 0;
    }
    *puVar9 = 0;
    puVar9[1] = 0;
    iVar1 = iRam200b8060;
    if (uVar7 != 0) {
      uVar7 = puVar12[2];
      if (uVar7 != 0) {
        uVar7 = 1;
      }
      *puVar12 = puVar9[0xd] | uVar7 << 0x1f;
    }
    FUN_0ca6c034(puVar9 + 0x16);
    puVar9[0x1f] = 0;
    iVar3 = FUN_0ca665ac(puVar9);
    if (iVar3 != 0) {
      FUN_0ca67360(iRam200b8060,iVar1);
    }
  }
LAB_0ca68062:
  uVar7 = 0;
LAB_0ca68064:
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar10);
  }
  return uVar7;
}


