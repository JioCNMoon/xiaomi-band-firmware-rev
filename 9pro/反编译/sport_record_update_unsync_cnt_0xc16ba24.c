// sport_record_update_unsync_cnt @ 0xc16ba24  (thumb)

longlong sport_record_update_unsync_cnt(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *in_stack_00000004;
  int in_stack_00000008;
  
  uVar8 = *in_stack_00000004;
  uVar6 = *(undefined4 *)(in_stack_00000004 + 1);
  uVar5 = *(undefined4 *)((int)in_stack_00000004 + 0xc);
  uVar7 = sport_record_list_data_release();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  uVar1 = (undefined4)uVar7;
  if (iVar3 != 6) {
    uVar7 = on_create(param_1,iVar3,uVar6,uVar5);
    uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if (((int)uVar7 == 0) &&
       (uVar8 = on_language_changed(param_1,uVar5,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20)),
       uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20), iVar2 = (int)uVar8, iVar2 != 0)) {
      if (in_stack_00000008 == 0) {
        uVar5 = 0x4d05;
      }
      else {
        uVar5 = 0x5505;
      }
      uVar8 = on_create(param_1,uVar5,uVar1,iVar3,iVar2);
      FUN_0c14c0d0(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar1,iVar3);
      FUN_0c14ae90(param_1,iVar2);
      if (-1 < (int)uVar8) {
        uVar4 = 3;
        goto LAB_0c16ba52;
      }
    }
    else {
      FUN_0c14c0d0(param_1,uVar5,uVar1,iVar3);
    }
  }
  uVar4 = 6;
LAB_0c16ba52:
  return (ulonglong)uVar4 << 0x20;
}


