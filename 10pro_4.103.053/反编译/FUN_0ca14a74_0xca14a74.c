// FUN_0ca14a74 @ 0xca14a74  (thumb)

int FUN_0ca14a74(int param_1,uint *param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined2 uStack00000006;
  uint uStack_84;
  int iStack_7c;
  byte bStack_71;
  uint uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  
  uVar10 = *param_2;
  uVar9 = param_2[1];
  iStack_38 = param_1 + 0x10;
  if ((uVar10 == 0xfffffffe) || (uVar10 < *(uint *)(*(int *)(param_1 + 0x68) + 0x20))) {
    if (uVar9 + param_4 <= *(uint *)(*(int *)(param_1 + 0x68) + 0x1c)) {
      if (param_4 != 0) {
        uVar1 = *(uint *)(param_1 + 0x10);
        iStack_30 = param_3;
        uStack_2c = param_4;
LAB_0ca14acc:
        while (uVar10 != uVar1) {
          if (uVar1 != 0xffffffff) goto LAB_0ca14ad6;
          *(uint *)(param_1 + 0x10) = uVar10;
          uVar1 = *(uint *)(*(int *)(param_1 + 0x68) + 0x18);
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(uint *)(param_1 + 0x14) = uVar1 * (uVar9 / uVar1);
          uVar1 = uVar10;
        }
        uVar1 = *(uint *)(param_1 + 0x14);
        if (uVar1 <= uVar9) goto LAB_0ca14ae2;
LAB_0ca14ad6:
        do {
          uVar1 = FUN_0ca3dfe4(0x2ccf87fc,0x106,0);
LAB_0ca14ae2:
          uVar6 = *(int *)(*(int *)(param_1 + 0x68) + 0x28) + uVar1;
        } while (uVar6 <= uVar9);
        uStack_34 = uVar6 - uVar9;
        if (uStack_2c <= uStack_34) {
          uStack_34 = uStack_2c;
        }
        func_0x0cbbb388((uVar9 - uVar1) + *(int *)(param_1 + 0x1c),iStack_30);
        uStack_2c = uStack_2c - uStack_34;
        uVar9 = uVar9 + uStack_34;
        uVar1 = uVar9 - *(int *)(param_1 + 0x14);
        if (uVar1 < *(uint *)(param_1 + 0x18)) {
          uVar1 = *(uint *)(param_1 + 0x18);
        }
        *(uint *)(param_1 + 0x18) = uVar1;
        if ((uVar1 == *(uint *)(*(int *)(param_1 + 0x68) + 0x28)) &&
           (iVar2 = FUN_0ca147a0(param_1,iStack_38,param_1,0), iVar2 != 0)) {
          return iVar2;
        }
        if (uStack_2c != 0) {
          iStack_30 = iStack_30 + uStack_34;
          uVar1 = *(uint *)(param_1 + 0x10);
          goto LAB_0ca14acc;
        }
      }
      uVar9 = FUN_0ca1be34(param_2[3],param_3,param_4);
      param_2[3] = uVar9;
      param_2[1] = param_2[1] + param_4;
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccf87fc,0xe8,0);
  }
  uVar12 = FUN_0ca3dfe4(0x2ccf87fc,0xe9,0);
  puVar4 = (uint *)((ulonglong)uVar12 >> 0x20);
  puVar3 = (undefined4 *)uVar12;
  uStack00000006 = (undefined2)param_1;
  uVar7 = puVar4[1];
  uVar1 = *(uint *)(puVar3[0x1a] + 0x18);
  uVar5 = *(uint *)(puVar3[0x1a] + 0x1c);
  uVar6 = uVar7 + 0x14;
  if (uVar5 < uVar6) {
    uVar6 = uVar5;
  }
  uVar1 = uVar1 * (((uVar1 - 1) + uVar6) / uVar1);
  iStack_5c = param_1;
  uStack_58 = uVar9;
  uStack_54 = uVar10;
  iStack_4c = param_3;
  uStack_48 = param_4;
  if (uVar7 < uVar1) {
    iStack_7c = 0;
    uStack_84 = 0;
    puStack_50 = (undefined1 *)&iStack_38;
    do {
      do {
        uVar9 = (uVar1 - 4) - uVar7;
        if (uVar9 < 0x3ff) {
          uVar9 = uVar7 + 4 + uVar9;
        }
        else {
          uVar9 = uVar7 + 0x402;
        }
        if (uVar9 < uVar1) {
          if (uVar1 - 0x14 <= uVar9) {
            uVar9 = uVar1 - 0x14;
          }
          bStack_71 = 0xff;
          if (uVar1 <= uVar9) goto LAB_0ca14bf2;
          uVar10 = 0x50000000;
          uVar5 = puVar4[2];
          uVar6 = uVar7;
          uVar7 = uVar9;
        }
        else {
LAB_0ca14bf2:
          bStack_71 = 0xff;
          iVar2 = puVar3[0x1a];
          uVar10 = *(uint *)(iVar2 + 0x18);
          uVar7 = uVar9;
          if (*(uint *)(iVar2 + 0x1c) - uVar10 < uVar9) {
            uVar5 = puVar4[2];
            uVar10 = 0x50000000;
            uVar6 = puVar4[1];
          }
          else {
            uVar6 = *puVar4;
            if ((uVar6 < *(uint *)(iVar2 + 0x20)) && (uVar9 + 1 <= *(uint *)(iVar2 + 0x1c))) {
              iVar2 = FUN_0ca14018(puVar3,0,puVar3,uVar10,uVar6,uVar9,&bStack_71,1);
              if ((iVar2 != 0) && (iVar2 != -0x54)) {
                return iVar2;
              }
              iVar2 = puVar3[0x1a];
              uVar6 = *puVar4;
              uVar10 = *(uint *)(iVar2 + 0x18);
            }
            uStack_6c = 0xffffffff;
            uStack_70 = uVar10;
            if (uVar10 != 0) {
              uVar5 = 0;
              while( true ) {
                uVar8 = uVar10 - uVar5;
                uVar11 = uVar8;
                if (7 < uVar8) {
                  uVar11 = 8;
                }
                if ((*(uint *)(iVar2 + 0x20) <= uVar6) ||
                   (*(uint *)(iVar2 + 0x1c) < uVar11 + uVar5 + uVar9)) goto LAB_0ca14e82;
                iVar2 = FUN_0ca14018(puVar3,0,puVar3,uVar8,uVar6,uVar5 + uVar9,&uStack_68,uVar11);
                if (iVar2 != 0) break;
                uStack_6c = FUN_0ca1be34(uStack_6c,&uStack_68,uVar11);
                uVar5 = uVar5 + uVar11;
                if (uVar10 <= uVar5) goto LAB_0ca14e82;
                iVar2 = puVar3[0x1a];
              }
              if (iVar2 != -0x54) {
                return iVar2;
              }
            }
LAB_0ca14e82:
            if (puVar4[5] < puVar4[1] + 0xc) {
              return -0x1c;
            }
            uVar9 = puVar4[2] ^ 0x5ffffc00;
            uStack_68 = (puVar4[2] ^ 0x5ffffc08) << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                        (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
            iVar2 = FUN_0ca14a74(puVar3,puVar4,&uStack_68,4);
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = FUN_0ca14a74(puVar3,puVar4,&uStack_70,8);
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = 0x5ffffc08;
            puVar4[2] = 0x5ffffc08;
            uVar10 = (0x500 - ((int)(~(uint)bStack_71 << 0x18) >> 0x1f)) * 0x100000;
            uVar6 = puVar4[1];
          }
        }
        uVar10 = (uVar7 - 4) - uVar6 | uVar10 | 0xffc00;
        uVar5 = uVar10 ^ uVar5;
        uStack_68 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                    uVar5 >> 0x18;
        uStack_64 = FUN_0ca1be34(puVar4[3],&uStack_68,4);
        uVar9 = *puVar4;
        puVar4[3] = uStack_64;
        if ((uVar9 != 0xfffffffe) && (*(uint *)(puVar3[0x1a] + 0x20) <= uVar9)) {
          FUN_0ca3dfe4(0x2ccf87fc,0xe8,0);
LAB_0ca14f12:
          FUN_0ca3dfe4(0x2ccf87fc,0xe9,0);
LAB_0ca14f1c:
          FUN_0ca3dfe4(0x2ccf87fc,0xdd,0);
          return -0x1c;
        }
        if (*(uint *)(puVar3[0x1a] + 0x1c) < puVar4[1] + 8) goto LAB_0ca14f12;
        iVar2 = FUN_0ca148a8(puVar3,puVar3 + 4,puVar3,0,uVar9,puVar4[1],&uStack_68,8);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (iStack_7c == 0) {
          iStack_7c = puVar4[1] + 4;
          uStack_84 = puVar4[3];
        }
        puVar4[1] = uVar7;
        puVar4[3] = 0xffffffff;
        puVar4[2] = (~(uint)bStack_71 & 0x80) << 0x18 ^ uVar10;
      } while ((uVar7 < uVar1) && (uVar7 < (uint)(*(int *)(puVar3[0x1a] + 0x28) + puVar3[5])));
      *puVar3 = 0xffffffff;
      iVar2 = FUN_0ca147a0(puVar3,puVar3 + 4,puVar3,0);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(puVar3[0x1a] + 0x10))();
      if (0 < iVar2) goto LAB_0ca14f1c;
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar7 = puVar4[1];
    } while (uVar7 < uVar1);
    uVar9 = iStack_7c + 4;
  }
  else {
    uVar9 = 4;
    uStack_84 = 0;
    iStack_7c = 0;
    puStack_50 = (undefined1 *)&iStack_38;
  }
  uVar7 = puVar4[4];
  uVar10 = 0xffffffff;
  uVar1 = iStack_7c - uVar7;
  uVar6 = *puVar4;
  if (uVar1 != 0) {
    uVar5 = 0;
    do {
      uVar11 = uVar1 - uVar5;
      if (7 < uVar11) {
        uVar11 = 8;
      }
      iVar2 = uVar7 + uVar5;
      if (*(uint *)(puVar3[0x1a] + 0x20) <= uVar6) {
        return -0x54;
      }
      if (*(uint *)(puVar3[0x1a] + 0x1c) < uVar11 + iVar2) {
        return -0x54;
      }
      iVar2 = FUN_0ca14018(puVar3,0,puVar3,uVar9 - uVar5,uVar6,iVar2,&uStack_68,uVar11);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar10 = FUN_0ca1be34(uVar10,&uStack_68,uVar11);
      uVar5 = uVar5 + uVar11;
    } while (uVar5 < uVar1);
  }
  if (uStack_84 == uVar10) {
    if ((*puVar4 < *(uint *)(puVar3[0x1a] + 0x20)) && (uVar9 <= *(uint *)(puVar3[0x1a] + 0x1c))) {
      iVar2 = FUN_0ca14018(puVar3,0,puVar3,4,*puVar4,iStack_7c,&uStack_68,4);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca1be34(uStack_84,&uStack_68,4);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  return -0x54;
}


