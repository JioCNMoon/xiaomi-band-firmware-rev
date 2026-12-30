// FUN_0c39f04c @ 0xc39f04c  (thumb)

undefined4 FUN_0c39f04c(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x2f) {
    puVar3 = (undefined4 *)param_1[0x94];
    do {
      puVar4 = puVar3;
      if ((undefined4 *)param_1[0x95] == puVar4) {
        return 4;
      }
      puVar3 = puVar4 + 1;
    } while (param_2 != (int *)*puVar4);
    iVar1 = param_1[0x95] - (int)puVar3;
    if (iVar1 != 0) {
      func_0x0c434b28(puVar4,puVar3,iVar1);
    }
    param_1[0x95] = (int)puVar4 + iVar1;
    FUN_0c468ffc(param_2);
    (**(code **)(*param_2 + 0xbc))(param_2,0);
    iVar1 = param_2[5];
    uVar2 = update_temperature_unit(param_1);
    FUN_0c1c2840(iVar1,uVar2);
    (**(code **)(*param_1 + 200))(param_1,0x10);
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


