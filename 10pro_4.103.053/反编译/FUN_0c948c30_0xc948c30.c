// FUN_0c948c30 @ 0xc948c30  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c948c30(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  int in_r12;
  bool bVar14;
  longlong lVar15;
  
  puVar13 = (undefined1 *)(param_1 + -0x108);
  puVar9 = (uint *)(param_1 + -0x68);
  do {
    iVar2 = FUN_0ca42b98(puVar9);
    if (iVar2 == 0) {
      uVar11 = param_2 - 1;
      uVar3 = 0;
      if (1 < uVar11) goto LAB_0c948cdc;
      if (param_3 < 0) goto LAB_0c948cdc;
      if ((*(char *)(param_1 + 0x128) == param_3) || (*(char *)(param_1 + -0x26) == '\0')) {
        uVar3 = FUN_0ca4ef40(0x1104,0,0x2cce571c,0x2ce0cc18,param_3);
        goto LAB_0c948cdc;
      }
      if (param_3 != 0) {
        if (2 < (param_3 - 1U & 0xff)) goto LAB_0c948cd8;
        if ((0 < *(char *)(param_1 + 0x128)) && (*(char *)(param_1 + 0x129) == '\0'))
        goto LAB_0c948cd8;
        uVar11 = *(uint *)(param_1 + -0x58);
        (**(code **)(uVar11 + 0x10))(uVar11,0);
        if (*(char *)(param_1 + 0x129) == '\0') {
          FUN_0ca6c3d8(1,param_1 + -0x20);
          bVar6 = 0;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            uVar12 = getBasePriority();
            bVar6 = (byte)uVar12;
          }
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            setBasePriority(0x80);
          }
          uVar3 = (uint)bVar6;
          if (*(char *)(param_1 + -0x25) == '\0') {
            bVar14 = (bool)isCurrentModePrivileged();
            if (bVar14) {
              setBasePriority(uVar3);
            }
          }
          else {
            bVar14 = (bool)isCurrentModePrivileged();
            if (bVar14) {
              setBasePriority(uVar3);
            }
            FUN_0ca6c3d8(1,param_1 + -0x20,*(char *)(param_1 + -0x25),uVar3);
          }
          (**(code **)(uVar11 + 0x1c))(uVar11,0);
          (**(code **)(uVar11 + 0x24))(uVar11,0);
          *(undefined1 *)(param_1 + 0x128) = 3;
          FUN_0ca4ef40(0x1104,0,0x2cce5848,0x2ce0cbf4);
        }
        else {
          (**(code **)(uVar11 + 0x10))(uVar11,1);
          iVar2 = FUN_0c948aa0(puVar13,3);
          if (iVar2 != 0) {
            FUN_0ca4ef40(0x1103,0,0x2cce57fc,0x2ce0cbf4);
          }
          *(undefined1 *)(param_1 + 0x128) = 3;
          FUN_0ca4ef40(0x1104,0,0x2cce5820,0x2ce0cbf4);
        }
        *(undefined1 *)(param_1 + 0x12a) = *(undefined1 *)(param_1 + 0x129);
        uVar3 = FUN_0ca4ef40(0x1104,0,0x2cce5874,0x2ce0cc18);
        goto LAB_0c948cd8;
      }
      goto LAB_0c948d1e;
    }
  } while (iVar2 == -0x7d);
  FUN_0ca3dfe4(0x2cce4e94,0xb77,0);
LAB_0c948d1e:
  uVar11 = *(uint *)(param_1 + -0x58);
  (**(code **)(uVar11 + 0x10))(uVar11,param_3);
  if (*(char *)(param_1 + 0x12a) != '\0') goto LAB_0c948e26;
  (**(code **)(uVar11 + 0x1c))(uVar11,param_3);
  (**(code **)(uVar11 + 0x24))(uVar11,1);
  (**(code **)(uVar11 + 0x1c))(uVar11,1);
  FUN_0c94b9c0(*(int *)(*(int *)(param_1 + -0x58) + 4) + 4);
  FUN_0ca4ef40(0x1104,0,0x2cce575c,0x2ce0cc08);
  while( true ) {
    FUN_0ca4ef40(0x1104,0,0x2cce57b0,0x2ce0cd68,*puVar13);
    iVar2 = *(int *)(param_1 + -0x58);
    *(byte *)(param_1 + -0x88) = *(byte *)(param_1 + -0x88) & 0xfb;
    (**(code **)(iVar2 + 0x1c))(iVar2,0);
    FUN_0ca545cc(10000);
    (**(code **)(iVar2 + 0x1c))(iVar2,1);
    FUN_0ca545cc(40000);
    *(byte *)(param_1 + -0x88) = *(byte *)(param_1 + -0x88) & 0xcb | 4;
    *(undefined4 *)(param_1 + -0xf8) = 0;
    *(undefined4 *)(param_1 + -0xf4) = 0;
    FUN_0c947b94(puVar13);
    FUN_0ca6c144(1,param_1 + -0x20,0xc948f0d,puVar13,10000,0);
    (**(code **)(uVar11 + 0x10))(uVar11,1);
    uVar3 = FUN_0ca4ef40(0x1104,0,0x2cce57dc,0x2ce0cc18);
LAB_0c948cd8:
    *(char *)(param_1 + 0x128) = (char)param_3;
LAB_0c948cdc:
    uVar7 = *puVar9;
    if (-1 < *(int *)(param_1 + -100) << 0x1d) break;
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c948e26:
    FUN_0ca4ef40(0x1104,0,0x2cce5788,0x2ce0cc08);
    FUN_0ca6c3d8(1,param_1 + -0x20);
    bVar6 = 0;
    bVar14 = (bool)isCurrentModePrivileged();
    if (bVar14) {
      uVar12 = getBasePriority();
      bVar6 = (byte)uVar12;
    }
    bVar14 = (bool)isCurrentModePrivileged();
    if (bVar14) {
      setBasePriority(0x80);
    }
    uVar3 = (uint)bVar6;
    if (*(char *)(param_1 + -0x25) == '\0') {
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        setBasePriority(uVar3);
      }
    }
    else {
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        setBasePriority(uVar3);
      }
      FUN_0ca6c3d8(1,param_1 + -0x20,*(char *)(param_1 + -0x25),uVar3);
    }
  }
  if (-1 < (int)uVar7) {
    if (uVar7 == 0x7fffffff) {
      return uVar3;
    }
    ExclusiveAccess(puVar9);
    uVar11 = *puVar9;
    if (uVar11 == uVar7) {
      *puVar9 = uVar7 + 1;
      uVar3 = 0;
    }
    if (uVar11 == uVar7 && uVar3 == 0) {
      return uVar3;
    }
  }
  uVar3 = *(uint *)(param_1 + -100) & 4;
  bVar6 = 0;
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    uVar12 = getBasePriority();
    bVar6 = (byte)uVar12;
  }
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority(0x80);
  }
  if (uVar3 == 0) {
    uVar11 = *puVar9;
    do {
      if (uVar11 == 0x7fffffff) {
        uVar3 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(puVar9);
      uVar7 = *puVar9;
      bVar14 = uVar7 != uVar11;
      if (!bVar14) {
        *puVar9 = uVar11 + 1;
        in_r12 = 0;
      }
      uVar11 = uVar7;
    } while (bVar14 || in_r12 != 0);
    if (-1 < (int)uVar7) goto LAB_0ca68062;
  }
  else {
    uVar11 = 0;
    bVar14 = (bool)isCurrentModePrivileged();
    if (bVar14) {
      uVar11 = getCurrentExceptionNumber();
      uVar11 = uVar11 & 0x1f;
    }
    if (uVar11 == 0) {
      uVar11 = *puVar9;
      lVar15 = CONCAT44(uVar11,puVar9);
      *puVar9 = uVar11 | 0x80000000;
      if (uVar11 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      lVar15 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar9 = (uint *)lVar15;
    uVar11 = (uint)((ulonglong)lVar15 >> 0x20) & 0x7fffffff;
    if (uVar11 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar12 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar11 + 2) = uVar1;
      puVar9 = puRam00000087;
      uVar7 = 0xb;
      uVar8 = 0;
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        uVar8 = getBasePriority();
      }
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar8,uVar3,uVar11,&stack0xffffffe8,uVar12);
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
        puVar10 = puVar9;
        if (uVar5 != 0) {
          puVar10 = (uint *)puVar9[2];
          if (puVar10 != (uint *)0x0) {
LAB_0ca68106:
            bVar14 = (bool)isCurrentModePrivileged();
            if (bVar14) {
              setBasePriority(uVar8 & 0xff);
            }
            return uVar7;
          }
          uVar7 = *puVar9;
          *puVar9 = uVar7 & 0x7fffffff;
          if ((int)uVar7 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar8,uVar3,uVar11,&stack0xffffffe8,uVar12);
          uVar5 = extraout_r1;
        }
        if ((int)*puVar10 < 0) {
          uVar3 = *puVar10;
          *puVar10 = uVar3 + 1;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            setBasePriority(uVar8 & 0xff);
          }
          return uVar3 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar15) {
      *puVar9 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar10 = (uint *)puVar9[2];
  if (puVar10 != (uint *)0x0) {
    uVar11 = *puVar10;
    if (uVar11 == 0) {
      puVar9[2] = 0;
      puVar9[3] = 0;
    }
    else {
      puVar9[2] = uVar11;
      *(undefined4 *)(uVar11 + 4) = 0;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    iVar2 = iRam200b8060;
    if (uVar3 != 0) {
      uVar3 = puVar9[2];
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      *puVar9 = puVar10[0xd] | uVar3 << 0x1f;
    }
    FUN_0ca6c034(puVar10 + 0x16);
    puVar10[0x1f] = 0;
    iVar4 = FUN_0ca665ac(puVar10);
    if (iVar4 != 0) {
      FUN_0ca67360(iRam200b8060,iVar2);
    }
  }
LAB_0ca68062:
  uVar3 = 0;
LAB_0ca68064:
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority((uint)bVar6);
  }
  return uVar3;
}


