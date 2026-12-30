// FUN_0c3830e6 @ 0xc3830e6  (thumb)

undefined4 FUN_0c3830e6(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = (undefined4 *)param_1[0x91];
  for (puVar3 = (undefined4 *)param_1[0x90]; puVar3 != puVar4; puVar3 = puVar3 + 1) {
    piVar2 = (int *)*puVar3;
    (**(code **)(*piVar2 + 0xbc))(piVar2,0,param_3,*(code **)(*piVar2 + 0xbc),param_4);
    iVar5 = piVar2[5];
    uVar1 = update_temperature_unit(param_1);
    FUN_0c1c2840(iVar5,uVar1);
    (**(code **)(*piVar2 + 0x20))(piVar2,1);
  }
  param_1[0x91] = param_1[0x90];
  (**(code **)(*param_1 + 0x44))(param_1);
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


