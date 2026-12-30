// FUN_0c2ffc74 @ 0xc2ffc74  (thumb)

undefined4 FUN_0c2ffc74(char *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  char *pcStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  if (param_1 == (char *)0x0) {
    iVar2 = -0xe;
  }
  else if (*param_1 == '\0') {
    iVar2 = -2;
  }
  else {
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    pcStack_34 = param_1;
    iVar2 = FUN_0c2f9ffc(&pcStack_34);
    iVar1 = iStack_30;
    if (-1 < iVar2) {
      if (iStack_30 == 0) {
        FUN_0c064b8a(0x2c6f0ba6,0x6e,0);
      }
      if ((*(ushort *)(iVar1 + 0xe) & 0xf) != 3) {
        func_0x0c4349c0(param_2,0,0x38);
        *param_2 = 0x9fa0;
        param_2[1] = 0x60;
LAB_0c2ffd00:
        FUN_0c2f9d84(iVar1);
        if (iStack_20 == 0) {
          return 0;
        }
        FUN_0c0707a4();
        return 0;
      }
      if (((*(int *)(iVar1 + 0x10) == 0) ||
          (pcVar4 = *(code **)(*(int *)(iVar1 + 0x10) + 0x48), pcVar4 == (code *)0x0)) ||
         (iVar2 = (*pcVar4)(iVar1,param_2), -1 < iVar2)) goto LAB_0c2ffd00;
      FUN_0c2f9d84(iVar1);
    }
    if (iStack_20 != 0) {
      FUN_0c0707a4();
      iStack_20 = 0;
    }
  }
  piVar3 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar3 = -iVar2;
  return 0xffffffff;
}


