// FUN_0c2f402c @ 0xc2f402c  (thumb)

int FUN_0c2f402c(int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,int param_6,
                undefined4 *param_7)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iStack_5c;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined2 uStack_44;
  undefined1 uStack_42;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  
  bVar1 = *(byte *)(param_1 + 0x31c);
  if (bVar1 < 3) {
    if (bVar1 != 0) {
      uVar7 = *(undefined4 *)(param_1 + 0x68);
      iVar5 = *(int *)(*(int *)(param_1 + 0x324) + param_2 * 4);
      if (*(int *)(param_1 + 0x360) == 0) {
        return 0x8e;
      }
      iVar4 = FUN_0c2ddad0(uVar7,*(undefined4 *)(param_1 + 0x35c));
      if (iVar4 != 0) {
        return iVar4;
      }
      iStack_4c = *(int *)(param_1 + 0x54) + 0x4c;
      uStack_3c = *(undefined4 *)(param_1 + 0x360);
      uVar6 = *(uint *)(param_1 + 0x318);
      puStack_48 = param_7;
      uStack_40 = *(undefined4 *)(param_1 + 0x35c);
      iStack_30 = *(int *)(param_1 + 0x314);
      iVar5 = iVar5 * 0x30;
      iStack_2c = iStack_30 + uVar6;
      uStack_44 = 0;
      if (iVar5 + 0x37U <= uVar6) {
        iVar5 = iVar5 + 8;
        uVar2 = *(uint *)(iStack_30 + iVar5);
        iVar5 = iStack_30 + iVar5;
        uStack_38 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                    uVar2 >> 0x18;
        uVar2 = *(uint *)(iVar5 + 8);
        uStack_34 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                    uVar2 >> 0x18;
        uStack_42 = *(undefined1 *)(iVar5 + 0x2e);
        if ((uStack_38 <= uVar6) && (uStack_34 <= uVar6 - uStack_38 >> 3)) {
          iStack_54 = param_1;
          uStack_50 = uVar7;
          iVar5 = FUN_0c2f39e4(&iStack_54,param_3,0,0,0,(param_4 << 9) >> 0x1f);
          if (iVar5 != 0) {
            return iVar5;
          }
          if ((param_4 & 0x500000) != 0) {
            return 0;
          }
          if (*(char *)(param_6 + 0x12) != '\a') {
            return 0;
          }
          uVar7 = **(undefined4 **)(param_1 + 0x54);
          FUN_0c2de668(&iStack_54);
          iVar5 = FUN_0c2de7b0(uVar7,param_6,&iStack_54,1);
          if (iVar5 != 0) {
            FUN_0c2debbc(uVar7,&iStack_54);
            return iVar5;
          }
          *(undefined1 *)(param_6 + 0x12) = uStack_42;
          *(int *)(param_6 + 8) = iStack_4c;
          *(undefined2 *)(param_6 + 0x10) = uStack_44;
          FUN_0c2db924(*(undefined4 *)(param_1 + 0x54),puStack_48);
          iVar5 = *(int *)(*(int *)(param_1 + 0x54) + 0x9c);
          *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 1;
          return 0;
        }
      }
      return 3;
    }
  }
  else if (bVar1 == 3) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x324) + param_2 * 4);
    *param_7 = 0;
    uVar6 = *(uint *)(*(int *)(param_1 + 0x314) + (iVar5 + 2) * 4);
    uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18;
    if (param_3 <= *(uint *)(param_1 + 0x10)) {
      iStack_5c = 5;
      do {
        if (*(uint *)(param_1 + 0x360) <= uVar6) {
          return 3;
        }
        if (*(uint *)(param_1 + 0x360) - uVar6 < (param_3 + 3) * 4) {
          return 3;
        }
        iVar5 = FUN_0c2ddad0(param_5,(param_3 + 3) * 4 + *(int *)(param_1 + 0x35c) + -8 + uVar6);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = FUN_0c2ddca8(param_5,8);
        if (iVar5 != 0) {
          return iVar5;
        }
        uVar2 = FUN_0c2dddd0(param_5);
        uVar3 = FUN_0c2dddd0(param_5);
        FUN_0c2ddd60(param_5);
        if (uVar2 == uVar3) {
          return 0x9d;
        }
        if (uVar3 <= uVar2 && uVar2 != uVar3) {
          return 3;
        }
        if (uVar3 - uVar2 < 8) {
          return 3;
        }
        if (*(int *)(param_1 + 0x360) - uVar6 < uVar3) {
          return 3;
        }
        iVar5 = FUN_0c2ddad0(param_5,*(int *)(param_1 + 0x35c) + uVar6 + uVar2);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = FUN_0c2ddca8(param_5,uVar3 - uVar2);
        if (iVar5 != 0) {
          return iVar5;
        }
        FUN_0c2ddda0(param_5);
        FUN_0c2ddda0(param_5);
        uVar2 = FUN_0c2dddd0(param_5);
        if (uVar2 == 0x6a706720) {
LAB_0c2f4278:
          iVar5 = 2;
LAB_0c2f4250:
          FUN_0c2ddd60(param_5);
          return iVar5;
        }
        if (0x6a706720 < uVar2) {
          if (uVar2 != 0x7267626c) {
            if (uVar2 == 0x74696666) {
              iVar5 = 2;
            }
            else {
              iVar5 = 7;
            }
            goto LAB_0c2f4250;
          }
          goto LAB_0c2f4278;
        }
        if (uVar2 != 0x64757065) {
          iVar5 = 7;
          goto LAB_0c2f4250;
        }
        iStack_5c = iStack_5c + -1;
        if (iStack_5c == 0) {
          iVar5 = 3;
          goto LAB_0c2f4250;
        }
        param_3 = FUN_0c2ddda0(param_5);
        FUN_0c2ddd60(param_5);
      } while (param_3 <= *(uint *)(param_1 + 0x10));
    }
    return 6;
  }
  return 2;
}


