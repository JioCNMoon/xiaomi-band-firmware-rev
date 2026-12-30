// FUN_0c62de98 @ 0xc62de98  (thumb)

int FUN_0c62de98(byte *param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  int iStack_58;
  byte bStack_4d;
  undefined2 auStack_4c [2];
  undefined4 uStack_48;
  ushort uStack_44;
  undefined2 uStack_42;
  byte *pbStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  ushort uStack_34;
  undefined2 uStack_32;
  undefined2 *puStack_30;
  undefined4 uStack_2c;
  
  if (1 < param_2) {
    iVar7 = 1;
    do {
      if (*(char *)param_3[iVar7] != '-') {
        if (iVar7 < param_2) {
          uVar2 = sgateway(param_3[iVar7],0,0x10);
          if (param_1[3] == 8) {
            if (0xff < uVar2) goto LAB_0c62dfaa;
          }
          else if (0xffff < uVar2) goto LAB_0c62dfaa;
          iVar5 = iVar7 + 1;
          if (iVar5 < param_2) {
            iStack_58 = sgateway(param_3[iVar7 + 1],0);
            if (iStack_58 < 1) {
LAB_0c62dfaa:
              FUN_0c62d438(param_1,0x2cd480c8,*param_3);
              return -1;
            }
            iVar5 = iVar7 + 2;
          }
          else {
            iStack_58 = 1;
          }
          if (iVar5 != param_2) {
            FUN_0c62d438(param_1,0x2cd48084,*param_3);
            return -1;
          }
          iVar7 = FUN_0c62e3d0(param_1[1]);
          if (iVar7 < 0) {
            FUN_0c62d438(param_1,0x2cc07134,param_1[1]);
            return -1;
          }
          iVar5 = 0;
          bVar8 = param_1[2];
          goto LAB_0c62df28;
        }
        break;
      }
      iVar5 = FUN_0c62d92c(param_1);
      iVar7 = iVar7 + iVar5;
      if (iVar5 < 0) {
        return -1;
      }
    } while (iVar7 < param_2);
  }
  FUN_0c62d438(param_1,0x2cd4810c,*param_3);
  return -1;
LAB_0c62df28:
  do {
    uStack_48 = *(undefined4 *)(param_1 + 8);
    bVar1 = param_1[3];
    uStack_44 = (ushort)*param_1;
    bStack_4d = bVar8;
    if (param_1[7] != 0) {
      uStack_42 = 0x40;
      uStack_2c = 1;
      uStack_3c = 1;
      if (bVar1 != 8) {
        uStack_2c = 2;
        auStack_4c[0] = (short)uVar2;
      }
      puStack_30 = auStack_4c;
      uStack_32 = 0;
      pbStack_40 = &bStack_4d;
      if (bVar1 == 8) {
        auStack_4c[0] = CONCAT11(auStack_4c[0]._1_1_,(char)uVar2);
      }
      uStack_38 = uStack_48;
      uStack_34 = uStack_44;
      if (param_1[4] == 0) {
        uStack_32 = 0x80;
        iVar3 = FUN_0c62e3f4(iVar7,&uStack_48,2);
        goto LAB_0c62dfe0;
      }
      iVar3 = FUN_0c62e3f4(iVar7,&uStack_48,1);
      if (iVar3 == 0) {
        iVar3 = FUN_0c62e3f4(iVar7,&uStack_38,1);
        goto LAB_0c62dfe0;
      }
LAB_0c62df84:
      FUN_0c62d438(param_1,0x2cd48044,*param_3,-iVar3);
      break;
    }
    uStack_42 = 0;
    if (bVar1 == 8) {
      uStack_3c = 1;
      auStack_4c[0] = CONCAT11(auStack_4c[0]._1_1_,(char)uVar2);
    }
    else {
      uStack_3c = 2;
      auStack_4c[0] = (short)uVar2;
    }
    pbStack_40 = (byte *)auStack_4c;
    iVar3 = FUN_0c62e3f4(iVar7,&uStack_48,1);
LAB_0c62dfe0:
    if (iVar3 != 0) goto LAB_0c62df84;
    uVar6 = (uint)param_1[2];
    FUN_0c62d438(param_1,0x2cc07258,param_1[1],*param_1,uVar6);
    if (param_1[3] == 8) {
      uVar4 = 0x2cb6c698;
    }
    else {
      uVar4 = 0x2cb671dc;
    }
    FUN_0c62d438(param_1,uVar4,uVar2,param_1[3],uVar6);
    if (param_1[6] != 0) {
      bVar8 = bVar8 + 1;
    }
    iVar5 = iVar5 + 1;
  } while (iStack_58 != iVar5);
  FUN_0c0f9e48(iVar7);
  return iVar3;
}


