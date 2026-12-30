// FUN_0c14174c @ 0xc14174c  (thumb)

undefined4 FUN_0c14174c(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iStack_1c;
  
  if (param_2 != 0) {
    iStack_1c = 0;
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0;
    uVar2 = FUN_0c065a9c(param_2,&iStack_1c,param_3);
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    if (*piVar3 == 0x22) {
      return 0x11;
    }
    if ((param_2 != iStack_1c) && (iVar4 = func_0x0c434888(param_2), iStack_1c == param_2 + iVar4))
    {
      *param_1 = uVar2;
      return 0;
    }
  }
  return 10;
}


