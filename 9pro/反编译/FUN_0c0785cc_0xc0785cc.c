// FUN_0c0785cc @ 0xc0785cc  (thumb)

uint FUN_0c0785cc(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  int iStack_24;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = *puVar1;
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0;
    uVar7 = FUN_0c065cf0(param_1,&iStack_24,param_4);
    iVar4 = (int)((ulonglong)uVar7 >> 0x20);
    uVar2 = (uint)uVar7;
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    iVar6 = *piVar3;
    if (iVar6 == 0) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar1 = uVar5;
    }
    if (iStack_24 == param_2) {
      if ((iVar6 != 0x22) && (iVar4 + (uint)(0x7fffffff < uVar2) == 0)) {
        return uVar2;
      }
      *param_3 = 4;
      if (iVar4 < (int)(uint)(uVar2 == 0)) {
        return 0x80000000;
      }
      return 0x7fffffff;
    }
  }
  *param_3 = 4;
  return 0;
}


