// rule_id_6 @ 0xc7c39b0  (thumb)

undefined4 rule_id_6(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *extraout_r1;
  int iVar3;
  undefined4 unaff_r8;
  undefined4 in_r12;
  code *pcVar4;
  code *in_lr;
  undefined4 in_pc;
  char cVar5;
  char cVar6;
  undefined4 in_cr9;
  undefined4 in_cr15;
  undefined8 uVar7;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  code *pcStack_4;
  
  cVar6 = SBORROW4(*(int *)(param_3 + 0x18),1);
  iVar3 = *(int *)(param_3 + 0x18) + -1;
  cVar5 = iVar3 < 0;
  if (iVar3 != 0) {
    uVar2 = FUN_0ca41990(uRam2cddd2f4,uRam2cddd2f8,iVar3);
    uVar2 = func_0x0c5973b8(param_3,uVar2,iVar3);
    *(int *)(param_3 + 0x18) = iVar3;
    return uVar2;
  }
  pcStack_4 = in_lr;
  func_0x0c5964a8(param_3,0xc7c3991);
  FUN_0c795910(0,0);
  FUN_0c8edbd8(param_1,param_2);
  if (cVar5 == cVar6) {
    software_interrupt(0x4601);
  }
  if ((bool)cVar6) {
    *extraout_r1 = unaff_r8;
    extraout_r1[1] = in_r12;
    extraout_r1[2] = &pcStack_4;
    extraout_r1[3] = 0xc794fce;
    pcVar4 = pcStack_4;
  }
  else {
    pcVar4 = (code *)0xc794fd2;
    func_0x0c8d314a();
  }
  if (cVar5 != cVar6) {
    coprocessor_moveto(7,7,7,in_pc,in_cr9,in_cr15);
  }
  (*pcVar4)();
  uVar2 = FUN_0c76ba24(8);
  FUN_0c76ba24(1);
  uVar1 = FUN_0c76ba24(2);
  uVar7 = FUN_0c76ba24(3);
  func_0x0c596e18(&uStack_48,0,0x28);
  uStack_48 = CONCAT31(uStack_48._1_3_,uVar1);
  uStack_40 = uVar7;
  iVar3 = FUN_0c77ca60(uVar2);
  if (iVar3 == 0) {
    FUN_0ca4ef40(6,0,0x2cc95998,0x2cca1904);
    iVar3 = FUN_0c76b72c();
    if (iVar3 != 0) {
      FUN_0c76c528(6,uVar2,uStack_48,uStack_44);
    }
    FUN_0c8a991c(0xfffff);
    return 1;
  }
  return 0;
}


