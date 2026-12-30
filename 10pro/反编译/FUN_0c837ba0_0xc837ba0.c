// FUN_0c837ba0 @ 0xc837ba0  (thumb)

undefined8
FUN_0c837ba0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  code *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pcVar3 = *(code **)(**(int **)(param_1 + 0xc) + 0x28);
  if (pcVar3 == (code *)&UNK_0c898879) {
    iVar1 = (*(int **)(param_1 + 0xc))[0x19];
  }
  else {
    iVar1 = (*pcVar3)();
  }
  uVar5 = *(undefined4 *)(iVar1 + 0x14);
  uVar8 = unsubscribe_hr_data(uVar5);
  piVar4 = *(int **)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(piVar4[0x41] + 0x18);
  uVar7 = *(undefined4 *)(piVar4[0x41] + 0x1c);
  if (*(code **)(*piVar4 + 0x28) == (code *)&UNK_0c898879) {
    iVar1 = piVar4[0x19];
  }
  else {
    iVar1 = (**(code **)(*piVar4 + 0x28))(piVar4);
  }
  uVar9 = FUN_0c845760(uVar5,*(undefined4 *)(iVar1 + 0x18),param_5);
  uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
  FUN_0c859214(uVar5,uVar2,uVar6,uVar7,uVar9);
  uStack_30 = 0;
  uStack_2c = 2;
  uStack_50 = uVar6;
  uStack_4c = uVar7;
  uStack_48 = uVar6;
  uStack_44 = uVar7;
  uStack_40 = uVar6;
  uStack_3c = uVar7;
  uStack_38 = uVar8;
  uVar10 = app_signal(uVar5,&uStack_50,param_3,param_4,0,3,5,&uStack_50);
  uVar11 = FUN_0c7d6290();
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 != 0) {
    FUN_0c85475c(3,0x2cca2808,0x2cca27f8,0x8c);
    goto_sport_waiting_page(uVar5);
    uVar6 = extraout_r1_00;
  }
  FUN_0c7d63f8(uVar5,uVar6,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  FUN_0c7d63f8(uVar5,extraout_r1,(int)uVar9,uVar2);
  return uVar8;
}


