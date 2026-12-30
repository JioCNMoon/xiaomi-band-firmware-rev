// FUN_0c192914 @ 0xc192914  (thumb)

void FUN_0c192914(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0c440ddc();
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  iVar2 = FUN_0c2ff076(*(undefined4 *)(iVar2 + 8),param_1 + 1,0x11,iVar2,
                       *(undefined4 *)(iVar2 + 0x548),*(undefined4 *)(iVar2 + 0x54c));
  if (iVar2 != 0x11) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(6,0x2c67321c,0x2c670e35,*puVar1);
  }
  return;
}


