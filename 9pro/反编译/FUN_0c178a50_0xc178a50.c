// FUN_0c178a50 @ 0xc178a50  (thumb)

undefined8 FUN_0c178a50(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uVar4 = *in_stack_0000000c;
  uVar5 = in_stack_0000000c[1];
  uStack_30 = sport_set_algo_stop_args
                        (param_1,param_2,in_stack_0000000c[2],in_stack_0000000c[3],0,3,0,0);
  iVar1 = (int)((ulonglong)uStack_30 >> 0x20);
  uVar6 = uStack_30;
  if (iVar1 != 6) {
    uVar6 = del_vibrator_effect_item(param_1,iVar1,uVar4,uVar5,1,&uStack_30,0);
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    FUN_0c14c0d0(param_1,iVar1,(undefined4)uStack_30,uStack_30._4_4_);
    if (iVar1 != 6) {
      if (in_stack_00000008 == 0) {
        puVar2 = &UNK_0c1f7cb5;
      }
      else {
        puVar2 = &UNK_0c1f8a35;
      }
      uStack_38 = FUN_0c150154(param_1,puVar2,0,0,1,in_stack_00000004);
      iVar3 = (int)((ulonglong)uStack_38 >> 0x20);
      if (iVar3 == 6) {
        FUN_0c14c0d0(param_1,6,(int)uVar6,iVar1);
        uVar6 = uStack_38;
      }
      else {
        uVar6 = finish_runcourse_default_page(param_1,iVar3,(int)uVar6,iVar1,0x81,1,&uStack_38);
        FUN_0c14c0d0(param_1,(int)((ulonglong)uVar6 >> 0x20),(undefined4)uStack_38,uStack_38._4_4_);
      }
    }
  }
  return uVar6;
}


