// FUN_0c904580 @ 0xc904580  (thumb)

undefined4 FUN_0c904580(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar2 = (undefined4 *)param_1[0x97];
  puVar6 = (undefined4 *)param_1[0x98];
  if (puVar6 != puVar2) {
    if (param_2 == 0) {
      do {
        puVar3 = puVar2 + 1;
        piVar4 = (int *)*puVar2;
        (**(code **)(*piVar4 + 0xd0))(piVar4,0);
        iVar5 = piVar4[5];
        uVar1 = FUN_0c8cdfd0(param_1);
        func_0x0ca00748(iVar5,uVar1);
        puVar2 = puVar3;
      } while (puVar6 != puVar3);
    }
    else {
      do {
        puVar3 = puVar2 + 1;
        piVar4 = (int *)*puVar2;
        (**(code **)(*piVar4 + 0xd0))(piVar4,0);
        iVar5 = piVar4[5];
        uVar1 = FUN_0c8cdfd0(param_1);
        func_0x0ca00748(iVar5,uVar1);
        (**(code **)(*piVar4 + 0x20))(piVar4,1);
        puVar2 = puVar3;
      } while (puVar6 != puVar3);
    }
    puVar2 = (undefined4 *)param_1[0x97];
  }
  param_1[0x98] = (int)puVar2;
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c9c4545) {
    FUN_0c8c903c();
    puVar6 = (undefined4 *)param_1[0x98];
    puVar2 = (undefined4 *)param_1[0x97];
    if ((undefined4 *)param_1[0x97] != puVar6) {
      do {
        puVar3 = puVar2 + 1;
        (**(code **)(*(int *)*puVar2 + 0x20))((int *)*puVar2,1);
        puVar2 = puVar3;
      } while (puVar6 != puVar3);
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
  if (*(code **)(*param_1 + 4) != (code *)&UNK_0c9bacc1) {
    (**(code **)(*param_1 + 4))(param_1);
    return 0;
  }
  iVar5 = param_1[0x9a];
  *param_1 = 0x2cdb408c;
  if (iVar5 != 0) {
    param_1[0x9b] = iVar5;
    FUN_0c688864(iVar5,param_1[0x9c] - iVar5,&UNK_0c9bacc1,0x2cdb408c,param_4);
  }
  iVar5 = param_1[0x97];
  if (iVar5 != 0) {
    param_1[0x98] = iVar5;
    FUN_0c688864(iVar5,param_1[0x99] - iVar5);
  }
  nfc_nfcid_capability_set_callback(param_1);
  FUN_0c688864(param_1,0x288);
  return 0;
}


