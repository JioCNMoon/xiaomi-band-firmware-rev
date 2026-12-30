// FUN_0c191c98 @ 0xc191c98  (thumb)

void FUN_0c191c98(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0c440e4c();
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  iVar2 = FUN_0c2ff076(*(undefined4 *)(iVar2 + 8),param_1 + 1,0x1b,iVar2,
                       *(undefined4 *)(iVar2 + 0x548),*(undefined4 *)(iVar2 + 0x54c));
  if (iVar2 != 0x1b) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(6,0x2c67321c,0x2c670e35,*puVar1);
  }
  return;
}


