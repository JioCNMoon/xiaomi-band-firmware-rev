// quickapp_register_app @ 0xc13d41c  (thumb)

undefined4 quickapp_register_app(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0c434888(param_2);
  while( true ) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    iVar3 = *param_1;
    iVar2 = alarm_del_cb(iVar3,param_2,iVar1);
    if ((iVar2 != 0) && (*(byte *)(iVar3 + iVar1) - 0x3a < 2)) break;
    param_1 = (int *)param_1[1];
  }
  return 1;
}


