// alarm_data_module_item_toggle @ 0xc13380c  (thumb)

undefined4
alarm_data_module_item_toggle
          (undefined4 *param_1,byte *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte abStack_29 [5];
  
  piVar1 = (int *)(*pcRam200a19d0)(param_1[5] + (param_1[3] + 6) * 2);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x1b;
  }
  else {
    *piVar1 = (int)param_1;
    piVar1[1] = (int)(piVar1 + 3);
    piVar1[2] = param_1[3] + (int)(piVar1 + 3);
    if ((uint)param_1[4] < param_3) {
      (*(code *)*param_1)();
      (*(code *)param_1[1])(piVar1[1],param_2,param_3);
      param_2 = (byte *)(piVar1[2] + param_1[3]);
      (*(code *)param_1[2])(param_2,piVar1[1]);
      param_3 = param_1[5];
    }
    (*(code *)*param_1)(piVar1[1]);
    (*(code *)*param_1)(piVar1[2]);
    pbVar4 = param_2 + param_3;
    for (; param_2 != pbVar4; param_2 = param_2 + 1) {
      abStack_29[0] = *param_2 ^ 0x36;
      (*(code *)param_1[1])(piVar1[1],abStack_29,1);
      abStack_29[0] = *param_2 ^ 0x5c;
      (*(code *)param_1[1])(piVar1[2],abStack_29,1);
    }
    for (; param_3 < (uint)param_1[4]; param_3 = param_3 + 1) {
      (*(code *)param_1[1])(piVar1[1],0x2c6571ec,1);
      (*(code *)param_1[1])(piVar1[2],0x2c6571ed,1);
    }
    (**(code **)(*piVar1 + 4))(piVar1[1],param_4,param_5);
    iVar3 = *piVar1;
    (**(code **)(iVar3 + 8))(param_6,piVar1[1]);
    (**(code **)(iVar3 + 4))(piVar1[2],param_6,*(undefined4 *)(iVar3 + 0x14));
    (**(code **)(iVar3 + 8))(param_6,piVar1[2]);
    (*pcRam200a19cc)(piVar1);
    uVar2 = 0;
  }
  return uVar2;
}


