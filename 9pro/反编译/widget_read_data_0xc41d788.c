// widget_read_data @ 0xc41d788  (thumb)

int widget_read_data(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = bt_event_update_miwear_app_event();
  iVar2 = iVar1;
  if (-1 < iVar1) {
    iVar2 = FUN_0c2f0878(iVar1,0x2c65c437,1,0);
    if (iVar2 < 1) {
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      iVar2 = -*piVar3;
    }
    else {
      iVar2 = 0;
    }
    FUN_0c2fdba4(iVar1);
  }
  return iVar2;
}


