// SeApi_App_Disconnect_lower_layer @ 0xc0628d8  (thumb)

int SeApi_App_Disconnect_lower_layer(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = func_0x0c064b8a(0x2c5e273e,0x4fd,0);
  }
  FUN_0c05f650(iVar1,1);
  func_0x0c06b0e8(6,0x2c5e2755);
  iVar1 = process_data(param_1);
  if (iVar1 < 0) {
    FUN_0c05f650(param_1,0);
  }
  else {
    FUN_0c05f5fc(param_1,1,4);
    FUN_0c05f5fc(param_1,0x13,0x30);
    FUN_0c05f5fc(param_1,0x27,0x53);
    FUN_0c05f612(param_1,0x84,0xf3,0);
    FUN_0c05f650(param_1,0);
    iVar1 = 0;
  }
  return iVar1;
}


