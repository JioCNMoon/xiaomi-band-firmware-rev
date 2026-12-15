// hidd_receive_report_cb @ 0xc8901e1  (thumb)

void hidd_receive_report_cb(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c597408();
  if (*(int *)(iVar1 + 0xb0) != 0) {
    iVar1 = func_0x0c596908(param_1);
    *(undefined1 *)(iVar1 + 4) = 2;
  }
  return;
}


