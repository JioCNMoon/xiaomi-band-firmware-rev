// FUN_0c94fef8 @ 0xc94fef8  (thumb)

undefined4 FUN_0c94fef8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined4 *)param_1[0x97];
  puVar6 = (undefined4 *)param_1[0x98];
  if (param_2 == 0) {
    if (puVar3 != puVar6) {
      do {
        (**(code **)(*param_1 + 0x18))(param_1,*puVar3);
        puVar3 = (undefined4 *)param_1[0x97];
      } while (puVar3 != (undefined4 *)param_1[0x98]);
    }
  }
  else {
    if (puVar3 != puVar6) {
      do {
        puVar4 = puVar3 + 1;
        piVar5 = (int *)*puVar3;
        (**(code **)(*piVar5 + 0xd0))(piVar5,0);
        iVar1 = piVar5[5];
        uVar2 = FUN_0c8cdfd0(param_1);
        func_0x0ca00748(iVar1,uVar2);
        (**(code **)(*piVar5 + 0x20))(piVar5,1);
        puVar3 = puVar4;
      } while (puVar4 != puVar6);
      puVar6 = (undefined4 *)param_1[0x97];
    }
    param_1[0x98] = (int)puVar6;
  }
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0ca0febd) {
    FUN_0c8c903c();
    puVar6 = (undefined4 *)param_1[0x98];
    puVar3 = (undefined4 *)param_1[0x97];
    if ((undefined4 *)param_1[0x97] != puVar6) {
      do {
        puVar4 = puVar3 + 1;
        (**(code **)(*(int *)*puVar3 + 0x20))((int *)*puVar3,1);
        puVar3 = puVar4;
      } while (puVar6 != puVar4);
      puVar6 = (undefined4 *)param_1[0x97];
    }
    param_1[0x98] = (int)puVar6;
    if (param_1[5] != 0) {
      func_0x0ca008e8();
      param_1[5] = 0;
    }
  }
  else {
    (**(code **)(*param_1 + 0x48))(param_1);
  }
  if (*(code **)(*param_1 + 4) == (code *)&UNK_0ca0cf99) {
    iVar1 = param_1[0x97];
    *param_1 = 0x2cdb6388;
    if (iVar1 != 0) {
      param_1[0x98] = iVar1;
      FUN_0c688864(iVar1,param_1[0x99] - iVar1,&UNK_0ca0cf99,0x2cdb6388,param_4);
    }
    nfc_nfcid_capability_set_callback(param_1);
    FUN_0c688864(param_1,0x268);
    return 0;
  }
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


