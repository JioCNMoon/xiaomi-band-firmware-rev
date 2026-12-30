// FUN_0c17c64c @ 0xc17c64c  (thumb)

undefined8 FUN_0c17c64c(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int iVar6;
  undefined4 *puVar7;
  uint uStack_28;
  int iStack_24;
  
  iVar6 = in_stack_00000000;
  puVar7 = in_stack_00000004;
  uVar4 = pair_page_event_cb();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar2 != 6) {
    uVar5 = FUN_0c17be18(param_1,iVar2,(int)uVar4,iVar2,iVar6,puVar7);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar1 = (uint)uVar5;
    if (-1 < (int)uVar1) {
      if (in_stack_00000000 != 1) {
        return uVar4;
      }
      if (0xfffffff4 < (uint)in_stack_00000004[1]) {
        *(int *)*in_stack_00000004 = *(int *)*in_stack_00000004 + 1;
      }
      uVar5 = FUN_0c152a20(param_1,&uStack_28);
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) {
        iVar6 = (int)uVar1 >> 0x1f;
        if ((int)((iVar6 - iStack_24) - (uint)(uVar1 < uStack_28)) < 0 ==
            (SBORROW4(iVar6,iStack_24) != SBORROW4(iVar6 - iStack_24,(uint)(uVar1 < uStack_28)))) {
          return uVar4;
        }
        FUN_0c14d222(param_1,0x2c6657d6);
        uVar3 = extraout_r1;
      }
    }
    FUN_0c14c0d0(param_1,uVar3,(int)uVar4,iVar2);
    uVar4 = 0x600000000;
  }
  return uVar4;
}


