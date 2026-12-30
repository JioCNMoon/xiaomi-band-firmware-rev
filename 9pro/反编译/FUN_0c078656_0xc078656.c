// FUN_0c078656 @ 0xc078656  (thumb)

undefined8 FUN_0c078656(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  int iStack_24;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar4 = *puVar1;
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0;
    uVar6 = FUN_0c065cf0(param_1,&iStack_24,param_4);
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    iVar5 = *piVar2;
    if (iVar5 == 0) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar1 = uVar4;
    }
    if (iStack_24 == param_2) {
      if (iVar5 != 0x22) {
        return uVar6;
      }
      if ((int)((ulonglong)uVar6 >> 0x20) < (int)(uint)((int)uVar6 == 0)) {
        uVar4 = 0;
        uVar3 = 0x80000000;
      }
      else {
        uVar4 = 0xffffffff;
        uVar3 = 0x7fffffff;
      }
      *param_3 = 4;
      return CONCAT44(uVar3,uVar4);
    }
  }
  *param_3 = 4;
  return 0;
}


