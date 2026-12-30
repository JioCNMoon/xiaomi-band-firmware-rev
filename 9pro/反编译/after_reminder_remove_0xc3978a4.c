// after_reminder_remove @ 0xc3978a4  (thumb)

undefined4 after_reminder_remove(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar2 = (undefined4 *)param_1[0x90];
  puVar4 = (undefined4 *)param_1[0x91];
  if (param_2 == 0) {
    for (; puVar2 != puVar4; puVar2 = puVar2 + 1) {
      (**(code **)(*param_1 + 0x18))(param_1,*puVar2);
    }
  }
  else {
    for (; puVar2 != puVar4; puVar2 = puVar2 + 1) {
      piVar3 = (int *)*puVar2;
      (**(code **)(*piVar3 + 0xbc))(piVar3,0,param_3,*(code **)(*piVar3 + 0xbc),param_4);
      iVar5 = piVar3[5];
      uVar1 = update_temperature_unit(param_1);
      FUN_0c1c2840(iVar5,uVar1);
      (**(code **)(*piVar3 + 0x20))(piVar3,1);
    }
    param_1[0x91] = param_1[0x90];
  }
  (**(code **)(*param_1 + 0x44))(param_1);
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


