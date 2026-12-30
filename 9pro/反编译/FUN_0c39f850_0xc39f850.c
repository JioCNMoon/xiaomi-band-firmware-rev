// FUN_0c39f850 @ 0xc39f850  (thumb)

undefined4 FUN_0c39f850(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  
  puVar2 = (undefined4 *)param_1[0x93];
  puVar4 = (undefined4 *)param_1[0x94];
  if (param_2 == 0) {
    for (; puVar2 != puVar4; puVar2 = puVar2 + 1) {
      (**(code **)(*param_1 + 0x18))(param_1,*puVar2);
    }
  }
  else {
    iStack_24 = param_1[0x95];
    param_1[0x93] = 0;
    param_1[0x94] = 0;
    param_1[0x95] = 0;
    puStack_2c = puVar2;
    puStack_28 = puVar4;
    for (; puVar2 != puVar4; puVar2 = puVar2 + 1) {
      piVar3 = (int *)*puVar2;
      (**(code **)(*piVar3 + 0xbc))(piVar3,0);
      iVar5 = piVar3[5];
      uVar1 = update_temperature_unit(param_1);
      FUN_0c1c2840(iVar5,uVar1);
      (**(code **)(*piVar3 + 0x20))(piVar3,1);
    }
    param_1[0x94] = param_1[0x93];
    FUN_0c187518(&puStack_2c);
  }
  (**(code **)(*param_1 + 0x44))(param_1);
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


