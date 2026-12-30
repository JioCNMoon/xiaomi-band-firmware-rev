// FUN_0c4550f0 @ 0xc4550f0  (thumb)

undefined1 * FUN_0c4550f0(undefined4 param_1,undefined1 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  iVar4 = *piVar1;
  *param_2 = 0;
  uVar2 = CURL_SSLVERSION_TLSv1_3(param_1);
  FUN_0c0669c8(param_2,uVar2,0xff);
  param_2[0xff] = 0;
  puVar3 = (undefined1 *)FUN_0c066682(param_2,10);
  if ((puVar3 != (undefined1 *)0x0) && (1 < (int)puVar3 - (int)param_2)) {
    *puVar3 = 0;
  }
  puVar3 = (undefined1 *)FUN_0c066682(param_2,0xd);
  if ((puVar3 != (undefined1 *)0x0) && (0 < (int)puVar3 - (int)param_2)) {
    *puVar3 = 0;
  }
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  if (iVar4 != *piVar1) {
    piVar1 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar1 = iVar4;
  }
  return param_2;
}


