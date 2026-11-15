// hidd_app_state_cb @ 0xc5f1290  (FUN_0c3a2658)

undefined4 hidd_app_state_cb(char *param_1)

{
  int iVar1;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  func_0x0c4c8980(&uStack_30,0,0x20);
  uStack_30 = uRam2cbfd45c;
  uStack_2c = (undefined2)uRam2cbfd460;
  iVar1 = func_0x0c31b204(0x2cbfd34c,0x201249e0,0x40);
  if (iVar1 == 0x40) {
    if ((*param_1 == 'P') && (param_1[1] == '\0')) {
      uRam201249e1 = 1;
    }
    else {
      if ((*param_1 != 'F') || (param_1[1] != '\0')) goto LAB_0c5f12e8;
      uRam201249e1 = 2;
    }
    iVar1 = func_0x0c5f7ab8(0x2cbfd34c,0x201249e0,0x40);
    if (iVar1 == 0) {
      func_0x0c5ed29c(0x2cbfd374,&uStack_30);
      return 1;
    }
  }
LAB_0c5f12e8:
  func_0x0c5ed29c(0x2cbfd368,&uStack_30);
  return 1;
}


