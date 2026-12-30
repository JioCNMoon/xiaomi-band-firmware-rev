// FUN_0c0cdd04 @ 0xc0cdd04  (thumb)

undefined4 FUN_0c0cdd04(int param_1,undefined1 param_2)

{
  undefined4 uStack_3c;
  char acStack_38 [8];
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined1 uStack_27;
  
  uStack_3c = 0;
  func_0x0c4349c0(acStack_38,0,0x20);
  acStack_38[0] = '\x04' - (char)param_1;
  uStack_30 = num_connects(0);
  if (param_1 == 0) {
    uStack_28 = 0x32;
  }
  else {
    uStack_28 = 100;
  }
  uStack_27 = param_2;
  FUN_0c45c8b4(0x2c63c580,acStack_38,&uStack_3c);
  return 1;
}


