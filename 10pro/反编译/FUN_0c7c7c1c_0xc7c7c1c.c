// FUN_0c7c7c1c @ 0xc7c7c1c  (thumb)

void FUN_0c7c7c1c(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *in_stack_00000000;
  
  FUN_0c7c798c(1,0x2cc8cb98,0x2cc926cc,0x7c,0x2cc925a8,0x2cc926cc);
  charger_chg_proc(param_1);
  iVar2 = charger_abnormal_publish();
  if (iVar2 == 0) {
    FUN_0c7c7a28(3,0x2cc92654,0x2cc926cc,0x81,0x2cc925a8,0x2cc926cc);
    return;
  }
  if (in_stack_00000000 == (undefined4 *)0x0) {
LAB_0c7c7d08:
    FUN_0c7c7a28(3,0x2cc926e8,0x2cc926cc,0x86);
    iVar2 = get_supply_voltage(param_1,in_stack_00000000[7]);
    if (iVar2 == 0) goto LAB_0c7c7d1e;
    uVar8 = 0xca;
    uVar7 = 0x2cc9270c;
  }
  else {
    uVar7 = *in_stack_00000000;
    uVar8 = in_stack_00000000[1];
    iVar3 = FUN_0c67e3cc(uVar7,uVar8,0,0);
    if (iVar3 == 0) goto LAB_0c7c7d08;
    uVar9 = FUN_0c685308(uVar7);
    iVar3 = FUN_0c67e37c(uVar7,uVar8,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    if (iVar3 == 0) goto LAB_0c7c7d08;
    uVar5 = (undefined4)((ulonglong)*(undefined8 *)(in_stack_00000000 + 2) >> 0x20);
    uVar10 = (undefined4)*(undefined8 *)(in_stack_00000000 + 2);
    iVar3 = FUN_0c67e3cc(uVar10,uVar5,0,0);
    if (iVar3 == 0) goto LAB_0c7c7d08;
    uVar9 = FUN_0c685308(uVar10);
    iVar3 = FUN_0c67e37c(uVar10,uVar5,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    if (iVar3 == 0) goto LAB_0c7c7d08;
    uVar6 = (undefined4)((ulonglong)*(undefined8 *)(in_stack_00000000 + 4) >> 0x20);
    uVar11 = (undefined4)*(undefined8 *)(in_stack_00000000 + 4);
    iVar3 = FUN_0c67e3cc(uVar11,uVar6,0,0);
    if (iVar3 == 0) goto LAB_0c7c7d08;
    uVar9 = FUN_0c685308(uVar11);
    iVar3 = FUN_0c67e37c(uVar11,uVar6,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    if (iVar3 == 0) goto LAB_0c7c7d08;
    if (*(int *)(iVar2 + 0x88) == -1) {
      sVar1 = FUN_0c67e40c(uVar11,uVar6);
      uVar5 = FUN_0c67e40c(uVar10,uVar5);
      uVar7 = FUN_0c67e40c(uVar7,uVar8);
      iVar3 = FUN_0c31b914(uVar7,uVar5,(int)sVar1);
      if (iVar3 < 0) {
        iVar2 = get_supply_voltage(param_1,in_stack_00000000[7]);
        if (iVar2 != 0) {
          FUN_0c7a20a0(param_1,in_stack_00000000[7],0x2cc171b4,iVar3);
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0x88) = 1;
        iVar3 = get_supply_voltage(param_1,in_stack_00000000[6]);
        if (iVar3 != 0) {
          puVar4 = (undefined4 *)AlgoGnssSport();
          *puVar4 = *(undefined4 *)(iVar2 + 0x88);
          FUN_0c7a20a0(param_1,in_stack_00000000[6],puVar4);
          FUN_0c7a1cc4(puVar4);
        }
        uVar9 = fusion_center_subscribe_all
                          (*in_stack_00000000,in_stack_00000000[1],in_stack_00000000[2],
                           in_stack_00000000[3]);
        _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),in_stack_00000000[4],
                         in_stack_00000000[5]);
        uVar9 = _fusion_center_devices_cb();
        FUN_0c223b84(iVar2,&UNK_0c8879b1,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0);
      }
      goto LAB_0c7c7d1e;
    }
    FUN_0c7c7a28(3,0x2cc92718,0x2cc926cc,0x8f,0x2cc925a8,0x2cc926cc,*(int *)(iVar2 + 0x88));
    iVar2 = get_supply_voltage(param_1,in_stack_00000000[7]);
    if (iVar2 == 0) goto LAB_0c7c7d1e;
    uVar8 = 0xcd;
    uVar7 = 0x2cc9274c;
  }
  FUN_0c7a20a0(param_1,in_stack_00000000[7],uVar7,uVar8);
  charger_chg_proc_algostop(param_1,in_stack_00000000[7]);
LAB_0c7c7d1e:
  iVar2 = get_supply_voltage(param_1,in_stack_00000000[8]);
  if (iVar2 != 0) {
    FUN_0c7a20a0(param_1,in_stack_00000000[8]);
  }
  iVar2 = get_supply_voltage(param_1,in_stack_00000000[6]);
  if (iVar2 != 0) {
    charger_chg_proc_algostop(param_1,in_stack_00000000[6]);
  }
  iVar2 = get_supply_voltage(param_1,in_stack_00000000[7]);
  if (iVar2 != 0) {
    charger_chg_proc_algostop(param_1,in_stack_00000000[7]);
  }
  iVar2 = get_supply_voltage(param_1,in_stack_00000000[8]);
  if (iVar2 == 0) {
    return;
  }
  charger_chg_proc_algostop(param_1,in_stack_00000000[8]);
  return;
}


