// FUN_0c104d92 @ 0xc104d92  (thumb)

void FUN_0c104d92(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_0c0ff86c();
  cVar1 = *param_2;
  if (cVar1 != '\x03') {
    if (cVar1 == '\x10') {
      uVar2 = *(undefined4 *)(param_2 + 8);
      goto LAB_0c104db4;
    }
    if (cVar1 != '\x01') {
      uVar2 = set_calendar_info_cb(param_1,param_2,1);
      goto LAB_0c104db4;
    }
  }
  uVar2 = 0xffffffff;
LAB_0c104db4:
  FUN_0c0ff5e2(param_1,param_2 + 0x10,uVar2);
  FUN_0c0ff650(param_1,*(undefined4 *)(param_2 + 0x14));
  param_2[0x14] = -1;
  param_2[0x15] = -1;
  param_2[0x16] = -1;
  param_2[0x17] = -1;
  return;
}


