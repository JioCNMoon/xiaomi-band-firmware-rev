// conn_pause_peripheral @ 0xc382e04  (FUN_0c3a2658)

void conn_pause_peripheral(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uStack_b4;
  undefined2 uStack_b0;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 uStack_40;
  undefined4 uStack_3f;
  
  func_0x0c4c8980(&uStack_b4,0,0xa4);
  uStack_b4 = 0xb0009;
  uStack_3f = uRam2cb754ac;
  uStack_b0 = 0x801;
  uStack_42 = 1;
  uStack_40 = 1;
  uStack_41 = param_2;
  iVar1 = func_0x0c3708b4(param_1,&uStack_b4);
  if (iVar1 != 0) {
    return;
  }
  func_0x0c130d20(6,0x2cb754b0,0x2cb71b50,0x2cb7480c);
  return;
}


