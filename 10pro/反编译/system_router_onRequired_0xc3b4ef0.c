// system_router_onRequired @ 0xc3b4ef0  (FUN_0c3a2658)

void system_router_onRequired(int param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    uVar2 = 1;
    *(undefined1 *)(param_1 + 0x11) = 1;
  }
  else if (cVar1 == '\x02') {
    uVar2 = 0;
    *(undefined1 *)(param_1 + 0x11) = 0;
  }
  else {
    if (cVar1 == '\x01') {
      func_0x0c130d20(6,0x2cb79dd8,0x2cb79bdc);
      func_0x0c130d20(6,0x2cb79dfc,0x2cb79bdc);
      if (*(char *)(param_1 + 0x42) != '\0') {
        func_0x0c3b25d4(*(undefined4 *)(param_1 + 4),0x2ccdb8c0,2);
        FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x18));
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined1 *)(param_1 + 0x42) = 0;
        func_0x0c130d20(6,0x2cb79e10,0x2cb79bdc,0x2cb44434);
      }
    }
    uVar2 = *(undefined1 *)(param_1 + 0x11);
  }
  func_0x0c130d20(6,0x2cb79e20,0x2cb79bdc,uVar2,cRam2010a15b,cRam2010a15c);
  if ((cRam2010a15b != '\x01') && (cRam2010a15c != '\x01')) {
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x10) = 0;
  FUN_0c3b4604(param_1);
  return;
}


