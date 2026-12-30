// FUN_0c979c10 @ 0xc979c10  (thumb)

void FUN_0c979c10(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *in_stack_00000000;
  undefined1 auStack_19c [33];
  undefined1 auStack_17b [33];
  undefined1 auStack_15a [33];
  undefined1 auStack_139 [33];
  undefined1 auStack_118 [33];
  undefined1 auStack_f7 [33];
  undefined1 auStack_d6 [33];
  undefined1 auStack_b5 [33];
  undefined1 auStack_94 [33];
  undefined1 auStack_73 [33];
  undefined1 auStack_52 [34];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar2 = (undefined4 *)lua_panic();
  func_0x0ca00c08(auStack_19c,0,0x17c);
  iVar3 = FUN_0c22473c(auStack_19c);
  if (iVar3 == 0) {
    iVar3 = func_0x0ca00c88(auStack_19c);
    uVar4 = charger_chg_proc_plot(iVar3 + 1,0x36);
    func_0x0ca00600(uVar4,auStack_19c);
    *puVar2 = uVar4;
    iVar3 = func_0x0ca00c88(auStack_94);
    uVar4 = charger_chg_proc_plot(iVar3 + 1,0x36);
    func_0x0ca00600(uVar4,auStack_94);
    puVar2[1] = uVar4;
    iVar3 = func_0x0ca00c88(auStack_17b);
    uVar4 = charger_chg_proc_plot(iVar3 + 1,0x36);
    func_0x0ca00600(uVar4,auStack_17b);
    puVar2[2] = uVar4;
    iVar3 = func_0x0ca00c88(auStack_15a);
    uVar4 = charger_chg_proc_plot(iVar3 + 1,0x36);
    func_0x0ca00600(uVar4,auStack_15a);
    puVar2[3] = uVar4;
    iVar3 = func_0x0ca00c88(auStack_139);
    uVar4 = charger_chg_proc_plot(iVar3 + 1,0x36);
    func_0x0ca00600(uVar4,auStack_139);
    puVar2[4] = uVar4;
    iVar3 = func_0x0ca00c88(auStack_118);
    uVar4 = charger_chg_proc_plot(iVar3 + 1,0x36);
    func_0x0ca00600(uVar4,auStack_118);
    puVar2[5] = uVar4;
    iVar3 = func_0x0ca00c88(auStack_f7);
    uVar4 = charger_chg_proc_plot(iVar3 + 1,0x36);
    func_0x0ca00600(uVar4,auStack_f7);
    puVar2[6] = uVar4;
    iVar3 = func_0x0ca00c88(auStack_d6);
    uVar4 = charger_chg_proc_plot(iVar3 + 1,0x36);
    func_0x0ca00600(uVar4,auStack_d6);
    puVar2[0xb] = uVar4;
    iVar3 = func_0x0ca00c88(auStack_b5);
    uVar4 = charger_chg_proc_plot(iVar3 + 1,0x36);
    func_0x0ca00600(uVar4,auStack_b5);
    puVar2[0xc] = uVar4;
    FUN_0c85478c();
    iVar3 = func_0x0ca00c88();
    uVar4 = charger_chg_proc_plot(iVar3 + 1,0x36);
    uVar5 = FUN_0c85478c();
    func_0x0ca00600(uVar4,uVar5);
    puVar2[8] = uVar4;
    uVar4 = FUN_0c8547a0();
    puVar2[9] = uVar4;
    uVar4 = FUN_0c8547b0();
    puVar2[10] = uVar4;
    iVar3 = func_0x0ca00c88(auStack_52);
    uVar4 = charger_chg_proc_plot(iVar3 + 1,0x36);
    func_0x0ca00600(uVar4,auStack_52);
    puVar2[0xf] = uVar4;
    iVar3 = func_0x0ca00c88(auStack_73);
    uVar4 = charger_chg_proc_plot(iVar3 + 1,0x36);
    func_0x0ca00600(uVar4,auStack_73);
    puVar2[0x10] = uVar4;
    puVar6 = (undefined4 *)charger_chg_proc_plot(6,0x36);
    uVar1 = uRam2cb88028;
    *puVar6 = uRam2cb88024;
    *(undefined2 *)(puVar6 + 1) = uVar1;
    puVar2[0x12] = puVar6;
    puVar6 = (undefined4 *)charger_chg_proc_plot(8,0x36);
    uVar4 = uRam2cca8378;
    *puVar6 = uRam2cca8374;
    puVar6[1] = uVar4;
    puVar2[0x13] = puVar6;
    puVar6 = (undefined4 *)charger_chg_proc_plot(4,0x36,0x2cca837c);
    *puVar6 = uRam2cc10edc;
    puVar2[0x14] = puVar6;
    puVar2[7] = uStack_30;
    puVar2[0xd] = uStack_2c;
    puVar2[0xe] = uStack_28;
    puVar2[0x11] = uStack_24;
    if (in_stack_00000000 == (int *)0x0) goto LAB_0c979e38;
    iVar3 = *in_stack_00000000;
    iVar8 = in_stack_00000000[1];
    iVar7 = in_stack_00000000[2];
    if (iVar3 == 0) {
      if (iVar8 != 0) {
        FUN_0c7a20a0(param_1,iVar8,0x2cca837c,0);
      }
    }
    else {
      FUN_0c7a20a0(param_1,iVar3,puVar2);
    }
    FUN_0c7a20a0(param_1,iVar7);
    charger_chg_proc_algostop(param_1,iVar3);
  }
  else {
    if (in_stack_00000000 == (int *)0x0) goto LAB_0c979e38;
    iVar9 = *in_stack_00000000;
    iVar8 = in_stack_00000000[1];
    iVar7 = in_stack_00000000[2];
    if (iVar8 != 0) {
      FUN_0c7a20a0(param_1,iVar8,0x2cca835c,iVar3);
    }
    FUN_0c7a20a0(param_1,iVar7);
    charger_chg_proc_algostop(param_1,iVar9);
  }
  charger_chg_proc_algostop(param_1,iVar8);
  charger_chg_proc_algostop(param_1,iVar7);
LAB_0c979e38:
  FUN_0c7a1cc4(puVar2);
  return;
}


