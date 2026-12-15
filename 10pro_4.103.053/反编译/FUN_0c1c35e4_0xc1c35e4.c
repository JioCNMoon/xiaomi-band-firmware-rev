// FUN_0c1c35e4 @ 0xc1c35e4  (thumb)

int FUN_0c1c35e4(byte *param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  byte bStack_59;
  undefined4 uStack_58;
  ushort uStack_54;
  undefined2 uStack_52;
  byte *pbStack_50;
  int iStack_4c;
  undefined4 uStack_40;
  ushort uStack_3c;
  undefined2 uStack_3a;
  byte *pbStack_38;
  int iStack_34;
  
  iVar7 = 1;
  if (1 < param_2) {
    do {
      if (*(char *)param_3[iVar7] != '-') {
        if (iVar7 < param_2) {
          iVar2 = FUN_0ca4803c(param_3[iVar7]);
          if (0xff < iVar2 - 1U) {
            FUN_0c1c25ec(param_1,0x2cd76b3c,*param_3);
            return -1;
          }
          iVar7 = iVar7 + 1;
          goto LAB_0c1c3636;
        }
        break;
      }
      iVar2 = FUN_0c1c2ae4(param_1,param_3 + iVar7);
      iVar7 = iVar7 + iVar2;
      if (iVar2 < 0) {
        return -1;
      }
    } while (iVar7 < param_2);
  }
  iVar2 = 1;
LAB_0c1c3636:
  if (iVar7 != param_2) {
    FUN_0c1c25ec(param_1,0x2cd76af8,*param_3);
    return -1;
  }
  iVar7 = FUN_0c1c3588(param_1[1]);
  if (iVar7 < 0) {
    FUN_0c1c25ec(param_1,0x2cbbfc5c,param_1[1]);
    return -1;
  }
  bVar1 = param_1[2];
  pbVar3 = (byte *)ps_record_2(1,0x100);
  if (pbVar3 == (byte *)0x0) {
    uVar5 = FUN_0ca47eb0(2);
    puVar6 = (undefined4 *)FUN_0ca40254();
    FUN_0ca47ba0(uVar5,0x2cd76adc,0x2cbd9d60,*puVar6);
    iVar4 = 0;
    goto LAB_0c1c36ac;
  }
  uStack_58 = *(undefined4 *)(param_1 + 8);
  uStack_54 = (ushort)*param_1;
  bStack_59 = bVar1;
  if (param_1[7] == 0) {
    uStack_52 = 1;
    pbStack_50 = pbVar3;
    iStack_4c = iVar2;
    iVar4 = FUN_0c1c35b0(iVar7,&uStack_58);
LAB_0c1c36d0:
    if (iVar4 != 0) goto LAB_0c1c3698;
    FUN_0c1c25ec(param_1,0x2cbbfe24,param_1[1],*param_1);
    if (param_1[7] == 0) {
      FUN_0c1c25ec(param_1,0x2ccc383c);
    }
    else {
      FUN_0c1c25ec(param_1,0x2cbce85c,bVar1);
    }
    uVar5 = FUN_0ca47eb0(1);
    FUN_0c1c379c(uVar5,pbVar3,iVar2);
  }
  else {
    uStack_52 = 0x40;
    pbStack_50 = &bStack_59;
    iStack_4c = 1;
    uStack_3a = 1;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    pbStack_38 = pbVar3;
    iStack_34 = iVar2;
    if (param_1[4] == 0) {
      iVar4 = FUN_0c1c35b0(iVar7,&uStack_58,2);
      goto LAB_0c1c36d0;
    }
    iVar4 = FUN_0c1c35b0(iVar7,&uStack_58);
    if (iVar4 == 0) {
      iVar4 = FUN_0c1c35b0(iVar7,&uStack_40,1);
      goto LAB_0c1c36d0;
    }
LAB_0c1c3698:
    FUN_0c1c25ec(param_1,0x2cd76ab8,*param_3,-iVar4);
  }
  FUN_0ca57f88(pbVar3);
LAB_0c1c36ac:
  FUN_0ca2661c(iVar7);
  return iVar4;
}


