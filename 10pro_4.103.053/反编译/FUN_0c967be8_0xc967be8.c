// FUN_0c967be8 @ 0xc967be8  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c967be8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  byte *pbVar9;
  uint *puVar10;
  code *pcVar11;
  int iVar12;
  bool bVar13;
  float fVar14;
  char cStack_31;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  puVar10 = (uint *)(param_1 + 0x1e0);
  uVar6 = *(uint *)(iRam200b8060 + 0x34);
  uVar3 = *puVar10;
  while( true ) {
    bVar13 = uVar3 == 0x7fffffff;
    if ((bVar13) && (bVar13 = (bool)hasExclusiveAccess(puVar10), bVar13)) {
      *puVar10 = uVar6;
    }
    if (((bVar13) || (iVar2 = FUN_0ca67ca8(puVar10), -1 < iVar2)) ||
       ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
    uVar6 = *(uint *)(iRam200b8060 + 0x34);
    uVar3 = *puVar10;
  }
  if (*(char *)(param_1 + 0x120) == '\0') {
    if (*(char *)(param_1 + 0x160) != '\0') goto LAB_0c967e74;
  }
  else {
    cVar5 = *(char *)(param_1 + 0x105);
    if (*(char *)(param_1 + 0x10c) != cVar5) {
      if (*(char *)(param_1 + 0x10c) == '\0') {
        *(undefined4 *)(param_1 + 0x110) = 0;
        *(undefined4 *)(param_1 + 0xf8) = 0;
LAB_0c967c3e:
        iVar4 = param_1 + 0xe4;
        uVar1 = FUN_0c969874(iVar4);
        iVar2 = FUN_0c969a8c(iVar4,&uStack_30);
        if (-1 < iVar2) {
          if ((uStack_30 & 0xff) == 0) {
            iVar2 = FUN_0c969ec8(iVar4);
            if (iVar2 < 0) goto LAB_0c967c70;
            FUN_0ca545cc(uVar1);
          }
          FUN_0c9698d0(iVar4,0);
        }
      }
      else {
        iVar4 = param_1 + 0xe4;
        iVar2 = FUN_0c9697fc(iVar4,**(undefined1 **)**(undefined4 **)(param_1 + 0xe0));
        if (((-1 < iVar2) && (iVar2 = FUN_0c9697d4(iVar4,&uStack_30), -1 < iVar2)) &&
           ((uStack_30 & 0xff) < 4)) {
          *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)((uStack_30 & 0xff) * 4 + 0x2ce0e620);
        }
        pbVar9 = *(byte **)**(undefined4 **)(param_1 + 0xe0);
        if (pbVar9[1] != 0xff) {
          FUN_0c969838(iVar4);
          pbVar9 = *(byte **)**(undefined4 **)(param_1 + 0xe0);
        }
        if (*pbVar9 < 4) {
          uVar1 = *(undefined4 *)((uint)*pbVar9 * 4 + 0x2ce0e630);
        }
        else {
          uVar1 = 0xffffffea;
        }
        *(undefined4 *)(param_1 + 0x11c) = uVar1;
        *(undefined4 *)(param_1 + 0x108) = uVar1;
        FUN_0ca61a5c(2,&uStack_30);
        iVar2 = iStack_2c +
                ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                 (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
        uVar6 = iStack_28 / 1000;
        *(uint *)(param_1 + 0x130) = uStack_30 * 1000000 + uVar6;
        *(uint *)(param_1 + 0x134) =
             iStack_2c +
             (((iVar2 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar2) -
             (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
             (uint)CARRY4(uStack_30 * 999999,uStack_30) +
             ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar6);
        if (*(char *)(param_1 + 0x10c) == '\0') goto LAB_0c967c3e;
        FUN_0c967ac0(param_1);
      }
LAB_0c967c70:
      cVar5 = *(char *)(param_1 + 0x10c);
      *(char *)(param_1 + 0x105) = cVar5;
    }
    *(undefined1 *)(param_1 + 0x120) = 0;
    if (*(char *)(param_1 + 0x160) == '\0') {
      iVar2 = *(int *)(param_1 + 0xe0);
      pcVar11 = *(code **)(*(int *)(iVar2 + 8) + 8);
      if (cVar5 != '\0') goto LAB_0c967caa;
LAB_0c967c92:
      if (*(char *)(param_1 + 0x145) != '\0') goto LAB_0c967caa;
      uVar7 = 0;
      if (pcVar11 != (code *)0x0) {
        (*pcVar11)(*(undefined4 *)(iVar2 + 4),cVar5);
        cVar5 = *(char *)(param_1 + 0x105);
        uVar7 = *(undefined1 *)(param_1 + 0x145);
      }
    }
    else {
LAB_0c967e74:
      if (*(char *)(param_1 + 0x145) != *(char *)(param_1 + 0x14c)) {
        if (*(char *)(param_1 + 0x14c) == '\0') {
          *(undefined4 *)(param_1 + 0x150) = 0;
          *(undefined4 *)(param_1 + 0x138) = 0;
LAB_0c967e96:
          iVar12 = param_1 + 0xe4;
          iVar2 = FUN_0c969874(iVar12);
          iVar4 = FUN_0c9698a8(iVar12,&uStack_30);
          if (-1 < iVar4) {
            uVar6 = uStack_30 & 0xff;
            if (uVar6 == 2) {
              iVar4 = FUN_0c96990c(iVar12);
              if (iVar4 < 0) goto LAB_0c967eea;
              uVar6 = uStack_30 & 0xff;
            }
            if (uVar6 == 0) {
              uVar1 = FUN_0c969a58(iVar12);
              iVar4 = FUN_0c969ec8(iVar12,0);
              if (iVar4 < 0) goto LAB_0c967eea;
              FUN_0ca545cc(uVar1);
            }
            iVar4 = FUN_0c969ab4(iVar12,0);
            if ((-1 < iVar4) && ((uStack_30 & 0xff) == 2)) {
              FUN_0ca545cc(iVar2 << 1);
              FUN_0c969944(iVar12);
            }
          }
        }
        else {
          iVar4 = param_1 + 0xe4;
          iVar2 = FUN_0c9699e0(iVar4,*(undefined1 *)(*(int *)**(undefined4 **)(param_1 + 0xe0) + 2))
          ;
          if (((-1 < iVar2) && (iVar2 = FUN_0c9699b8(iVar4,&uStack_30), -1 < iVar2)) &&
             ((uStack_30 & 0xff) < 4)) {
            *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)((uStack_30 & 0xff) * 4 + 0x2ce0e610);
          }
          if (*(char *)(*(int *)**(undefined4 **)(param_1 + 0xe0) + 3) != -1) {
            FUN_0c969a1c(iVar4);
          }
          FUN_0ca61a5c(2,&uStack_30);
          iVar2 = iStack_2c +
                  ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                   (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                  (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
          uVar6 = iStack_28 / 1000;
          *(uint *)(param_1 + 0x170) = uStack_30 * 1000000 + uVar6;
          *(uint *)(param_1 + 0x174) =
               iStack_2c +
               (((iVar2 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar2) -
               (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
               (uint)CARRY4(uStack_30 * 999999,uStack_30) +
               ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar6);
          if (*(char *)(param_1 + 0x14c) == '\0') goto LAB_0c967e96;
          iVar2 = FUN_0c9698a8(iVar4,&cStack_31);
          if ((-1 < iVar2) && (iVar2 = FUN_0c969a8c(iVar4,&uStack_30), -1 < iVar2)) {
            if ((cStack_31 == '\x02') && ((uStack_30 & 0xfb) == 0)) {
              uVar1 = FUN_0c969874(iVar4);
              iVar2 = FUN_0c96990c(iVar4);
              if (iVar2 < 0) goto LAB_0c967eea;
              FUN_0ca545cc(uVar1);
            }
            iVar2 = FUN_0c969ab4(iVar4,0xc);
            if (-1 < iVar2) {
              FUN_0ca545cc(200);
            }
          }
        }
LAB_0c967eea:
        *(undefined1 *)(param_1 + 0x145) = *(undefined1 *)(param_1 + 0x14c);
      }
      iVar2 = *(int *)(param_1 + 0xe0);
      *(undefined1 *)(param_1 + 0x160) = 0;
      cVar5 = *(char *)(param_1 + 0x105);
      pcVar11 = *(code **)(*(int *)(iVar2 + 8) + 8);
      if (cVar5 == '\0') goto LAB_0c967c92;
LAB_0c967caa:
      if (pcVar11 != (code *)0x0) {
        (*pcVar11)(*(undefined4 *)(iVar2 + 4),1);
        cVar5 = *(char *)(param_1 + 0x105);
      }
      uVar7 = *(undefined1 *)(param_1 + 0x145);
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2ccedb6c,cVar5,uVar7);
  }
  if (*(char *)(param_1 + 0x121) == '\0') {
    if (*(char *)(param_1 + 0x161) != '\0') {
      uVar6 = *(uint *)(param_1 + 0x138);
      goto LAB_0c967f3e;
    }
  }
  else {
    if (*(char *)(param_1 + 0x105) == '\0') {
      *(undefined1 *)(param_1 + 0x121) = 0;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0xf8);
      if (*(uint *)(param_1 + 0x110) != uVar6) {
        fVar14 = 1e+06 / (float)*(uint *)(param_1 + 0x110);
        if ((int)((uint)(fVar14 < 25.1) << 0x1f) < 0) {
          uVar1 = 0xb;
LAB_0c968062:
          FUN_0c969798(param_1 + 0xe4,uVar1);
          FUN_0c967ac0(param_1);
        }
        else {
          if ((int)((uint)(fVar14 < 50.1) << 0x1f) < 0) {
            uVar1 = 10;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar14 < 100.1) << 0x1f) < 0) {
            uVar1 = 9;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar14 < 200.1) << 0x1f) < 0) {
            uVar1 = 8;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar14 < 400.1) << 0x1f) < 0) {
            uVar1 = 7;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar14 < 800.1) << 0x1f) < 0) {
            uVar1 = 6;
LAB_0c96860e:
            FUN_0c969798(param_1 + 0xe4,uVar1);
          }
          else {
            if ((int)((uint)(fVar14 < 1600.1) << 0x1f) < 0) {
              uVar1 = 5;
              goto LAB_0c96860e;
            }
            FUN_0c969798(param_1 + 0xe4,5);
          }
          iVar4 = param_1 + 0xe4;
          iVar2 = FUN_0c9698a8(iVar4,&cStack_31);
          if ((-1 < iVar2) && (iVar2 = FUN_0c969a8c(iVar4,&uStack_30), -1 < iVar2)) {
            if ((cStack_31 == '\x02') && ((uStack_30 & 0xfb) == 0)) {
              uVar1 = FUN_0c969874(iVar4);
              iVar2 = FUN_0c96990c(iVar4);
              if (iVar2 < 0) goto LAB_0c96806c;
              FUN_0ca545cc(uVar1);
            }
            iVar2 = FUN_0c9698d0(iVar4,3);
            if (-1 < iVar2) {
              FUN_0ca545cc(200);
            }
          }
        }
LAB_0c96806c:
        *(undefined4 *)(param_1 + 0x128) = 0;
        *(undefined4 *)(param_1 + 300) = 0;
        uVar6 = *(uint *)(param_1 + 0x110);
      }
      *(uint *)(param_1 + 0xf8) = uVar6;
      *(uint *)(param_1 + 0x124) = uVar6;
      *(undefined1 *)(param_1 + 0x121) = 0;
      if ((*(char *)(param_1 + 0x4c) != '\0') && (*(char *)(param_1 + 0x4e) != '\0')) {
        *(char *)(param_1 + 0x50) = (char)(*(uint *)(param_1 + 0x40) / uVar6);
        if (*(char *)(param_1 + 100) != '\0') {
          *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x40);
          *(undefined1 *)(param_1 + 100) = 0;
        }
      }
      if ((*(char *)(param_1 + 0xbc) != '\0') && (*(char *)(param_1 + 0xbe) != '\0')) {
        *(char *)(param_1 + 0xc0) = (char)(*(uint *)(param_1 + 0xb0) / uVar6);
        if (*(char *)(param_1 + 0xd4) != '\0') {
          *(uint *)(param_1 + 0xd0) = *(uint *)(param_1 + 0xb0);
          *(undefined1 *)(param_1 + 0xd4) = 0;
        }
      }
    }
    uVar6 = *(uint *)(param_1 + 0x138);
    if (*(char *)(param_1 + 0x161) != '\0') {
LAB_0c967f3e:
      if (*(char *)(param_1 + 0x145) == '\0') {
        *(undefined1 *)(param_1 + 0x161) = 0;
      }
      else {
        if (*(uint *)(param_1 + 0x150) != uVar6) {
          fVar14 = 1e+06 / (float)*(uint *)(param_1 + 0x150);
          if ((int)((uint)(fVar14 < 25.1) << 0x1f) < 0) {
            iVar2 = 0;
LAB_0c967f74:
            uVar7 = *(undefined1 *)(iVar2 * 8 + 0x2ce0e674);
          }
          else {
            if ((int)((uint)(fVar14 < 50.1) << 0x1f) < 0) {
              iVar2 = 1;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar14 < 100.1) << 0x1f) < 0) {
              iVar2 = 2;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar14 < 200.1) << 0x1f) < 0) {
              iVar2 = 3;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar14 < 400.1) << 0x1f) < 0) {
              iVar2 = 4;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar14 < 800.1) << 0x1f) < 0) {
              iVar2 = 5;
              goto LAB_0c967f74;
            }
            uVar7 = 6;
          }
          FUN_0c96997c(param_1 + 0xe4,uVar7);
          *(undefined4 *)(param_1 + 0x168) = 0;
          *(undefined4 *)(param_1 + 0x16c) = 0;
          uVar6 = *(uint *)(param_1 + 0x150);
        }
        *(uint *)(param_1 + 0x138) = uVar6;
        *(uint *)(param_1 + 0x164) = uVar6;
        *(undefined1 *)(param_1 + 0x161) = 0;
        if ((*(char *)(param_1 + 0x4c) != '\0') && (*(char *)(param_1 + 0x4f) != '\0')) {
          *(char *)(param_1 + 0x50) = (char)(*(uint *)(param_1 + 0x40) / uVar6);
          if (*(char *)(param_1 + 100) != '\0') {
            *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x40);
            *(undefined1 *)(param_1 + 100) = 0;
          }
        }
        if ((*(char *)(param_1 + 0xbc) != '\0') && (*(char *)(param_1 + 0xbf) != '\0')) {
          *(char *)(param_1 + 0xc0) = (char)(*(uint *)(param_1 + 0xb0) / uVar6);
          if (*(char *)(param_1 + 0xd4) != '\0') {
            *(uint *)(param_1 + 0xd0) = *(uint *)(param_1 + 0xb0);
            *(undefined1 *)(param_1 + 0xd4) = 0;
          }
        }
      }
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2cced740,*(undefined4 *)(param_1 + 0xf8),uVar6);
  }
  if ((*(char *)(param_1 + 0x122) != '\0') || (*(char *)(param_1 + 0x162) != '\0')) {
    uVar6 = (uint)*(byte *)(param_1 + 0x105);
    if (uVar6 != 0) {
      uVar6 = *(uint *)(param_1 + 0x114) / *(uint *)(param_1 + 0x110);
    }
    uVar3 = (uint)*(byte *)(param_1 + 0x145);
    *(uint *)(param_1 + 0x100) = uVar6;
    if (uVar3 != 0) {
      uVar3 = *(uint *)(param_1 + 0x154) / *(uint *)(param_1 + 0x150);
    }
    *(uint *)(param_1 + 0x140) = uVar3;
    if (*(char *)(param_1 + 0x122) != '\0') {
      if (uVar6 == 0) {
        FUN_0c969b84(param_1 + 0xe4);
        *(undefined1 *)(param_1 + 0x104) = 0;
      }
      else if (*(char *)(param_1 + 0x104) == '\0') {
        *(undefined1 *)(param_1 + 0x104) = 1;
        FUN_0c969b84(param_1 + 0xe4);
      }
      *(undefined1 *)(param_1 + 0x122) = 0;
    }
    iVar2 = param_1 + 0xe4;
    if (*(char *)(param_1 + 0x162) != '\0') {
      if (*(int *)(param_1 + 0x140) == 0) {
        FUN_0c969c40(iVar2,0);
        *(undefined1 *)(param_1 + 0x144) = 0;
      }
      else if (*(char *)(param_1 + 0x144) == '\0') {
        *(undefined1 *)(param_1 + 0x144) = 1;
        FUN_0c969c40(iVar2);
      }
      *(undefined1 *)(param_1 + 0x162) = 0;
    }
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x154);
    if ((*(char *)(param_1 + 0x104) == '\0') && (*(char *)(param_1 + 0x144) == '\0')) {
      *(undefined1 *)(param_1 + 0x1c8) = 0;
      FUN_0c969b30(iVar2,0);
      *(undefined4 *)(param_1 + 0x1b0) = 0;
      *(undefined4 *)(param_1 + 0x1b4) = 0;
      FUN_0ca6c348(0,param_1 + 0x198);
    }
    else {
      FUN_0c969b30(iVar2,0);
      uVar3 = *(uint *)(param_1 + 0x100);
      uVar6 = *(uint *)(param_1 + 0x140);
      if ((uVar3 == 0) || (uVar6 == 0)) {
        iVar4 = (uVar3 + uVar6) * 8;
      }
      else {
        uVar8 = uVar3;
        if (uVar3 < uVar6) {
          uVar8 = uVar6;
        }
        iVar4 = uVar8 << 4;
      }
      *(uint *)(param_1 + 0x1b0) = uVar3 + uVar6;
      *(int *)(param_1 + 0x1b4) = iVar4;
      FUN_0c969cfc(iVar2);
      FUN_0c969b30(iVar2,1);
      uVar6 = *(uint *)(param_1 + 0xfc);
      if (uVar6 <= *(uint *)(param_1 + 0x13c)) {
        uVar6 = *(uint *)(param_1 + 0x13c);
      }
      fVar14 = (float)uVar6 * 5.0;
      uVar3 = (uint)(0.0 < fVar14) * (int)fVar14;
      fVar14 = (float)uVar6 * 8.0;
      *(uint *)(param_1 + 0x1bc) = (uint)(0.0 < fVar14) * (int)fVar14;
      *(uint *)(param_1 + 0x1b8) = uVar3;
      FUN_0ca6c144(0,param_1 + 0x198,&UNK_0c969091,param_1,uVar3 / 100,0);
      if (*(char *)(param_1 + 0x1c8) == '\0') {
        *(undefined1 *)(param_1 + 0x1c8) = 1;
        FUN_0c969d30(iVar2);
      }
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2ccedb84,*(undefined4 *)(param_1 + 0x1b0),
                 *(undefined4 *)(param_1 + 0x1b4),*(undefined4 *)(param_1 + 0xfc),
                 *(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x13c),
                 *(undefined4 *)(param_1 + 0x140));
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x123);
  if (uVar6 == 0) goto LAB_0c9682ea;
  uVar1 = *(undefined4 *)(param_1 + 0x11c);
  switch(uVar1) {
  case 2:
    uVar6 = FUN_0c9697fc(param_1 + 0xe4,3);
    break;
  default:
    uVar6 = 0xffffffea;
    goto code_r0x0c9682d8;
  case 4:
    uVar6 = FUN_0c9697fc(param_1 + 0xe4,2);
    break;
  case 8:
    uVar6 = FUN_0c9697fc(param_1 + 0xe4,1);
    break;
  case 0x10:
    uVar6 = FUN_0c9697fc(param_1 + 0xe4,0);
  }
  if ((-1 < (int)uVar6) && (uVar6 = FUN_0c9697d4(param_1 + 0xe4,&uStack_30), -1 < (int)uVar6)) {
    if ((uStack_30 & 0xff) < 4) {
      uVar6 = 0;
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)((uStack_30 & 0xff) * 4 + 0x2ce0e620);
    }
    else {
      uVar6 = 0xffffffea;
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 0x11c);
code_r0x0c9682d8:
  *(undefined4 *)(param_1 + 0x108) = uVar1;
  *(undefined1 *)(param_1 + 0x123) = 0;
  FUN_0c983d1c(0x2ce0e6a4,0x2cced794);
LAB_0c9682ea:
  if (*(char *)(param_1 + 0x1f1) != '\0') {
    FUN_0c983d1c(0x2ce0e6a4,0x2cced7a8);
    FUN_0c969dd0(param_1 + 0xe4);
    FUN_0ca61a5c(2,&uStack_30);
    *(undefined1 *)(param_1 + 0x1f1) = 0;
    iVar2 = iStack_2c +
            ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
    uVar3 = iStack_28 / 1000;
    *(uint *)(param_1 + 0x178) = uStack_30 * 1000000 + uVar3;
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined4 *)(param_1 + 0x184) = 0;
    *(undefined4 *)(param_1 + 0x188) = 0;
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    *(uint *)(param_1 + 0x17c) =
         iStack_2c +
         (((iVar2 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar2) -
         (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
         (uint)CARRY4(uStack_30 * 999999,uStack_30) +
         ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar3);
  }
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  iVar2 = FUN_0c96a4a4(param_1 + 0x1f8,*(undefined1 *)(param_1 + 0x4c),
                       *(undefined1 *)(param_1 + 0xbc),*(undefined4 *)(param_1 + 0x1bc));
  ExclusiveAccess(puVar10);
  bVar13 = *puVar10 != (*puVar10 & 0x7fffffff);
  if (!bVar13) {
    *puVar10 = 0x7fffffff;
    iVar2 = 0;
  }
  if (bVar13 || iVar2 != 0) {
    FUN_0ca67ffc(puVar10);
  }
  iVar4 = 0;
  iVar2 = param_1;
  if (*(char *)(param_1 + 0x4c) == '\0') goto LAB_0c968348;
  while( true ) {
    iVar2 = param_1;
    if (*(int *)(param_1 + 0x60) != 0) {
      (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c));
      FUN_0c983d1c(0x2ce0e6a4,0x2cced7b8,iVar4,*(undefined4 *)(param_1 + 0x60));
    }
LAB_0c968348:
    *(undefined4 *)(iVar2 + 0x60) = 0;
    if (iVar4 != 0) break;
    param_1 = iVar2 + 0x70;
    iVar4 = 1;
    if (*(char *)(iVar2 + 0xbc) == '\0') {
      *(undefined4 *)(iVar2 + 0xd0) = 0;
      return uVar6;
    }
  }
  return uVar6;
}


