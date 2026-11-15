// app_widget_manager_view_unbound @ 0xc422928  (FUN_0c3a2658)

void app_widget_manager_view_unbound(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  
  iVar1 = func_0x0c4c8210();
  uVar2 = func_0x0c4c8310(param_1);
  if (iVar1 == 5) {
    cRam2010ea08 = 1;
    return;
  }
  if (iVar1 != 7) {
    return;
  }
  if (cRam2010ea08 == '\0') {
    func_0x0c130d20(4,0x2cb8efa0,0x2cb91c34,0x2cd1d7d8,uVar2);
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_36 = 0x25;
    (*pcRam200eb6e4)(auStack_3c);
  }
  cRam2010ea08 = 0;
  return;
}


