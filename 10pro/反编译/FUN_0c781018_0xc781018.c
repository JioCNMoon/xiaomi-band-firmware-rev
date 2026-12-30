// FUN_0c781018 @ 0xc781018  (thumb)

void FUN_0c781018(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c780ff4(1,0x2cc83f48,0x2cc83f38,0x108,0x2cc83f68,0x2cc83f38);
  if (param_5 == (undefined4 *)0x0) {
    FUN_0c780fc8(2,0x2cc83f8c,0x2cc83f38,0x10a);
    return;
  }
  uVar1 = enable_charger(*param_5);
  iVar2 = FUN_0c7a2548(uVar1,param_3);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_0c781e90();
    iVar4 = charger_chg_proc_plot(8,0x3a);
    *piVar3 = iVar4;
    iVar4 = charger_chg_proc_plot(8,0x3a);
    piVar3[1] = iVar4;
    uVar1 = app_weather_get_local_icon(*(undefined4 *)(iVar2 + 0xc));
    puVar8 = (undefined4 *)*piVar3;
    Ala_initialize(&uStack_30,uVar1,(undefined4 *)param_4[1] + 1,*(undefined4 *)param_4[1]);
    *puVar8 = uStack_30;
    puVar8[1] = uStack_2c;
    puVar8 = (undefined4 *)piVar3[1];
    Ala_initialize(&uStack_30,uVar1,(undefined4 *)param_4[2] + 1,*(undefined4 *)param_4[2]);
    *puVar8 = uStack_30;
    puVar8[1] = uStack_2c;
    iVar4 = func_0x0c4c85b0(param_1);
    uVar5 = charger_chg_proc_plot(iVar4 + 1,0x36);
    uVar6 = func_0x0c4c85b0(param_1);
    func_0x0c4c8db0(uVar5,param_1,uVar6);
    iVar4 = func_0x0c4c85b0(param_3);
    uVar6 = charger_chg_proc_plot(iVar4 + 1,0x36);
    uVar7 = func_0x0c4c85b0(param_3);
    func_0x0c4c8db0(uVar6,param_3,uVar7);
    piVar3[2] = *param_4;
    FUN_0c780ff4(1,0x2cc83fe8,0x2cc83f38,0x126,uVar6,*(undefined4 *)param_4[1],
                 *(undefined4 *)param_4[2]);
    FUN_0c7a20a0(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),uVar5,uVar6,piVar3);
    BleTurningOff(uVar1,extraout_r1,*(undefined4 *)*piVar3,((undefined4 *)*piVar3)[1]);
    BleTurningOff(uVar1,extraout_r1_00,*(undefined4 *)piVar3[1],((undefined4 *)piVar3[1])[1]);
    FUN_0c7a1cc4(uVar5);
    FUN_0c7a1cc4(uVar6);
    FUN_0c7a1cc4(piVar3);
    return;
  }
  FUN_0c780fc8(3,0x2cc83fbc,0x2cc83f38,0x112);
  return;
}


