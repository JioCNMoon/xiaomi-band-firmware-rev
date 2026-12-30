// adv_fast_interval2_max @ 0xc4e9c90  (thumb)

void adv_fast_interval2_max(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  (*(code *)*puRam200eb688)(0x200d5dc4,0);
  FUN_0c9b6f1c(0);
  (*(code *)puRam200eb688[3])(0x200d5dc4);
  func_0x0c4c9578();
  uVar1 = func_0x0c4c9578();
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cbb75c8,0x2cb7aa24,0x2cd2aff8);
  }
  else {
    uVar4 = param_1[1];
    uVar5 = param_1[2];
    uVar6 = param_1[3];
    *puVar2 = *param_1;
    puVar2[1] = uVar4;
    puVar2[2] = uVar5;
    puVar2[3] = uVar6;
    uVar4 = param_1[5];
    uVar5 = param_1[6];
    puVar2[4] = param_1[4];
    puVar2[5] = uVar4;
    puVar2[6] = uVar5;
    uVar4 = FUN_0c125c38(0x2cbbc154);
    iVar3 = FUN_0c4ffb48(uVar1,0,uVar4,&UNK_0c5a9db9,puVar2);
    uVar1 = func_0x0c4c8d58(iVar3,0);
    func_0x0c4c7fa0(uVar1,0x2cba0190);
    func_0x0c4c9188(uVar1,2,0,0x62);
    func_0x0c4c8960(uVar1,2);
    if (iVar3 != 0) {
      uVar1 = func_0x0c4c86e0(iVar3,0);
      func_0x0c4c9188(uVar1,2,0,0xf2);
    }
    func_0x0c4c83f0(iVar3,&UNK_0c5a9c49,0x24,puVar2);
  }
  return;
}


