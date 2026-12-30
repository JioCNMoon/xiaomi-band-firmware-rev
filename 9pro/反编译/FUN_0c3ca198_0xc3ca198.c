// FUN_0c3ca198 @ 0xc3ca198  (thumb)

void FUN_0c3ca198(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c3ba874(&uStack_48);
  FUN_0c3ba874(&uStack_68);
  iVar1 = FUN_0c3c8910();
  bVar4 = iVar1 == 2;
  if (param_1 == 0) {
    if (param_3 != 0) goto LAB_0c3ca1de;
FUN_0c3ca2e4:
    if (!bVar4) {
      return;
    }
  }
  else {
    iVar1 = (**(code **)(iRam200a1de8 + 0x34))(*(undefined2 *)(param_1 + 0x16));
    if (iVar1 == 0) {
      if (param_3 != 0) goto LAB_0c3ca1de;
    }
    else if (param_3 == 0) {
      bVar4 = false;
    }
    else {
      bVar4 = false;
LAB_0c3ca1de:
      uVar3 = *(undefined4 *)(param_3 + 0x2c);
      FUN_0c3c9fd0(param_3,uVar3,1);
      if (bVar4) {
        if ((param_4 == (int *)0x0) || (*param_4 == 0)) {
          uStack_4c = FUN_0c3ba840();
          FUN_0c3bb530(uVar3,&UNK_0c44a0ad,&uStack_68);
        }
        else {
          puVar2 = (undefined4 *)param_4[1];
          if (puVar2 != (undefined4 *)0x0) {
            uStack_68 = *puVar2;
            uStack_64 = puVar2[1];
            uStack_60 = puVar2[2];
            uStack_5c = puVar2[3];
            uStack_58 = puVar2[4];
            uStack_54 = puVar2[5];
            uStack_50 = puVar2[6];
            uStack_4c = puVar2[7];
          }
          uStack_4c = FUN_0c3ba840();
          (*(code *)*param_4)(uVar3,&UNK_0c44a0ad,&uStack_68);
        }
      }
      else {
        healthStepCountDigit5(uVar3,&UNK_0c44a0ad,0);
      }
      *(byte *)(param_3 + 0x18) = *(byte *)(param_3 + 0x18) | 0x40;
      FUN_0c3ca140(param_3);
      if (param_1 == 0) goto FUN_0c3ca2e4;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
    FUN_0c3c9fd0(param_1,uVar3,1);
    if (!bVar4) {
      healthStepCountDigit5(uVar3,&UNK_0c44a2f9,0);
      return;
    }
    if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
      uStack_2c = FUN_0c3ba840();
      FUN_0c3bb368(uVar3,&UNK_0c44a2f9,&uStack_48);
    }
    else {
      puVar2 = (undefined4 *)param_2[1];
      if (puVar2 != (undefined4 *)0x0) {
        uStack_48 = *puVar2;
        uStack_44 = puVar2[1];
        uStack_40 = puVar2[2];
        uStack_3c = puVar2[3];
        uStack_38 = puVar2[4];
        uStack_34 = puVar2[5];
        uStack_30 = puVar2[6];
        uStack_2c = puVar2[7];
      }
      uStack_2c = FUN_0c3ba840();
      (*(code *)*param_2)(uVar3,&UNK_0c44a2f9,&uStack_48);
    }
  }
  border_post(uStack_4c);
  border_post(uStack_2c);
  return;
}


