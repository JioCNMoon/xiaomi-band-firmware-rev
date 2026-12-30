// FUN_0c9b4a98 @ 0xc9b4a98  (thumb)

undefined4 FUN_0c9b4a98(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined *puStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  FUN_0c129b1c(iRam2013fe24 + 0xc);
  iVar3 = iRam2013fe24;
  piVar7 = (int *)(iRam2013fe24 + 4);
  piVar4 = (int *)(*(int **)(iRam2013fe24 + 8))[1];
  piVar2 = *(int **)(iRam2013fe24 + 8);
  while (piVar1 = piVar4, piVar2 != piVar7) {
    if (param_1 == *(int *)(piVar2[2] + 8)) {
      aod_alarm_cb();
      iVar5 = *piVar2;
      *(int *)piVar2[1] = iVar5;
      *(int *)(iVar5 + 4) = piVar2[1];
      aod_alarm_cb(piVar2);
      piVar4 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
    else {
      piVar4 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
  }
  FUN_0c144f08(iVar3 + 0xc);
  puVar6 = *(undefined4 **)(param_1 + 8);
  FUN_0c21b874(*puVar6,&UNK_0ca745e9);
  aod_alarm_cb(puVar6);
  puStack_30 = &UNK_0ca746ed;
  iStack_2c = iRam2013fe24;
  iStack_28 = param_1;
  iStack_24 = param_1;
  FUN_0c9b4a28(&puStack_30,0x10);
  puStack_30 = &UNK_0ca74701;
  iStack_2c = iRam2013fe24;
  iStack_28 = param_1;
  iStack_24 = param_1;
  FUN_0c9b4a28(&puStack_30,0x10);
  return 0;
}


