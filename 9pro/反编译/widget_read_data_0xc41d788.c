// widget_read_data @ 0xc41d788  (thumb)

int widget_read_data(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = bt_event_update_miwear_app_event();
  iVar2 = iVar1;
  if (-1 < iVar1) {
    iVar2 = func_0x0c2f0878(iVar1,0x2c65c437,1,0);
    if (iVar2 < 1) {
      piVar3 = (int *)func_0x0c064120();
      iVar2 = -*piVar3;
    }
    else {
      iVar2 = 0;
    }
    func_0x0c2fdba4(iVar1);
  }
  return iVar2;
}


