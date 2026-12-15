// FUN_0ca1497c @ 0xca1497c  (thumb)

int FUN_0ca1497c(int param_1,uint *param_2,undefined4 param_3,uint param_4,uint param_5,int param_6,
                uint param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined2 uStack0000000e;
  uint uStack_b4;
  int iStack_ac;
  byte bStack_a1;
  uint uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  uint uStack_94;
  int iStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined1 *puStack_80;
  int iStack_7c;
  uint uStack_78;
  int iStack_68;
  uint uStack_64;
  int iStack_60;
  uint uStack_5c;
  uint *puStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined1 *puStack_48;
  int iStack_44;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  
  uVar8 = *(uint *)(param_1 + 0x68);
  uStack_2c = param_3;
  if ((param_4 == 0xfffffffe) || (param_4 < *(uint *)(uVar8 + 0x20))) {
    uVar8 = *(uint *)(uVar8 + 0x1c);
    if (param_5 + param_7 <= uVar8) {
      if (param_7 != 0) {
        uVar8 = *param_2;
LAB_0ca149ce:
        while (param_4 != uVar8) {
          if (uVar8 != 0xffffffff) goto LAB_0ca149d8;
          *param_2 = param_4;
          uVar8 = *(uint *)(*(int *)(param_1 + 0x68) + 0x18);
          param_2[2] = 0;
          param_2[1] = uVar8 * (param_5 / uVar8);
          uVar8 = param_4;
        }
        uVar8 = param_2[1];
        if (uVar8 <= param_5) goto LAB_0ca149e4;
LAB_0ca149d8:
        do {
          uVar8 = FUN_0ca3dfe4(0x2ccf87fc,0x106,0);
LAB_0ca149e4:
          uVar13 = uVar8 + *(int *)(*(int *)(param_1 + 0x68) + 0x28);
        } while (uVar13 <= param_5);
        uVar13 = uVar13 - param_5;
        if (param_7 <= uVar13) {
          uVar13 = param_7;
        }
        func_0x0cbbb388((param_5 - uVar8) + param_2[3],param_6,uVar13);
        param_5 = param_5 + uVar13;
        uVar8 = param_5 - param_2[1];
        if (param_5 - param_2[1] < param_2[2]) {
          uVar8 = param_2[2];
        }
        param_2[2] = uVar8;
        param_7 = param_7 - uVar13;
        if ((uVar8 == *(uint *)(*(int *)(param_1 + 0x68) + 0x28)) &&
           (iVar1 = FUN_0ca147a0(param_1,param_2,uStack_2c,1), iVar1 != 0)) {
          return iVar1;
        }
        if (param_7 != 0) {
          param_6 = param_6 + uVar13;
          uVar8 = *param_2;
          goto LAB_0ca149ce;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccf87fc,0xe8,0);
  }
  iVar6 = 0;
  uVar14 = FUN_0ca3dfe4(0x2ccf87fc,0xe9);
  puVar5 = (uint *)((ulonglong)uVar14 >> 0x20);
  iVar1 = (int)uVar14;
  uStack0000000e = SUB42(param_2,0);
  uStack_50 = param_5;
  uVar12 = *puVar5;
  uVar13 = puVar5[1];
  iStack_68 = iVar1 + 0x10;
  puStack_54 = param_2;
  uStack_4c = param_4;
  iStack_44 = param_1;
  if ((uVar12 == 0xfffffffe) || (uVar12 < *(uint *)(*(int *)(iVar1 + 0x68) + 0x20))) {
    puStack_48 = auStack_30;
    if (uVar13 + uVar8 <= *(uint *)(*(int *)(iVar1 + 0x68) + 0x1c)) {
      puStack_48 = auStack_30;
      if (uVar8 != 0) {
        uVar2 = *(uint *)(iVar1 + 0x10);
        iStack_60 = iVar6;
        uStack_5c = uVar8;
        puStack_48 = auStack_30;
LAB_0ca14acc:
        while (uVar12 != uVar2) {
          if (uVar2 != 0xffffffff) goto LAB_0ca14ad6;
          *(uint *)(iVar1 + 0x10) = uVar12;
          uVar2 = *(uint *)(*(int *)(iVar1 + 0x68) + 0x18);
          *(undefined4 *)(iVar1 + 0x18) = 0;
          *(uint *)(iVar1 + 0x14) = uVar2 * (uVar13 / uVar2);
          uVar2 = uVar12;
        }
        uVar2 = *(uint *)(iVar1 + 0x14);
        if (uVar2 <= uVar13) goto LAB_0ca14ae2;
LAB_0ca14ad6:
        do {
          uVar2 = FUN_0ca3dfe4(0x2ccf87fc,0x106,0);
LAB_0ca14ae2:
          uVar9 = *(int *)(*(int *)(iVar1 + 0x68) + 0x28) + uVar2;
        } while (uVar9 <= uVar13);
        uStack_64 = uVar9 - uVar13;
        if (uStack_5c <= uStack_64) {
          uStack_64 = uStack_5c;
        }
        func_0x0cbbb388((uVar13 - uVar2) + *(int *)(iVar1 + 0x1c),iStack_60);
        uStack_5c = uStack_5c - uStack_64;
        uVar13 = uVar13 + uStack_64;
        uVar2 = uVar13 - *(int *)(iVar1 + 0x14);
        if (uVar2 < *(uint *)(iVar1 + 0x18)) {
          uVar2 = *(uint *)(iVar1 + 0x18);
        }
        *(uint *)(iVar1 + 0x18) = uVar2;
        if ((uVar2 == *(uint *)(*(int *)(iVar1 + 0x68) + 0x28)) &&
           (iVar3 = FUN_0ca147a0(iVar1,iStack_68,iVar1,0), iVar3 != 0)) {
          return iVar3;
        }
        if (uStack_5c != 0) {
          iStack_60 = iStack_60 + uStack_64;
          uVar2 = *(uint *)(iVar1 + 0x10);
          goto LAB_0ca14acc;
        }
      }
      uVar13 = FUN_0ca1be34(puVar5[3],iVar6,uVar8);
      puVar5[3] = uVar13;
      puVar5[1] = puVar5[1] + uVar8;
      return 0;
    }
  }
  else {
    puStack_48 = auStack_30;
    FUN_0ca3dfe4(0x2ccf87fc,0xe8,0);
  }
  uVar15 = FUN_0ca3dfe4(0x2ccf87fc,0xe9,0);
  puVar5 = (uint *)((ulonglong)uVar15 >> 0x20);
  puVar4 = (undefined4 *)uVar15;
  uStack_2c = CONCAT22((short)uVar14,(undefined2)uStack_2c);
  uVar10 = puVar5[1];
  uVar2 = *(uint *)(puVar4[0x1a] + 0x18);
  uVar7 = *(uint *)(puVar4[0x1a] + 0x1c);
  uVar9 = uVar10 + 0x14;
  if (uVar7 < uVar9) {
    uVar9 = uVar7;
  }
  uVar2 = uVar2 * (((uVar2 - 1) + uVar9) / uVar2);
  iStack_8c = iVar1;
  uStack_88 = uVar13;
  uStack_84 = uVar12;
  iStack_7c = iVar6;
  uStack_78 = uVar8;
  if (uVar10 < uVar2) {
    iStack_ac = 0;
    uStack_b4 = 0;
    puStack_80 = (undefined1 *)&iStack_68;
    do {
      do {
        uVar8 = (uVar2 - 4) - uVar10;
        if (uVar8 < 0x3ff) {
          uVar8 = uVar10 + 4 + uVar8;
        }
        else {
          uVar8 = uVar10 + 0x402;
        }
        if (uVar8 < uVar2) {
          if (uVar2 - 0x14 <= uVar8) {
            uVar8 = uVar2 - 0x14;
          }
          bStack_a1 = 0xff;
          if (uVar2 <= uVar8) goto LAB_0ca14bf2;
          uVar13 = 0x50000000;
          uVar9 = puVar5[2];
          uVar12 = uVar10;
          uVar10 = uVar8;
        }
        else {
LAB_0ca14bf2:
          bStack_a1 = 0xff;
          iVar1 = puVar4[0x1a];
          uVar13 = *(uint *)(iVar1 + 0x18);
          uVar10 = uVar8;
          if (*(uint *)(iVar1 + 0x1c) - uVar13 < uVar8) {
            uVar9 = puVar5[2];
            uVar13 = 0x50000000;
            uVar12 = puVar5[1];
          }
          else {
            uVar12 = *puVar5;
            if ((uVar12 < *(uint *)(iVar1 + 0x20)) && (uVar8 + 1 <= *(uint *)(iVar1 + 0x1c))) {
              iVar1 = FUN_0ca14018(puVar4,0,puVar4,uVar13,uVar12,uVar8,&bStack_a1,1);
              if ((iVar1 != 0) && (iVar1 != -0x54)) {
                return iVar1;
              }
              iVar1 = puVar4[0x1a];
              uVar12 = *puVar5;
              uVar13 = *(uint *)(iVar1 + 0x18);
            }
            uStack_9c = 0xffffffff;
            uStack_a0 = uVar13;
            if (uVar13 != 0) {
              uVar9 = 0;
              while( true ) {
                uVar11 = uVar13 - uVar9;
                uVar7 = uVar11;
                if (7 < uVar11) {
                  uVar7 = 8;
                }
                if ((*(uint *)(iVar1 + 0x20) <= uVar12) ||
                   (*(uint *)(iVar1 + 0x1c) < uVar7 + uVar9 + uVar8)) goto LAB_0ca14e82;
                iVar1 = FUN_0ca14018(puVar4,0,puVar4,uVar11,uVar12,uVar9 + uVar8,&uStack_98,uVar7);
                if (iVar1 != 0) break;
                uStack_9c = FUN_0ca1be34(uStack_9c,&uStack_98,uVar7);
                uVar9 = uVar9 + uVar7;
                if (uVar13 <= uVar9) goto LAB_0ca14e82;
                iVar1 = puVar4[0x1a];
              }
              if (iVar1 != -0x54) {
                return iVar1;
              }
            }
LAB_0ca14e82:
            if (puVar5[5] < puVar5[1] + 0xc) {
              return -0x1c;
            }
            uVar8 = puVar5[2] ^ 0x5ffffc00;
            uStack_98 = (puVar5[2] ^ 0x5ffffc08) << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                        (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
            iVar1 = FUN_0ca14a74(puVar4,puVar5,&uStack_98,4);
            if (iVar1 != 0) {
              return iVar1;
            }
            iVar1 = FUN_0ca14a74(puVar4,puVar5,&uStack_a0,8);
            if (iVar1 != 0) {
              return iVar1;
            }
            uVar9 = 0x5ffffc08;
            puVar5[2] = 0x5ffffc08;
            uVar13 = (0x500 - ((int)(~(uint)bStack_a1 << 0x18) >> 0x1f)) * 0x100000;
            uVar12 = puVar5[1];
          }
        }
        uVar13 = (uVar10 - 4) - uVar12 | uVar13 | 0xffc00;
        uVar9 = uVar13 ^ uVar9;
        uStack_98 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18;
        uStack_94 = FUN_0ca1be34(puVar5[3],&uStack_98,4);
        uVar8 = *puVar5;
        puVar5[3] = uStack_94;
        if ((uVar8 != 0xfffffffe) && (*(uint *)(puVar4[0x1a] + 0x20) <= uVar8)) {
          FUN_0ca3dfe4(0x2ccf87fc,0xe8,0);
LAB_0ca14f12:
          FUN_0ca3dfe4(0x2ccf87fc,0xe9,0);
LAB_0ca14f1c:
          FUN_0ca3dfe4(0x2ccf87fc,0xdd,0);
          return -0x1c;
        }
        if (*(uint *)(puVar4[0x1a] + 0x1c) < puVar5[1] + 8) goto LAB_0ca14f12;
        iVar1 = FUN_0ca148a8(puVar4,puVar4 + 4,puVar4,0,uVar8,puVar5[1],&uStack_98,8);
        if (iVar1 != 0) {
          return iVar1;
        }
        if (iStack_ac == 0) {
          iStack_ac = puVar5[1] + 4;
          uStack_b4 = puVar5[3];
        }
        puVar5[1] = uVar10;
        puVar5[3] = 0xffffffff;
        puVar5[2] = (~(uint)bStack_a1 & 0x80) << 0x18 ^ uVar13;
      } while ((uVar10 < uVar2) && (uVar10 < (uint)(*(int *)(puVar4[0x1a] + 0x28) + puVar4[5])));
      *puVar4 = 0xffffffff;
      iVar1 = FUN_0ca147a0(puVar4,puVar4 + 4,puVar4,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(puVar4[0x1a] + 0x10))();
      if (0 < iVar1) goto LAB_0ca14f1c;
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar10 = puVar5[1];
    } while (uVar10 < uVar2);
    uVar8 = iStack_ac + 4;
  }
  else {
    uVar8 = 4;
    uStack_b4 = 0;
    iStack_ac = 0;
    puStack_80 = (undefined1 *)&iStack_68;
  }
  uVar9 = puVar5[4];
  uVar13 = 0xffffffff;
  uVar12 = iStack_ac - uVar9;
  uVar2 = *puVar5;
  if (uVar12 != 0) {
    uVar10 = 0;
    do {
      uVar7 = uVar12 - uVar10;
      if (7 < uVar7) {
        uVar7 = 8;
      }
      iVar1 = uVar9 + uVar10;
      if (*(uint *)(puVar4[0x1a] + 0x20) <= uVar2) {
        return -0x54;
      }
      if (*(uint *)(puVar4[0x1a] + 0x1c) < uVar7 + iVar1) {
        return -0x54;
      }
      iVar1 = FUN_0ca14018(puVar4,0,puVar4,uVar8 - uVar10,uVar2,iVar1,&uStack_98,uVar7);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar13 = FUN_0ca1be34(uVar13,&uStack_98,uVar7);
      uVar10 = uVar10 + uVar7;
    } while (uVar10 < uVar12);
  }
  if (uStack_b4 == uVar13) {
    if ((*puVar5 < *(uint *)(puVar4[0x1a] + 0x20)) && (uVar8 <= *(uint *)(puVar4[0x1a] + 0x1c))) {
      iVar1 = FUN_0ca14018(puVar4,0,puVar4,4,*puVar5,iStack_ac,&uStack_98,4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0ca1be34(uStack_b4,&uStack_98,4);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return -0x54;
}


