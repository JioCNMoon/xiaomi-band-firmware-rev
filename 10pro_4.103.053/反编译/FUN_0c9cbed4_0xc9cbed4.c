// FUN_0c9cbed4 @ 0xc9cbed4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c9cbed4(uint *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  byte bVar11;
  int in_r12;
  bool bVar13;
  undefined8 uVar14;
  undefined1 auStack_18 [4];
  undefined4 uVar12;
  
  ExclusiveAccess(param_1);
  bVar13 = *param_1 == (*param_1 & 0x7fffffff);
  if (bVar13) {
    *param_1 = 0x7fffffff;
    in_r12 = 0;
  }
  if (bVar13 && in_r12 == 0) {
    return param_1;
  }
  uVar8 = param_1[1] & 4;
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
  if (uVar8 == 0) {
    uVar7 = *param_1;
    do {
      if (uVar7 == 0x7fffffff) {
        puVar9 = (uint *)0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(param_1);
      uVar10 = *param_1;
      bVar13 = uVar10 != uVar7;
      if (!bVar13) {
        *param_1 = uVar7 + 1;
        in_r12 = 0;
      }
      uVar7 = uVar10;
    } while (bVar13 || in_r12 != 0);
    if (-1 < (int)uVar10) goto LAB_0ca68062;
  }
  else {
    uVar7 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar7 = getCurrentExceptionNumber();
      uVar7 = uVar7 & 0x1f;
    }
    if (uVar7 == 0) {
      uVar7 = *param_1;
      *param_1 = uVar7 | 0x80000000;
      if (uVar7 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      uVar14 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
      uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
      param_1 = (uint *)uVar14;
    }
    uVar10 = uVar7 & 0x7fffffff;
    if (uVar10 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar12 = 0xca680e9;
      uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar10 + 2) = uVar2;
      puVar9 = puRam00000087;
      puVar4 = (uint *)0xb;
      uVar7 = 0;
      bVar13 = (bool)isCurrentModePrivileged();
      if (bVar13) {
        uVar7 = getBasePriority();
      }
      bVar13 = (bool)isCurrentModePrivileged();
      if (bVar13) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar7,uVar8,uVar10,auStack_18,uVar12);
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
          puVar9[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar5 = puVar9[1] & 4;
        puVar6 = puVar9;
        if (uVar5 != 0) {
          puVar6 = (uint *)puVar9[2];
          if (puVar6 != (uint *)0x0) {
LAB_0ca68106:
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority(uVar7 & 0xff);
            }
            return puVar4;
          }
          puVar4 = (uint *)*puVar9;
          *puVar9 = (uint)puVar4 & 0x7fffffff;
          if ((int)puVar4 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar7,uVar8,uVar10,auStack_18,uVar12);
          uVar5 = extraout_r1;
        }
        if ((int)*puVar6 < 0) {
          uVar8 = *puVar6;
          *puVar6 = uVar8 + 1;
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(uVar7 & 0xff);
          }
          return (uint *)(uVar8 + 1);
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < (int)uVar7) {
      *param_1 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar9 = (uint *)param_1[2];
  if (puVar9 != (uint *)0x0) {
    uVar7 = *puVar9;
    if (uVar7 == 0) {
      param_1[2] = 0;
      param_1[3] = 0;
    }
    else {
      param_1[2] = uVar7;
      *(undefined4 *)(uVar7 + 4) = 0;
    }
    *puVar9 = 0;
    puVar9[1] = 0;
    iVar1 = iRam200b8060;
    if (uVar8 != 0) {
      uVar8 = param_1[2];
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      *param_1 = puVar9[0xd] | uVar8 << 0x1f;
    }
    FUN_0ca6c034(puVar9 + 0x16);
    puVar9[0x1f] = 0;
    iVar3 = FUN_0ca665ac(puVar9);
    if (iVar3 != 0) {
      FUN_0ca67360(iRam200b8060,iVar1);
    }
  }
LAB_0ca68062:
  puVar9 = (uint *)0x0;
LAB_0ca68064:
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar11);
  }
  return puVar9;
}


