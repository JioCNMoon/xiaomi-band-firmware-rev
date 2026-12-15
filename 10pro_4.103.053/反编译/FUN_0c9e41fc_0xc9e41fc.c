// FUN_0c9e41fc @ 0xc9e41fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c9e41fc(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  byte bVar11;
  uint in_r12;
  int in_lr;
  bool bVar13;
  longlong lVar14;
  undefined4 uVar12;
  
  iVar2 = *param_1;
  puVar5 = (uint *)(iVar2 + 0x10);
  uVar7 = *puVar5;
  if ((*(uint *)(iVar2 + 0x14) & 4) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    return 0xffffffb5;
  }
  if (-1 < (int)uVar7) {
    if (uVar7 == 0x7fffffff) {
      return 0xffffffb5;
    }
    ExclusiveAccess(puVar5);
    in_r12 = *puVar5;
    if (in_r12 == uVar7) {
      *puVar5 = uVar7 + 1;
      in_lr = 0;
    }
    if (in_r12 == uVar7 && in_lr == 0) {
      return 0;
    }
  }
  uVar7 = *(uint *)(iVar2 + 0x14) & 4;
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
  if (uVar7 == 0) {
    uVar8 = *puVar5;
    do {
      if (uVar8 == 0x7fffffff) {
        uVar7 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(puVar5);
      uVar4 = *puVar5;
      bVar13 = uVar4 != uVar8;
      if (!bVar13) {
        *puVar5 = uVar8 + 1;
        in_r12 = 0;
      }
      uVar8 = uVar4;
    } while (bVar13 || in_r12 != 0);
    if (-1 < (int)uVar4) goto LAB_0ca68062;
  }
  else {
    uVar8 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar8 = getCurrentExceptionNumber();
      uVar8 = uVar8 & 0x1f;
    }
    if (uVar8 == 0) {
      uVar8 = *puVar5;
      lVar14 = CONCAT44(uVar8,puVar5);
      *puVar5 = uVar8 | 0x80000000;
      if (uVar8 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      lVar14 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar5 = (uint *)lVar14;
    uVar8 = (uint)((ulonglong)lVar14 >> 0x20) & 0x7fffffff;
    if (uVar8 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar12 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar8 + 2) = uVar1;
      puVar5 = puRam00000087;
      uVar4 = 0xb;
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
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar9,uVar7,uVar8,&stack0xffffffe8,uVar12);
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
          puVar5[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar6 = puVar5[1] & 4;
        puVar10 = puVar5;
        if (uVar6 != 0) {
          puVar10 = (uint *)puVar5[2];
          if (puVar10 != (uint *)0x0) {
LAB_0ca68106:
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority(uVar9 & 0xff);
            }
            return uVar4;
          }
          uVar4 = *puVar5;
          *puVar5 = uVar4 & 0x7fffffff;
          if ((int)uVar4 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar9,uVar7,uVar8,&stack0xffffffe8,uVar12);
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
      *puVar5 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar10 = (uint *)puVar5[2];
  if (puVar10 != (uint *)0x0) {
    uVar8 = *puVar10;
    if (uVar8 == 0) {
      puVar5[2] = 0;
      puVar5[3] = 0;
    }
    else {
      puVar5[2] = uVar8;
      *(undefined4 *)(uVar8 + 4) = 0;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    iVar2 = iRam200b8060;
    if (uVar7 != 0) {
      uVar7 = puVar5[2];
      if (uVar7 != 0) {
        uVar7 = 1;
      }
      *puVar5 = puVar10[0xd] | uVar7 << 0x1f;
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
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar11);
  }
  return uVar7;
}


