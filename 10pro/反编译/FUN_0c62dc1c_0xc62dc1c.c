// FUN_0c62dc1c @ 0xc62dc1c  (thumb)

int FUN_0c62dc1c(byte *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  undefined1 uStack_4d;
  ushort auStack_4c [2];
  undefined4 uStack_48;
  ushort uStack_44;
  undefined2 uStack_42;
  ushort *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  ushort uStack_34;
  undefined2 uStack_32;
  ushort *puStack_30;
  undefined4 uStack_2c;
  
  iVar4 = 1;
  if (1 < param_2) {
    do {
      if (*(char *)param_3[iVar4] != '-') {
        if (iVar4 < param_2) {
          iVar1 = sgateway(param_3[iVar4],0,0x10);
          if (iVar1 < 1) {
            FUN_0c62d438(param_1,0x2cd480c8,*param_3);
            return -1;
          }
          iVar4 = iVar4 + 1;
          goto LAB_0c62dc74;
        }
        break;
      }
      iVar1 = FUN_0c62d92c(param_1,param_3 + iVar4);
      iVar4 = iVar4 + iVar1;
      if (iVar1 < 0) {
        return -1;
      }
    } while (iVar4 < param_2);
  }
  iVar1 = 1;
LAB_0c62dc74:
  if (iVar4 == param_2) {
    iVar4 = FUN_0c62e3d0(param_1[1]);
    if (-1 < iVar4) {
      iVar6 = 0;
      uVar5 = (uint)param_1[2];
      do {
        uStack_48 = *(undefined4 *)(param_1 + 8);
        uStack_4d = (undefined1)uVar5;
        uStack_44 = (ushort)*param_1;
        if (param_1[7] != 0) {
          puStack_30 = auStack_4c;
          uStack_42 = 0x40;
          if (param_1[3] == 8) {
            uStack_2c = 1;
          }
          else {
            uStack_2c = 2;
          }
          puStack_40 = (ushort *)&uStack_4d;
          uStack_3c = 1;
          uStack_32 = 1;
          uStack_38 = uStack_48;
          uStack_34 = uStack_44;
          if (param_1[4] == 0) {
            iVar2 = FUN_0c62e3f4(iVar4,&uStack_48,2);
            goto LAB_0c62dd2e;
          }
          iVar2 = FUN_0c62e3f4(iVar4,&uStack_48,1);
          if (iVar2 == 0) {
            iVar2 = FUN_0c62e3f4(iVar4,&uStack_38,1);
            goto LAB_0c62dd2e;
          }
LAB_0c62dce8:
          FUN_0c62d438(param_1,0x2cd48044,*param_3,-iVar2);
          break;
        }
        puStack_40 = auStack_4c;
        if (param_1[3] == 8) {
          uStack_3c = 1;
        }
        else {
          uStack_3c = 2;
        }
        uStack_42 = 1;
        iVar2 = FUN_0c62e3f4(iVar4,&uStack_48);
LAB_0c62dd2e:
        if (iVar2 != 0) goto LAB_0c62dce8;
        uVar7 = auStack_4c[0];
        if (param_1[3] == 8) {
          uVar7 = auStack_4c[0] & 0xff;
        }
        uVar8 = uVar5;
        FUN_0c62d438(param_1,0x2cc07228,param_1[1],*param_1,uVar5);
        if (param_1[3] == 8) {
          uVar3 = 0x2cb6c698;
        }
        else {
          uVar3 = 0x2cb671dc;
        }
        FUN_0c62d438(param_1,uVar3,uVar7,param_1[3],uVar8);
        if (param_1[6] != 0) {
          uVar5 = uVar5 + 1 & 0xff;
        }
        iVar6 = iVar6 + 1;
      } while (iVar1 != iVar6);
      FUN_0c0f9e48(iVar4);
      return iVar2;
    }
    FUN_0c62d438(param_1,0x2cc07134,param_1[1]);
  }
  else {
    FUN_0c62d438(param_1,0x2cd48084,*param_3);
  }
  return -1;
}


