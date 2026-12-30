// FUN_0c064d28 @ 0xc064d28  (thumb)

undefined4 FUN_0c064d28(undefined1 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 auStack_1c [8];
  
  *param_1 = 0;
  iVar1 = FUN_0c03bc74(0,auStack_1c);
  if (-1 < iVar1) {
    param_1[1] = auStack_1c[0];
    iVar1 = FUN_0c03abb8(0);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 8) = 0x800;
      *(undefined4 *)(param_1 + 0xc) = 0;
      param_1[2] = (char)iVar1;
      *(undefined4 *)(param_1 + 4) = 0;
      return 0;
    }
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar3 = -iVar1;
  }
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  return *puVar2;
}


