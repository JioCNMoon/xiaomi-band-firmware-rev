// FUN_0c41d90c @ 0xc41d90c  (thumb)

undefined8 FUN_0c41d90c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined8 uVar4;
  char *pcStack_11c;
  undefined1 auStack_118 [256];
  
  iVar1 = FUN_0c41d7c0(param_1,auStack_118,0);
  if (-1 < iVar1) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar2 = 0;
    uVar4 = FUN_0c065cf0(auStack_118,&pcStack_11c);
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    if ((*piVar3 == 0) && (*pcStack_11c == '\0')) {
      return uVar4;
    }
  }
  return CONCAT44(param_4,param_3);
}


