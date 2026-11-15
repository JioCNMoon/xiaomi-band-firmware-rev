// sport_data_item_set_unit @ 0xc89cb04  (FUN_0c3a2658)

undefined4 *
sport_data_item_set_unit(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int *piStack_24;
  undefined1 auStack_20 [12];
  
  piVar4 = *(int **)(param_3 + 0x30);
  bVar6 = piVar4 == (int *)0x0;
  bVar5 = true;
  uStack_30 = param_2;
  uStack_2c = param_1;
  if (!bVar6) {
    if (*(code **)(*piVar4 + 0x18) == (code *)0xc95bf99) {
      *(undefined1 *)(piVar4[5] + 0x18) = 1;
      iStack_28 = piVar4[1];
      piStack_24 = (int *)piVar4[2];
      if (piStack_24 != (int *)0x0) {
        piVar3 = piStack_24 + 1;
        do {
          ExclusiveAccess(piVar3);
          bVar6 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar6);
        *piVar3 = *piVar3 + 1;
      }
      func_0x0c8948e4(auStack_20,&iStack_28,1);
      piVar3 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piStack_24 + 8))(piStack_24);
        func_0x0c15ca60(piVar3);
      }
      *(undefined4 *)(*(int *)(piVar4[5] + 0x10) + 0x24) = param_2;
      (**(code **)(*(int *)piVar4[5] + 0x68))((int *)piVar4[5],auStack_20);
      puVar1 = (undefined4 *)func_0x0c894928(auStack_20);
      return puVar1;
    }
    puVar1 = (undefined4 *)(**(code **)(*piVar4 + 0x18))(piVar4,&uStack_2c,&uStack_30);
    return puVar1;
  }
  puVar1 = (undefined4 *)func_0x0c12bcb8();
  if (!bVar5 || bVar6) {
    piVar4 = (int *)(param_3 >> 0x12);
  }
  else {
    param_4 = 0x2cdb298c;
    piVar4 = (int *)puVar1[4];
  }
  *puVar1 = param_4;
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
    func_0x0c15ca60(piVar4);
  }
  piVar4 = (int *)puVar1[2];
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
    func_0x0c15ca60(piVar4);
    return puVar1;
  }
  return puVar1;
}


