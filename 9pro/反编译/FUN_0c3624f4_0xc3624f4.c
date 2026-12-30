// FUN_0c3624f4 @ 0xc3624f4  (thumb)

undefined4 * FUN_0c3624f4(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  *param_1 = 0x2c70f664;
  if (param_1[3] != 0) {
    piVar2 = (int *)param_1[5];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))(piVar2,0);
      (**(code **)(*(int *)param_1[5] + 0x20))((int *)param_1[5],1);
      (**(code **)(*(int *)param_1[3] + 0x48))();
      FUN_0c3a9504();
      param_1[5] = 0;
    }
    uVar8 = (**(code **)(*(int *)param_1[3] + 0x24))();
    uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
    puVar4 = (undefined4 *)param_1[6];
    uVar6 = *(undefined4 *)((int)uVar8 + 0x14);
    while (puVar4 != param_1 + 7) {
      FUN_0c35baf8(uVar6,uVar3,puVar4[6],puVar4[7]);
      puVar1 = (undefined4 *)puVar4[1];
      puVar5 = puVar4;
      uVar3 = extraout_r1;
      if ((undefined4 *)puVar4[1] == (undefined4 *)0x0) {
        do {
          puVar4 = (undefined4 *)puVar5[2];
          bVar7 = puVar5 != (undefined4 *)*puVar4;
          puVar5 = puVar4;
        } while (bVar7);
      }
      else {
        do {
          puVar4 = puVar1;
          puVar1 = (undefined4 *)*puVar4;
        } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
      }
    }
    centerX(param_1 + 6);
    param_1[3] = 0;
  }
  FUN_0c469f28(param_1 + 6);
  return param_1;
}


