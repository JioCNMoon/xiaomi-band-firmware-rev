// FUN_0ca14b94 @ 0xca14b94  (thumb)

int FUN_0ca14b94(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_4c;
  int iStack_44;
  byte bStack_39;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar6 = param_2[1];
  uVar2 = *(uint *)(param_1[0x1a] + 0x18);
  uVar3 = *(uint *)(param_1[0x1a] + 0x1c);
  uVar1 = uVar6 + 0x14;
  if (uVar3 < uVar1) {
    uVar1 = uVar3;
  }
  uVar2 = uVar2 * (((uVar2 - 1) + uVar1) / uVar2);
  if (uVar6 < uVar2) {
    iStack_44 = 0;
    uStack_4c = 0;
    do {
      do {
        uVar1 = (uVar2 - 4) - uVar6;
        if (uVar1 < 0x3ff) {
          uVar1 = uVar6 + 4 + uVar1;
        }
        else {
          uVar1 = uVar6 + 0x402;
        }
        if (uVar1 < uVar2) {
          if (uVar2 - 0x14 <= uVar1) {
            uVar1 = uVar2 - 0x14;
          }
          bStack_39 = 0xff;
          if (uVar2 <= uVar1) goto LAB_0ca14bf2;
          uVar3 = 0x50000000;
          uVar5 = param_2[2];
          uVar9 = uVar6;
          uVar6 = uVar1;
        }
        else {
LAB_0ca14bf2:
          bStack_39 = 0xff;
          iVar4 = param_1[0x1a];
          uVar3 = *(uint *)(iVar4 + 0x18);
          uVar6 = uVar1;
          if (*(uint *)(iVar4 + 0x1c) - uVar3 < uVar1) {
            uVar5 = param_2[2];
            uVar3 = 0x50000000;
            uVar9 = param_2[1];
          }
          else {
            uVar9 = *param_2;
            if ((uVar9 < *(uint *)(iVar4 + 0x20)) && (uVar1 + 1 <= *(uint *)(iVar4 + 0x1c))) {
              iVar4 = FUN_0ca14018(param_1,0,param_1,uVar3,uVar9,uVar1,&bStack_39,1);
              if ((iVar4 != 0) && (iVar4 != -0x54)) {
                return iVar4;
              }
              iVar4 = param_1[0x1a];
              uVar9 = *param_2;
              uVar3 = *(uint *)(iVar4 + 0x18);
            }
            uStack_34 = 0xffffffff;
            uStack_38 = uVar3;
            if (uVar3 != 0) {
              uVar5 = 0;
              while( true ) {
                uVar7 = uVar3 - uVar5;
                uVar8 = uVar7;
                if (7 < uVar7) {
                  uVar8 = 8;
                }
                if ((*(uint *)(iVar4 + 0x20) <= uVar9) ||
                   (*(uint *)(iVar4 + 0x1c) < uVar8 + uVar5 + uVar1)) goto LAB_0ca14e82;
                iVar4 = FUN_0ca14018(param_1,0,param_1,uVar7,uVar9,uVar5 + uVar1,&uStack_30,uVar8);
                if (iVar4 != 0) break;
                uStack_34 = FUN_0ca1be34(uStack_34,&uStack_30,uVar8);
                uVar5 = uVar5 + uVar8;
                if (uVar3 <= uVar5) goto LAB_0ca14e82;
                iVar4 = param_1[0x1a];
              }
              if (iVar4 != -0x54) {
                return iVar4;
              }
            }
LAB_0ca14e82:
            if (param_2[5] < param_2[1] + 0xc) {
              return -0x1c;
            }
            uVar1 = param_2[2] ^ 0x5ffffc00;
            uStack_30 = (param_2[2] ^ 0x5ffffc08) << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 |
                        (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
            iVar4 = FUN_0ca14a74(param_1,param_2,&uStack_30,4);
            if (iVar4 != 0) {
              return iVar4;
            }
            iVar4 = FUN_0ca14a74(param_1,param_2,&uStack_38,8);
            if (iVar4 != 0) {
              return iVar4;
            }
            uVar5 = 0x5ffffc08;
            param_2[2] = 0x5ffffc08;
            uVar3 = (0x500 - ((int)(~(uint)bStack_39 << 0x18) >> 0x1f)) * 0x100000;
            uVar9 = param_2[1];
          }
        }
        uVar3 = (uVar6 - 4) - uVar9 | uVar3 | 0xffc00;
        uVar5 = uVar3 ^ uVar5;
        uStack_30 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                    uVar5 >> 0x18;
        uStack_2c = FUN_0ca1be34(param_2[3],&uStack_30,4);
        uVar1 = *param_2;
        param_2[3] = uStack_2c;
        if ((uVar1 != 0xfffffffe) && (*(uint *)(param_1[0x1a] + 0x20) <= uVar1)) {
          FUN_0ca3dfe4(0x2ccf87fc,0xe8,0);
LAB_0ca14f12:
          FUN_0ca3dfe4(0x2ccf87fc,0xe9,0);
LAB_0ca14f1c:
          FUN_0ca3dfe4(0x2ccf87fc,0xdd,0);
          return -0x1c;
        }
        if (*(uint *)(param_1[0x1a] + 0x1c) < param_2[1] + 8) goto LAB_0ca14f12;
        iVar4 = FUN_0ca148a8(param_1,param_1 + 4,param_1,0,uVar1,param_2[1],&uStack_30,8);
        if (iVar4 != 0) {
          return iVar4;
        }
        if (iStack_44 == 0) {
          iStack_44 = param_2[1] + 4;
          uStack_4c = param_2[3];
        }
        param_2[1] = uVar6;
        param_2[3] = 0xffffffff;
        param_2[2] = (~(uint)bStack_39 & 0x80) << 0x18 ^ uVar3;
      } while ((uVar6 < uVar2) && (uVar6 < (uint)(*(int *)(param_1[0x1a] + 0x28) + param_1[5])));
      *param_1 = 0xffffffff;
      iVar4 = FUN_0ca147a0(param_1,param_1 + 4,param_1,0);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = (**(code **)(param_1[0x1a] + 0x10))();
      if (0 < iVar4) goto LAB_0ca14f1c;
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar6 = param_2[1];
    } while (uVar6 < uVar2);
    uVar2 = iStack_44 + 4;
  }
  else {
    uVar2 = 4;
    uStack_4c = 0;
    iStack_44 = 0;
  }
  uVar9 = param_2[4];
  uVar1 = 0xffffffff;
  uVar6 = iStack_44 - uVar9;
  uVar3 = *param_2;
  if (uVar6 != 0) {
    uVar5 = 0;
    do {
      uVar8 = uVar6 - uVar5;
      if (7 < uVar8) {
        uVar8 = 8;
      }
      iVar4 = uVar9 + uVar5;
      if (*(uint *)(param_1[0x1a] + 0x20) <= uVar3) {
        return -0x54;
      }
      if (*(uint *)(param_1[0x1a] + 0x1c) < uVar8 + iVar4) {
        return -0x54;
      }
      iVar4 = FUN_0ca14018(param_1,0,param_1,uVar2 - uVar5,uVar3,iVar4,&uStack_30,uVar8);
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar1 = FUN_0ca1be34(uVar1,&uStack_30,uVar8);
      uVar5 = uVar5 + uVar8;
    } while (uVar5 < uVar6);
  }
  if (uStack_4c == uVar1) {
    if ((*param_2 < *(uint *)(param_1[0x1a] + 0x20)) && (uVar2 <= *(uint *)(param_1[0x1a] + 0x1c)))
    {
      iVar4 = FUN_0ca14018(param_1,0,param_1,4,*param_2,iStack_44,&uStack_30,4);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = FUN_0ca1be34(uStack_4c,&uStack_30,4);
      if (iVar4 == 0) {
        return 0;
      }
    }
  }
  return -0x54;
}


