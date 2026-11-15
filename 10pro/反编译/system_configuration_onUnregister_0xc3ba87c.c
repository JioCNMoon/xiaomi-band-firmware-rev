// system_configuration_onUnregister @ 0xc3ba87c  (FUN_0c3a2658)

void system_configuration_onUnregister
               (int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  if (*param_2 != '\a') {
    if ((((*param_2 == '\x02') && (param_2[0xc0] == '\n')) && (*(short *)(param_2 + 8) == 0x204)) &&
       (*(short *)(param_2 + 0xc) == 6)) {
      func_0x0c3b9db0(param_1,1);
      return;
    }
    return;
  }
  cVar1 = param_2[8];
  if (cVar1 == '\b') {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    system_configuration_onDetached();
    return;
  }
  if (cVar1 == '\t') {
    *(undefined1 *)(param_1 + 0x20) = 0;
    if (bRam2010a158 == 0) goto LAB_0c3ba93c;
    func_0x0c130d20(6,0x2cb7a5b4,0x2cb7a3e0,bRam2010a158,param_4);
    if ((*(char *)(param_1 + 0x21) != '\0') && (bRam2010a158 < *(byte *)(param_1 + 0x20))) {
      func_0x0c3ba570(param_1);
    }
  }
  else {
    if (cVar1 != '\a') {
      return;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    system_configuration_onDetached();
    *(undefined1 *)(param_1 + 0x20) = 0;
    if (bRam2010a158 == 0) {
LAB_0c3ba93c:
      func_0x0c130d20(6,0x2cb7a5a4,0x2cb7a3e0,bRam2010a158,param_4);
      if (*(char *)(param_1 + 0x21) != '\0') {
        func_0x0c3ba570(param_1);
      }
      *(undefined1 *)(param_1 + 0x20) = 0;
      return;
    }
    func_0x0c130d20(6,0x2cb7a5b4,0x2cb7a3e0);
    if ((*(char *)(param_1 + 0x21) != '\0') && (bRam2010a158 < *(byte *)(param_1 + 0x20))) {
      func_0x0c3ba570(param_1);
    }
  }
  *(byte *)(param_1 + 0x20) = bRam2010a158;
  return;
}


