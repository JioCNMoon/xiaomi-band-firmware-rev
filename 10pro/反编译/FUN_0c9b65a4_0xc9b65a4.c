// FUN_0c9b65a4 @ 0xc9b65a4  (thumb)

void FUN_0c9b65a4(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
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
  
  FUN_0c9854d8();
  iVar1 = FUN_0c9b533c(param_1);
  if (iVar1 != 0) {
    FUN_0c9854d8();
  }
  *(byte *)(param_1 + 0x10c) = *(byte *)(param_1 + 0x10c) | 1;
  if (param_2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_2[2];
  }
  *(int *)(param_1 + 0x7c) = iVar3;
  if (param_3 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x80) = 0;
    func_0x0ca00540(param_1,1);
    uVar2 = func_0x0ca002b8(param_1);
    func_0x0ca00540(uVar2,1);
    FUN_0c985608(&uStack_98);
    FUN_0c985608(&uStack_60);
    iVar3 = FUN_0c9b533c(param_1);
    if ((iVar3 != 0) && (iVar1 == iVar3)) goto LAB_0c9b66ba;
  }
  else {
    *(int *)(param_1 + 0x80) = param_3[2];
    func_0x0ca00540(param_1,1);
    uVar2 = func_0x0ca002b8(param_1);
    func_0x0ca00540(uVar2,1);
    FUN_0c985608(&uStack_98);
    FUN_0c985608(&uStack_60);
    iVar3 = FUN_0c9b533c(param_1);
    if ((iVar3 != 0) && (iVar1 == iVar3)) {
LAB_0c9b66ba:
      *(byte *)(iVar3 + 0x10c) = *(byte *)(iVar3 + 0x10c) | 1;
      func_0x0ca00540(iVar3,1);
      uVar2 = func_0x0ca002b8(iVar3);
      func_0x0ca00540(uVar2,1);
      if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
        uStack_64 = FUN_0c985698();
        FUN_0c9860b0(iVar3,&UNK_0ca76345,&uStack_98);
      }
      else {
        puVar4 = (undefined4 *)param_2[1];
        if (puVar4 != (undefined4 *)0x0) {
          uStack_98 = *puVar4;
          uStack_94 = puVar4[1];
          uStack_90 = puVar4[2];
          uStack_8c = puVar4[3];
          uStack_88 = puVar4[4];
          uStack_84 = puVar4[5];
          uStack_80 = puVar4[6];
          uStack_7c = puVar4[7];
          uStack_78 = puVar4[8];
          uStack_74 = puVar4[9];
          uStack_70 = puVar4[10];
          uStack_6c = puVar4[0xb];
          uStack_68 = puVar4[0xc];
          uStack_64 = puVar4[0xd];
        }
        uStack_64 = FUN_0c985698();
        (*(code *)*param_2)(iVar3,&UNK_0ca76345,&uStack_98);
      }
      if (param_3 == (int *)0x0) goto LAB_0c9b66a2;
    }
    if (*param_3 != 0) {
      puVar4 = (undefined4 *)param_3[1];
      if (puVar4 != (undefined4 *)0x0) {
        uStack_60 = *puVar4;
        uStack_5c = puVar4[1];
        uStack_58 = puVar4[2];
        uStack_54 = puVar4[3];
        uStack_50 = puVar4[4];
        uStack_4c = puVar4[5];
        uStack_48 = puVar4[6];
        uStack_44 = puVar4[7];
        uStack_40 = puVar4[8];
        uStack_3c = puVar4[9];
        uStack_38 = puVar4[10];
        uStack_34 = puVar4[0xb];
        uStack_30 = puVar4[0xc];
        uStack_2c = puVar4[0xd];
      }
      uStack_2c = FUN_0c985698();
      (*(code *)*param_3)(param_1,&UNK_0ca763a5,&uStack_60);
      goto LAB_0c9b6656;
    }
  }
LAB_0c9b66a2:
  uStack_2c = FUN_0c985698();
  FUN_0c986154(param_1,&UNK_0ca763a5,0);
LAB_0c9b6656:
  FUN_0c9856d0(uStack_64);
  FUN_0c9856d0(uStack_2c);
  return;
}


