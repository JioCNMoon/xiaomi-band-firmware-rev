// FUN_0c1c2dd4 @ 0xc1c2dd4  (thumb)

int FUN_0c1c2dd4(byte *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  undefined1 uStack_5d;
  ushort auStack_5c [2];
  undefined4 uStack_58;
  ushort uStack_54;
  undefined2 uStack_52;
  ushort *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  ushort uStack_3c;
  undefined2 uStack_3a;
  ushort *puStack_38;
  undefined4 uStack_34;
  
  iVar4 = 1;
  if (1 < param_2) {
    do {
      if (*(char *)param_3[iVar4] != '-') {
        if (iVar4 < param_2) {
          iVar1 = FUN_0ca48520(param_3[iVar4],0,0x10);
          if (iVar1 < 1) {
            FUN_0c1c25ec(param_1,0x2cd76b3c,*param_3);
            return -1;
          }
          iVar4 = iVar4 + 1;
          goto LAB_0c1c2e2c;
        }
        break;
      }
      iVar1 = FUN_0c1c2ae4(param_1,param_3 + iVar4);
      iVar4 = iVar4 + iVar1;
      if (iVar1 < 0) {
        return -1;
      }
    } while (iVar4 < param_2);
  }
  iVar1 = 1;
LAB_0c1c2e2c:
  if (iVar4 == param_2) {
    iVar4 = FUN_0c1c3588(param_1[1]);
    if (-1 < iVar4) {
      iVar6 = 0;
      uVar5 = (uint)param_1[2];
      do {
        uStack_58 = *(undefined4 *)(param_1 + 8);
        uStack_5d = (undefined1)uVar5;
        uStack_54 = (ushort)*param_1;
        if (param_1[7] != 0) {
          puStack_38 = auStack_5c;
          uStack_52 = 0x40;
          if (param_1[3] == 8) {
            uStack_34 = 1;
          }
          else {
            uStack_34 = 2;
          }
          puStack_50 = (ushort *)&uStack_5d;
          uStack_4c = 1;
          uStack_3a = 1;
          uStack_40 = uStack_58;
          uStack_3c = uStack_54;
          if (param_1[4] == 0) {
            iVar2 = FUN_0c1c35b0(iVar4,&uStack_58,2);
            goto LAB_0c1c2ee6;
          }
          iVar2 = FUN_0c1c35b0(iVar4,&uStack_58,1);
          if (iVar2 == 0) {
            iVar2 = FUN_0c1c35b0(iVar4,&uStack_40,1);
            goto LAB_0c1c2ee6;
          }
LAB_0c1c2ea0:
          FUN_0c1c25ec(param_1,0x2cd76ab8,*param_3,-iVar2);
          break;
        }
        puStack_50 = auStack_5c;
        if (param_1[3] == 8) {
          uStack_4c = 1;
        }
        else {
          uStack_4c = 2;
        }
        uStack_52 = 1;
        iVar2 = FUN_0c1c35b0(iVar4,&uStack_58);
LAB_0c1c2ee6:
        if (iVar2 != 0) goto LAB_0c1c2ea0;
        uVar7 = auStack_5c[0];
        if (param_1[3] == 8) {
          uVar7 = auStack_5c[0] & 0xff;
        }
        uVar8 = uVar5;
        FUN_0c1c25ec(param_1,0x2cbbfd58,param_1[1],*param_1,uVar5);
        if (param_1[3] == 8) {
          uVar3 = 0x2cbce85c;
        }
        else {
          uVar3 = 0x2cbd2100;
        }
        FUN_0c1c25ec(param_1,uVar3,uVar7,param_1[3],uVar8);
        if (param_1[6] != 0) {
          uVar5 = uVar5 + 1 & 0xff;
        }
        iVar6 = iVar6 + 1;
      } while (iVar1 != iVar6);
      FUN_0ca2661c(iVar4);
      return iVar2;
    }
    FUN_0c1c25ec(param_1,0x2cbbfc5c,param_1[1]);
  }
  else {
    FUN_0c1c25ec(param_1,0x2cd76af8,*param_3);
  }
  return -1;
}


