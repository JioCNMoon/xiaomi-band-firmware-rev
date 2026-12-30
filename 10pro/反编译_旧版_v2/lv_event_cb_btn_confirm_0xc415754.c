// lv_event_cb_btn_confirm @ 0xc415754  (FUN_0c3a2658)

void lv_event_cb_btn_confirm(int param_1)

{
  uint *puVar1;
  int iStack_20;
  short sStack_1c;
  int iStack_18;
  short sStack_14;
  
  func_0x0c130d20(4,0x2cb8e9bc,0x2cb8e884,0x2cd1c2d0);
  puVar1 = *(uint **)(param_1 + 0x18);
  if ((*puVar1 & 0xffff00ff) == 0x90007) {
    switch((char)puVar1[1]) {
    case '\0':
      func_0x0c130d20(4,0x2cb8ea6c,0x2cb8e884,0x2cd1c2d0);
      return;
    case '\x01':
      func_0x0c130d20(4,0x2cb8ea88,0x2cb8e884,0x2cd1c2d0);
      return;
    case '\x02':
      func_0x0c130d20(4,0x2cb8e9f8,0x2cb8e884,0x2cd1c2d0,*(undefined2 *)puVar1[2]);
      func_0x0c6edff8((undefined2 *)puVar1[2] + 1,*(undefined2 *)puVar1[2]);
      return;
    case '\x03':
      iStack_20 = 0;
      iStack_18 = 0;
      sStack_1c = 0;
      sStack_14 = 0;
      func_0x0c4c8db0(&iStack_20,(undefined2 *)puVar1[2] + 1,*(undefined2 *)puVar1[2]);
      func_0x0c130d20(4,0x2cb8ea18,0x2cb8e884,0x2cd1c2d0);
      if ((iStack_20 == iStack_18) && (sStack_1c == sStack_14)) {
        uRam2010df70 = 2;
      }
      else {
        uRam2010df70 = 1;
      }
      func_0x0c130d20(4,0x2cb8ea34,0x2cb8e884,0x2cd1c2d0,uRam2010df70);
      return;
    default:
      func_0x0c130d20(3,0x2cb8eaa4,0x2cb8e884,0x2cd1c2d0,(char)puVar1[1]);
    }
  }
  else {
    func_0x0c130d20(3,0x2cb8e9d8,0x2cb8e884,0x2cd1c2d0,(char)*puVar1,
                    *(undefined2 *)((int)puVar1 + 2));
  }
  return;
}


