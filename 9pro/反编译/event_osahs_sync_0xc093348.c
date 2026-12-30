// event_osahs_sync @ 0xc093348  (thumb)

/* WARNING: Type propagation algorithm not settling */

int event_osahs_sync(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int aiStack_24 [3];
  
  if ((*(int *)(param_1 + 0x68) != -1) && (*(int *)(param_1 + 0x68) != param_2)) {
    return -0x10;
  }
  if (param_2 < 0) {
    param_3 = 0;
    FUN_0c064b8a(0x2c62468a,0x19e);
  }
  param_3 = param_3 | *(uint *)(param_1 + 0x2c);
  *(uint *)(param_1 + 0x2c) = param_3;
  if (*(char *)(param_1 + 8) == '\f') {
    if ((int)(param_3 << 7) < 0) {
      uStack_2c = 1;
      iVar1 = FUN_0c2f08d0(param_2,6,0x10,&uStack_2c,4);
      if ((iVar1 != 0) && (iVar1 = nfc_bridge_stack_msgq_init(), iVar1 != 0)) goto LAB_0c09339a;
    }
    if (*(int *)(param_1 + 0x2c) << 6 < 0) {
      uStack_28 = 0x3c;
      aiStack_24[0] = 1;
      iVar1 = FUN_0c2f08d0(param_2,1,5,aiStack_24,4);
      if (iVar1 == 0) {
        if (aiStack_24[0] == 0) goto LAB_0c093424;
        aiStack_24[2] = 10;
        aiStack_24[1] = 1;
        iVar1 = FUN_0c2f08d0(param_2,6,0x11,&uStack_28,4);
        if (((iVar1 == 0) && (iVar1 = FUN_0c2f08d0(param_2,6,0x12,aiStack_24 + 1,4), iVar1 == 0)) &&
           (iVar1 = FUN_0c2f08d0(param_2,6,0x13,aiStack_24 + 2,4), iVar1 == 0)) goto LAB_0c093424;
      }
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      if (*piVar2 != 0) {
LAB_0c09339a:
        piVar2 = (int *)nfc_app_bridge_sem_timedwait();
        return -*piVar2;
      }
    }
  }
LAB_0c093424:
  *(int *)(param_1 + 0x68) = param_2;
  return 0;
}


