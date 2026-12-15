// FUN_0c56f710 @ 0xc56f710  (thumb)

undefined4 FUN_0c56f710(int *param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 auStack_28 [4];
  int iStack_24;
  
  FUN_0c56f4f4(auStack_28);
  if (iStack_24 < 0) {
    FUN_0ca4ef40(4,0,0x2cc32120,0x2cc31fd8,param_2);
    tdl_sync_subscribe_protobuf(auStack_28);
LAB_0c56f7d6:
    FUN_0ca4ef40(3,0,0x2cc31f64,0x2cc31fd8,param_2);
    return 0xffffffff;
  }
  uVar1 = tdl_sync_apply_reminder_list(auStack_28,param_3);
  uVar4 = uVar1 & ~((int)uVar1 >> 0x1f);
  param_3[3] = uVar4;
  if ((int)uVar1 < 0x19) {
    FUN_0ca4ef40(4,0,0x2cc32134,0x2cc31fd8,param_2,uVar4);
    tdl_sync_subscribe_protobuf(auStack_28);
    goto LAB_0c56f7d6;
  }
  tdl_sync_subscribe_protobuf(auStack_28);
  uVar1 = (uint)*(byte *)(*param_3 + 2);
  if (*(code **)(*param_1 + 0xc) == (code *)0xc56f649) {
    uVar4 = uVar1;
    if (uVar1 == 0) {
LAB_0c56f756:
      FUN_0ca4ef40(6,0,0x2cc3216c,0x2cc31fd8,param_2,uVar4,uVar1);
      if (*(code **)(*param_1 + 0x14) == (code *)0xc56f669) {
        return 0xffffffff;
      }
                    /* WARNING: Could not recover jumptable at 0x0c56f7a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*param_1 + 0x14))(param_1,param_3);
      return uVar3;
    }
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0xc))(param_1);
    pcVar5 = *(code **)(*param_1 + 0xc);
    uVar4 = (uint)*(byte *)(*param_3 + 2);
    if (uVar1 <= uVar2) {
      if (pcVar5 == (code *)0xc56f649) {
        uVar1 = 0;
      }
      else {
        uVar1 = (*pcVar5)(param_1);
      }
      goto LAB_0c56f756;
    }
    if (pcVar5 != (code *)0xc56f649) {
      uVar3 = (*pcVar5)(param_1);
      goto LAB_0c56f7aa;
    }
  }
  uVar3 = 0;
LAB_0c56f7aa:
  FUN_0ca4ef40(3,0,0x2cc32154,0x2cc31fd8,uVar4,uVar3,param_2);
  return 0xffffffff;
}


