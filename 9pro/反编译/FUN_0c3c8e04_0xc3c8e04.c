//  @ 0xc3c8e04  (thumb)

void FUN_0c3c8e04(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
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
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  border_opa();
  iVar1 = FUN_0c3c7c18(param_1);
  if (iVar1 != 0) {
    border_opa();
  }
  *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) | 1;
  if (param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_2[2];
  }
  *(int *)(param_1 + 0x68) = iVar2;
  if (param_3 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_3[2];
  }
  *(int *)(param_1 + 0x6c) = iVar2;
  func_0x0c1bbaba(param_1,1);
  func_0x0c1bbaba(*(undefined4 *)(param_1 + 4),1);
  FUN_0c3ba874(&uStack_40);
  FUN_0c3ba874(&uStack_60);
  iVar2 = FUN_0c3c7c18(param_1);
  if ((iVar2 != 0) && (iVar1 == iVar2)) {
    *(byte *)(iVar2 + 200) = *(byte *)(iVar2 + 200) | 1;
    func_0x0c1bbaba(iVar2,1);
    func_0x0c1bbaba(*(undefined4 *)(iVar2 + 4),1);
    if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
      uStack_24 = FUN_0c3ba840();
      FUN_0c3bb368(iVar2,&UNK_0c448bc1,&uStack_40);
    }
    else {
      puVar3 = (undefined4 *)param_2[1];
      if (puVar3 != (undefined4 *)0x0) {
        uStack_40 = *puVar3;
        uStack_3c = puVar3[1];
        uStack_38 = puVar3[2];
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
        uStack_28 = puVar3[6];
        uStack_24 = puVar3[7];
      }
      uStack_24 = FUN_0c3ba840();
      (*(code *)*param_2)(iVar2,&UNK_0c448bc1,&uStack_40);
    }
  }
  if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
    uStack_44 = FUN_0c3ba840();
    FUN_0c3bb530(param_1,&UNK_0c448c19,0);
  }
  else {
    puVar3 = (undefined4 *)param_3[1];
    if (puVar3 != (undefined4 *)0x0) {
      uStack_60 = *puVar3;
      uStack_5c = puVar3[1];
      uStack_58 = puVar3[2];
      uStack_54 = puVar3[3];
      uStack_50 = puVar3[4];
      uStack_4c = puVar3[5];
      uStack_48 = puVar3[6];
      uStack_44 = puVar3[7];
    }
    uStack_44 = FUN_0c3ba840();
    (*(code *)*param_3)(param_1,&UNK_0c448c19,&uStack_60);
  }
  border_post(uStack_24);
  border_post(uStack_44);
  return;
}


