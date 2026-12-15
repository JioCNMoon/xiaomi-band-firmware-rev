// FUN_0c969090 @ 0xc969090  (thumb)

uint FUN_0c969090(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int unaff_r6;
  uint *unaff_r8;
  undefined4 uVar10;
  char cVar11;
  bool bVar12;
  float fVar13;
  char cStack_39;
  uint uStack_38;
  int iStack_34;
  undefined8 uStack_30;
  uint uStack_28;
  int *piStack_24;
  int iStack_20;
  
  cVar11 = '\0';
  if (param_1 != 0) {
    uVar7 = *(uint *)(param_1 + 0x1d8);
    uVar3 = *(uint *)(param_1 + 0x1dc);
    iVar4 = uVar3 - (2 >= uVar7);
    *(uint *)(param_1 + 0x1d8) = uVar7 + 1;
    *(uint *)(param_1 + 0x1dc) = uVar3 + (0xfffffffe < uVar7);
    if ((uVar3 == 0 && (2 < uVar7) <= uVar3) || (*(char *)(param_1 + 0x1f1) != '\0')) {
      FUN_0c966cdc(param_1,1,iVar4);
    }
    else {
      FUN_0c966cdc(param_1,0,iVar4);
    }
    if (*(int *)(param_1 + 0x1d0) != 0 || *(int *)(param_1 + 0x1d4) != 0) {
      FUN_0c967be8(param_1);
    }
    uVar10 = *(undefined4 *)(param_1 + 0x1bc);
    FUN_0ca61a5c(2,&uStack_28);
    iVar4 = (int)piStack_24 +
            (((((int)piStack_24 << 5 | uStack_28 >> 0x1b) - (int)piStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    uVar3 = iStack_20 / 1000;
    uVar3 = FUN_0c96aafc(param_1 + 0x1f8,uVar10,uStack_28 * 1000000 + uVar3,
                         (int)piStack_24 +
                         ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar3) +
                         (((iVar4 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar4) -
                         (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
                         (uint)CARRY4(uStack_28 * 999999,uStack_28));
    pcVar8 = *(code **)(*(int *)(*(int *)(param_1 + 0xe0) + 8) + 0xc);
    if ((pcVar8 != (code *)0x0) &&
       (uVar3 = (*pcVar8)(*(undefined4 *)(*(int *)(param_1 + 0xe0) + 4),&uStack_28),
       (uStack_28 & 0xff) != 0)) {
      FUN_0c983d1c(0x2ce0e6a4,0x2cced7f0);
      uStack_30 = 0;
      uVar3 = FUN_0ca6c144(0,param_1 + 0x198,0xc969091,param_1);
      return uVar3;
    }
    return uVar3;
  }
  do {
    FUN_0ca3dfe4(0x2cceda24,0xcc6,0);
  } while (cVar11 == '\0');
  bVar12 = false;
  while (((!bVar12 && (piStack_24 = param_4, iVar4 = FUN_0ca67ca8(), iVar4 < 0)) &&
         ((iVar4 == -4 || (iVar4 == -0x7d))))) {
    bVar12 = *unaff_r8 == 0x7fffffff;
    param_4 = piStack_24;
    if ((bVar12) && (bVar12 = (bool)hasExclusiveAccess(unaff_r8), bVar12)) {
      *unaff_r8 = *(uint *)(*piStack_24 + 0x34);
    }
  }
  uRam2ccedb8c = (undefined1)unaff_r6;
  uRam000001d0 = 1;
  bRam0000010c = bRam0000004c;
  cRam00000120 = '\x01';
  cRam000001f1 = 1;
  if (unaff_r6 != 0) {
    uRam2ccedb80 = *(undefined4 *)(iRam2ccedba8 + 0x20);
    uRam2ccedb84 = *(undefined4 *)(iRam2ccedba8 + 0x14);
    uRam2ccedb90 = 0;
  }
  if ((bRam0000004c == 0) || (cRam0000004e == '\0')) {
    if ((cRam000000bc != '\0') && (cRam000000be != '\0')) {
      uVar3 = 0xffffffff;
      goto LAB_0c968f48;
    }
  }
  else {
    uVar3 = uRam00000040;
    if ((cRam000000bc != '\0') && (cRam000000be != '\0')) {
LAB_0c968f48:
      if (uRam000000b0 <= uVar3) {
        uVar3 = uRam000000b0;
      }
    }
    if (uVar3 != 0xffffffff) {
      if (uRam00000110 == uVar3) {
        cRam00000121 = '\x01';
      }
      else {
        cRam00000121 = '\x01';
        uRam00000110 = uVar3;
        FUN_0c9679f8(0);
      }
    }
  }
  cRam000001f1 = '\x01';
  iVar4 = FUN_0c9679f8(0);
  ExclusiveAccess(unaff_r8);
  bVar12 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
  if (!bVar12) {
    *unaff_r8 = 0x7fffffff;
    iVar4 = 0;
  }
  if (bVar12 || iVar4 != 0) {
    FUN_0ca67ffc();
  }
  if (cRam000001c8 != '\0') {
    return 0;
  }
  if ((int)uRam000001d0 == 0 && uRam000001d0._4_4_ == 0) {
    return 0;
  }
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  cRam000001c8 = '\0';
  while( true ) {
    bVar12 = uRam000001e0 == 0x7fffffff;
    if ((bVar12) && (bVar12 = (bool)hasExclusiveAccess(0x1e0), bVar12)) {
      uRam000001e0 = uVar3;
    }
    if (bVar12) break;
    iVar4 = FUN_0ca67ca8(0x1e0);
    if ((-1 < iVar4) || ((iVar4 != -4 && (iVar4 != -0x7d)))) break;
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
  }
  if (cRam00000120 == '\0') {
    if (cRam00000160 != '\0') goto LAB_0c967e74;
  }
  else {
    if (bRam0000010c != bRam00000105) {
      if (bRam0000010c == 0) {
        uRam00000110 = 0;
        uRam000000f8 = 0;
LAB_0c967c3e:
        uVar10 = FUN_0c969874(0xe4);
        iVar4 = FUN_0c969a8c(0xe4,&uStack_38);
        if (-1 < iVar4) {
          if ((uStack_38 & 0xff) == 0) {
            iVar4 = FUN_0c969ec8(0xe4);
            if (iVar4 < 0) goto LAB_0c967c70;
            FUN_0ca545cc(uVar10);
          }
          FUN_0c9698d0(0xe4,0);
        }
      }
      else {
        iVar4 = FUN_0c9697fc(0xe4,**(undefined1 **)*puRam000000e0);
        if (((-1 < iVar4) && (iVar4 = FUN_0c9697d4(0xe4,&uStack_38), -1 < iVar4)) &&
           ((uStack_38 & 0xff) < 4)) {
          uRam00000048 = *(undefined4 *)((uStack_38 & 0xff) * 4 + 0x2ce0e620);
        }
        pbVar6 = *(byte **)*puRam000000e0;
        if (pbVar6[1] != 0xff) {
          FUN_0c969838(0xe4);
          pbVar6 = *(byte **)*puRam000000e0;
        }
        if (*pbVar6 < 4) {
          uRam00000108 = *(undefined4 *)((uint)*pbVar6 * 4 + 0x2ce0e630);
        }
        else {
          uRam00000108 = 0xffffffea;
        }
        uRam0000011c = uRam00000108;
        FUN_0ca61a5c(2,&uStack_38);
        iVar4 = iStack_34 +
                ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                 (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
        uVar3 = (int)uStack_30 / 1000;
        iRam00000130 = uStack_38 * 1000000 + uVar3;
        iRam00000134 = iStack_34 +
                       (((iVar4 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar4) -
                       (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                       (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                       ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar3);
        if (bRam0000010c == 0) goto LAB_0c967c3e;
        FUN_0c967ac0(0);
      }
LAB_0c967c70:
      bRam00000105 = bRam0000010c;
    }
    cRam00000120 = '\0';
    if (cRam00000160 == '\0') {
      pcVar8 = *(code **)(puRam000000e0[2] + 8);
      if (bRam00000105 != 0) goto LAB_0c967caa;
LAB_0c967c92:
      if (bRam00000145 != 0) goto LAB_0c967caa;
      bVar5 = 0;
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(puRam000000e0[1],bRam00000105);
        bVar5 = bRam00000145;
      }
    }
    else {
LAB_0c967e74:
      if (bRam00000145 != bRam0000014c) {
        if (bRam0000014c == 0) {
          uRam00000150 = 0;
          uRam00000138 = 0;
LAB_0c967e96:
          iVar4 = FUN_0c969874(0xe4);
          iVar1 = FUN_0c9698a8(0xe4,&uStack_38);
          if (-1 < iVar1) {
            uVar3 = uStack_38 & 0xff;
            if (uVar3 == 2) {
              iVar1 = FUN_0c96990c(0xe4);
              if (iVar1 < 0) goto LAB_0c967eea;
              uVar3 = uStack_38 & 0xff;
            }
            if (uVar3 == 0) {
              uVar10 = FUN_0c969a58(0xe4);
              iVar1 = FUN_0c969ec8(0xe4,0);
              if (iVar1 < 0) goto LAB_0c967eea;
              FUN_0ca545cc(uVar10);
            }
            iVar1 = FUN_0c969ab4(0xe4,0);
            if ((-1 < iVar1) && ((uStack_38 & 0xff) == 2)) {
              FUN_0ca545cc(iVar4 << 1);
              FUN_0c969944(0xe4);
            }
          }
        }
        else {
          iVar4 = FUN_0c9699e0(0xe4,*(undefined1 *)(*(int *)*puRam000000e0 + 2));
          if (((-1 < iVar4) && (iVar4 = FUN_0c9699b8(0xe4,&uStack_38), -1 < iVar4)) &&
             ((uStack_38 & 0xff) < 4)) {
            uRam000000b8 = *(undefined4 *)((uStack_38 & 0xff) * 4 + 0x2ce0e610);
          }
          if (*(char *)(*(int *)*puRam000000e0 + 3) != -1) {
            FUN_0c969a1c(0xe4);
          }
          FUN_0ca61a5c(2,&uStack_38);
          iVar4 = iStack_34 +
                  ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                   (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                  (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
          uVar3 = (int)uStack_30 / 1000;
          iRam00000170 = uStack_38 * 1000000 + uVar3;
          iRam00000174 = iStack_34 +
                         (((iVar4 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar4) -
                         (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                         (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                         ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar3);
          if (bRam0000014c == 0) goto LAB_0c967e96;
          iVar4 = FUN_0c9698a8(0xe4,&cStack_39);
          if ((-1 < iVar4) && (iVar4 = FUN_0c969a8c(0xe4,&uStack_38), -1 < iVar4)) {
            if ((cStack_39 == '\x02') && ((uStack_38 & 0xfb) == 0)) {
              uVar10 = FUN_0c969874(0xe4);
              iVar4 = FUN_0c96990c(0xe4);
              if (iVar4 < 0) goto LAB_0c967eea;
              FUN_0ca545cc(uVar10);
            }
            iVar4 = FUN_0c969ab4(0xe4,0xc);
            if (-1 < iVar4) {
              FUN_0ca545cc(200);
            }
          }
        }
LAB_0c967eea:
        bRam00000145 = bRam0000014c;
      }
      cRam00000160 = '\0';
      pcVar8 = *(code **)(puRam000000e0[2] + 8);
      if (bRam00000105 == 0) goto LAB_0c967c92;
LAB_0c967caa:
      bVar5 = bRam00000145;
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(puRam000000e0[1],1);
        bVar5 = bRam00000145;
      }
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2ccedb6c,bRam00000105,bVar5);
  }
  if (cRam00000121 == '\0') {
    if (cRam00000161 != '\0') goto LAB_0c967f3e;
  }
  else {
    if (bRam00000105 != 0) {
      if (uRam00000110 != uRam000000f8) {
        fVar13 = 1e+06 / (float)uRam00000110;
        if ((int)((uint)(fVar13 < 25.1) << 0x1f) < 0) {
          uVar10 = 0xb;
LAB_0c968062:
          FUN_0c969798(0xe4,uVar10);
          FUN_0c967ac0(0);
        }
        else {
          if ((int)((uint)(fVar13 < 50.1) << 0x1f) < 0) {
            uVar10 = 10;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar13 < 100.1) << 0x1f) < 0) {
            uVar10 = 9;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar13 < 200.1) << 0x1f) < 0) {
            uVar10 = 8;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar13 < 400.1) << 0x1f) < 0) {
            uVar10 = 7;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar13 < 800.1) << 0x1f) < 0) {
            uVar10 = 6;
LAB_0c96860e:
            FUN_0c969798(0xe4,uVar10);
          }
          else {
            if ((int)((uint)(fVar13 < 1600.1) << 0x1f) < 0) {
              uVar10 = 5;
              goto LAB_0c96860e;
            }
            FUN_0c969798(0xe4,5);
          }
          iVar4 = FUN_0c9698a8(0xe4,&cStack_39);
          if ((-1 < iVar4) && (iVar4 = FUN_0c969a8c(0xe4,&uStack_38), -1 < iVar4)) {
            if ((cStack_39 == '\x02') && ((uStack_38 & 0xfb) == 0)) {
              uVar10 = FUN_0c969874(0xe4);
              iVar4 = FUN_0c96990c(0xe4);
              if (iVar4 < 0) goto LAB_0c96806c;
              FUN_0ca545cc(uVar10);
            }
            iVar4 = FUN_0c9698d0(0xe4,3);
            if (-1 < iVar4) {
              FUN_0ca545cc(200);
            }
          }
        }
LAB_0c96806c:
        uRam00000128 = 0;
        uRam0000012c = 0;
        uRam000000f8 = uRam00000110;
      }
      if (((bRam0000004c != 0) && (cRam0000004e != '\0')) &&
         (uRam00000050 = (undefined1)(uRam00000040 / uRam000000f8), cRam00000064 != '\0')) {
        uRam00000060 = uRam00000040;
        cRam00000064 = '\0';
      }
      uRam00000124 = uRam000000f8;
      if ((cRam000000bc != '\0') && (cRam000000be != '\0')) {
        uRam000000c0 = (undefined1)(uRam000000b0 / uRam000000f8);
        if (cRam000000d4 != '\0') {
          cRam000000d4 = '\0';
          uRam000000d0 = uRam000000b0;
        }
      }
    }
    cRam00000121 = '\0';
    if (cRam00000161 != '\0') {
LAB_0c967f3e:
      if (bRam00000145 == 0) {
        cRam00000161 = '\0';
      }
      else {
        if (uRam00000150 != uRam00000138) {
          fVar13 = 1e+06 / (float)uRam00000150;
          if ((int)((uint)(fVar13 < 25.1) << 0x1f) < 0) {
            iVar4 = 0;
LAB_0c967f74:
            uVar2 = *(undefined1 *)(iVar4 * 8 + 0x2ce0e674);
          }
          else {
            if ((int)((uint)(fVar13 < 50.1) << 0x1f) < 0) {
              iVar4 = 1;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar13 < 100.1) << 0x1f) < 0) {
              iVar4 = 2;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar13 < 200.1) << 0x1f) < 0) {
              iVar4 = 3;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar13 < 400.1) << 0x1f) < 0) {
              iVar4 = 4;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar13 < 800.1) << 0x1f) < 0) {
              iVar4 = 5;
              goto LAB_0c967f74;
            }
            uVar2 = 6;
          }
          FUN_0c96997c(0xe4,uVar2);
          uRam00000168 = 0;
          uRam0000016c = 0;
          uRam00000138 = uRam00000150;
        }
        cRam00000161 = '\0';
        if (((bRam0000004c != 0) && (cRam0000004f != '\0')) &&
           (uRam00000050 = (undefined1)(uRam00000040 / uRam00000138), cRam00000064 != '\0')) {
          uRam00000060 = uRam00000040;
          cRam00000064 = '\0';
        }
        uRam00000164 = uRam00000138;
        if ((cRam000000bc != '\0') && (cRam000000bf != '\0')) {
          uRam000000c0 = (undefined1)(uRam000000b0 / uRam00000138);
          if (cRam000000d4 != '\0') {
            cRam000000d4 = '\0';
            uRam000000d0 = uRam000000b0;
          }
        }
      }
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2cced740,uRam000000f8,uRam00000138);
  }
  if ((cRam00000122 != '\0') || (cRam00000162 != '\0')) {
    uRam00000100 = (uint)bRam00000105;
    if (uRam00000100 != 0) {
      uRam00000100 = uRam00000114 / uRam00000110;
    }
    uRam00000140 = (uint)bRam00000145;
    if (uRam00000140 != 0) {
      uRam00000140 = uRam00000154 / uRam00000150;
    }
    if (cRam00000122 != '\0') {
      if (uRam00000100 == 0) {
        FUN_0c969b84(0xe4);
        cRam00000104 = '\0';
      }
      else if (cRam00000104 == '\0') {
        cRam00000104 = '\x01';
        FUN_0c969b84(0xe4);
      }
      cRam00000122 = '\0';
    }
    if (cRam00000162 != '\0') {
      if (uRam00000140 == 0) {
        FUN_0c969c40(0xe4,0);
        cRam00000144 = '\0';
      }
      else if (cRam00000144 == '\0') {
        cRam00000144 = '\x01';
        FUN_0c969c40(0xe4);
      }
      cRam00000162 = '\0';
    }
    uRam000000fc = uRam00000114;
    uRam0000013c = uRam00000154;
    if ((cRam00000104 == '\0') && (cRam00000144 == '\0')) {
      cRam000001c8 = cRam00000144;
      FUN_0c969b30(0xe4,0);
      iRam000001b0 = 0;
      iRam000001b4 = 0;
      FUN_0ca6c348(0,0x198);
    }
    else {
      FUN_0c969b30(0xe4,0);
      iRam000001b0 = uRam00000100 + uRam00000140;
      if ((uRam00000100 == 0) || (uRam00000140 == 0)) {
        iRam000001b4 = iRam000001b0 * 8;
      }
      else {
        uVar3 = uRam00000100;
        if (uRam00000100 < uRam00000140) {
          uVar3 = uRam00000140;
        }
        iRam000001b4 = uVar3 << 4;
      }
      FUN_0c969cfc(0xe4);
      FUN_0c969b30(0xe4,1);
      uVar3 = uRam000000fc;
      if (uRam000000fc <= uRam0000013c) {
        uVar3 = uRam0000013c;
      }
      fVar13 = (float)uVar3 * 5.0;
      uRam000001b8 = (uint)(0.0 < fVar13) * (int)fVar13;
      fVar13 = (float)uVar3 * 8.0;
      iRam000001bc = (uint)(0.0 < fVar13) * (int)fVar13;
      FUN_0ca6c144(0,0x198,0xc969091,0,uRam000001b8 / 100,0);
      if (cRam000001c8 == '\0') {
        cRam000001c8 = '\x01';
        FUN_0c969d30(0xe4);
      }
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2ccedb84,iRam000001b0,iRam000001b4,uRam000000fc,uRam00000100,
                 uRam0000013c,uRam00000140);
  }
  uVar3 = (uint)bRam00000123;
  if (uVar3 == 0) goto LAB_0c9682ea;
  switch(uRam0000011c) {
  case 2:
    uVar3 = FUN_0c9697fc(0xe4,3);
    break;
  default:
    uVar3 = 0xffffffea;
    goto LAB_0c9682d8;
  case 4:
    uVar3 = FUN_0c9697fc(0xe4,2);
    break;
  case 8:
    uVar3 = FUN_0c9697fc(0xe4,1);
    break;
  case 0x10:
    uVar3 = FUN_0c9697fc(0xe4,0);
  }
  if ((-1 < (int)uVar3) && (uVar3 = FUN_0c9697d4(0xe4,&uStack_38), -1 < (int)uVar3)) {
    if ((uStack_38 & 0xff) < 4) {
      uVar3 = 0;
      uRam00000048 = *(undefined4 *)((uStack_38 & 0xff) * 4 + 0x2ce0e620);
    }
    else {
      uVar3 = 0xffffffea;
    }
  }
LAB_0c9682d8:
  uRam00000108 = uRam0000011c;
  bRam00000123 = 0;
  FUN_0c983d1c(0x2ce0e6a4,0x2cced794);
LAB_0c9682ea:
  if (cRam000001f1 != '\0') {
    FUN_0c983d1c(0x2ce0e6a4,0x2cced7a8);
    FUN_0c969dd0(0xe4);
    FUN_0ca61a5c(2,&uStack_38);
    cRam000001f1 = '\0';
    iVar4 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar7 = (int)uStack_30 / 1000;
    iRam00000178 = uStack_38 * 1000000 + uVar7;
    iRam0000017c = iStack_34 +
                   (((iVar4 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar4) -
                   (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                   (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                   ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar7);
    uRam00000180 = 0;
    uRam00000184 = 0;
    uRam00000188 = 0;
    uRam0000018c = 0;
    uRam000001d8 = 0;
    uRam000001dc = 0;
  }
  uRam000001d0 = 0;
  iVar4 = FUN_0c96a4a4(0x1f8,bRam0000004c,cRam000000bc,iRam000001bc);
  ExclusiveAccess(0x1e0);
  bVar12 = uRam000001e0 != (uRam000001e0 & 0x7fffffff);
  if (!bVar12) {
    uRam000001e0 = 0x7fffffff;
    iVar4 = 0;
  }
  if (bVar12 || iVar4 != 0) {
    FUN_0ca67ffc(0x1e0);
  }
  iVar9 = 0;
  iVar4 = 0;
  iVar1 = iVar4;
  if (bRam0000004c == 0) goto LAB_0c968348;
  while( true ) {
    iVar1 = iVar4;
    if (*(int *)(iVar4 + 0x60) != 0) {
      (**(code **)(iVar4 + 0x10))(*(undefined4 *)(iVar4 + 0x1c));
      FUN_0c983d1c(0x2ce0e6a4,0x2cced7b8,iVar9,*(undefined4 *)(iVar4 + 0x60));
    }
LAB_0c968348:
    *(undefined4 *)(iVar1 + 0x60) = 0;
    if (iVar9 != 0) break;
    iVar4 = iVar1 + 0x70;
    iVar9 = 1;
    if (*(char *)(iVar1 + 0xbc) == '\0') {
      *(undefined4 *)(iVar1 + 0xd0) = 0;
      return uVar3;
    }
  }
  return uVar3;
}


