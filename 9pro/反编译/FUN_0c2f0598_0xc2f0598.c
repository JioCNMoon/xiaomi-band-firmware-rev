// FUN_0c2f0598 @ 0xc2f0598  (thumb)

int FUN_0c2f0598(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int aiStack_1c [2];
  
  iVar1 = FUN_0c2feef0(param_1,aiStack_1c);
  if (iVar1 == 0) {
    if ((aiStack_1c[0] == 0) || (*(int *)(aiStack_1c[0] + 4) == 0)) {
      iVar1 = -9;
      goto LAB_0c2f05d8;
    }
    if (((param_2 == 0) || (param_3 == (int *)0x0)) || (*param_3 == 0)) {
      iVar1 = -0x16;
      goto LAB_0c2f05d8;
    }
    iVar1 = *(int *)(aiStack_1c[0] + 8);
    if (iVar1 == 0) {
      aiStack_1c[0] = FUN_0c064b8a(0x2c6edd9e,100);
    }
    if (*(code **)(iVar1 + 0x14) == (code *)0x0) {
      iVar1 = -0x5f;
      goto LAB_0c2f05d8;
    }
    iVar1 = (**(code **)(iVar1 + 0x14))(aiStack_1c[0],param_2,param_3);
  }
  if (-1 < iVar1) {
    return iVar1;
  }
LAB_0c2f05d8:
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar1;
  return -1;
}


