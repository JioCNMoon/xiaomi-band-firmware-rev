// miwear_app_notifications_switch @ 0xc4b169c  (thumb)

undefined4 miwear_app_notifications_switch(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 1) {
    iVar1 = func_0x0c4346b0();
    if (iVar1 == 0) {
      uVar2 = 4;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


