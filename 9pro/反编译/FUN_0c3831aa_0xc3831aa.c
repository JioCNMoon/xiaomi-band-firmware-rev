// FUN_0c3831aa @ 0xc3831aa  (thumb)

undefined4 FUN_0c3831aa(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x19) {
    puVar4 = (undefined4 *)param_1[0x91];
    puVar3 = (undefined4 *)param_1[0x90];
    do {
      puVar5 = puVar3;
      if (puVar5 == puVar4) goto LAB_0c38321e;
      puVar3 = puVar5 + 1;
      piVar6 = (int *)*puVar5;
    } while (param_2 != piVar6);
    iVar1 = (int)puVar4 - (int)puVar3;
    if (iVar1 != 0) {
      func_0x0c434b28(puVar5,puVar3,iVar1,puVar4,param_4);
    }
    param_1[0x91] = (int)puVar5 + iVar1;
    (**(code **)(*piVar6 + 0xbc))(piVar6,0);
    iVar1 = piVar6[5];
    uVar2 = update_temperature_unit(param_1);
    FUN_0c1c2840(iVar1,uVar2);
    (**(code **)(*piVar6 + 0x20))(piVar6,param_3);
    (**(code **)(*param_1 + 200))(param_1,0x10);
LAB_0c38321e:
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


