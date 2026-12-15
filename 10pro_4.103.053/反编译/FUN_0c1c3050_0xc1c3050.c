// FUN_0c1c3050 @ 0xc1c3050  (thumb)

int FUN_0c1c3050(byte *param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  int iStack_68;
  byte bStack_5d;
  undefined2 auStack_5c [2];
  undefined4 uStack_58;
  ushort uStack_54;
  undefined2 uStack_52;
  byte *pbStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  ushort uStack_3c;
  undefined2 uStack_3a;
  undefined2 *puStack_38;
  undefined4 uStack_34;
  
  if (1 < param_2) {
    iVar7 = 1;
    do {
      if (*(char *)param_3[iVar7] != '-') {
        if (iVar7 < param_2) {
          uVar2 = FUN_0ca48520(param_3[iVar7],0,0x10);
          if (param_1[3] == 8) {
            if (0xff < uVar2) goto LAB_0c1c3162;
          }
          else if (0xffff < uVar2) goto LAB_0c1c3162;
          iVar5 = iVar7 + 1;
          if (iVar5 < param_2) {
            iStack_68 = FUN_0ca48520(param_3[iVar7 + 1],0);
            if (iStack_68 < 1) {
LAB_0c1c3162:
              FUN_0c1c25ec(param_1,0x2cd76b3c,*param_3);
              return -1;
            }
            iVar5 = iVar7 + 2;
          }
          else {
            iStack_68 = 1;
          }
          if (iVar5 != param_2) {
            FUN_0c1c25ec(param_1,0x2cd76af8,*param_3);
            return -1;
          }
          iVar7 = FUN_0c1c3588(param_1[1]);
          if (iVar7 < 0) {
            FUN_0c1c25ec(param_1,0x2cbbfc5c,param_1[1]);
            return -1;
          }
          iVar5 = 0;
          bVar8 = param_1[2];
          goto LAB_0c1c30e0;
        }
        break;
      }
      iVar5 = FUN_0c1c2ae4(param_1);
      iVar7 = iVar7 + iVar5;
      if (iVar5 < 0) {
        return -1;
      }
    } while (iVar7 < param_2);
  }
  FUN_0c1c25ec(param_1,0x2cd76b80,*param_3);
  return -1;
LAB_0c1c30e0:
  do {
    uStack_58 = *(undefined4 *)(param_1 + 8);
    bVar1 = param_1[3];
    uStack_54 = (ushort)*param_1;
    bStack_5d = bVar8;
    if (param_1[7] != 0) {
      uStack_52 = 0x40;
      uStack_34 = 1;
      uStack_4c = 1;
      if (bVar1 != 8) {
        uStack_34 = 2;
        auStack_5c[0] = (short)uVar2;
      }
      puStack_38 = auStack_5c;
      uStack_3a = 0;
      pbStack_50 = &bStack_5d;
      if (bVar1 == 8) {
        auStack_5c[0] = CONCAT11(auStack_5c[0]._1_1_,(char)uVar2);
      }
      uStack_40 = uStack_58;
      uStack_3c = uStack_54;
      if (param_1[4] == 0) {
        uStack_3a = 0x80;
        iVar3 = FUN_0c1c35b0(iVar7,&uStack_58,2);
        goto LAB_0c1c3198;
      }
      iVar3 = FUN_0c1c35b0(iVar7,&uStack_58,1);
      if (iVar3 == 0) {
        iVar3 = FUN_0c1c35b0(iVar7,&uStack_40,1);
        goto LAB_0c1c3198;
      }
LAB_0c1c313c:
      FUN_0c1c25ec(param_1,0x2cd76ab8,*param_3,-iVar3);
      break;
    }
    uStack_52 = 0;
    if (bVar1 == 8) {
      uStack_4c = 1;
      auStack_5c[0] = CONCAT11(auStack_5c[0]._1_1_,(char)uVar2);
    }
    else {
      uStack_4c = 2;
      auStack_5c[0] = (short)uVar2;
    }
    pbStack_50 = (byte *)auStack_5c;
    iVar3 = FUN_0c1c35b0(iVar7,&uStack_58,1);
LAB_0c1c3198:
    if (iVar3 != 0) goto LAB_0c1c313c;
    uVar6 = (uint)param_1[2];
    FUN_0c1c25ec(param_1,0x2cbbfd88,param_1[1],*param_1,uVar6);
    if (param_1[3] == 8) {
      uVar4 = 0x2cbce85c;
    }
    else {
      uVar4 = 0x2cbd2100;
    }
    FUN_0c1c25ec(param_1,uVar4,uVar2,param_1[3],uVar6);
    if (param_1[6] != 0) {
      bVar8 = bVar8 + 1;
    }
    iVar5 = iVar5 + 1;
  } while (iStack_68 != iVar5);
  FUN_0ca2661c(iVar7);
  return iVar3;
}


