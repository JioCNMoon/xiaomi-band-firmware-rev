// FUN_0c4225c8 @ 0xc4225c8  (thumb)

bool FUN_0c4225c8(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 - 1U & 0xff;
  if (10 < uVar2) {
    FUN_0c130d20(3,0x2cb928ec,0x2cb91c34,0x2cd1d780,param_1);
    return false;
  }
  iVar1 = app_widget_manager_view_transmit_event(*(undefined4 *)(uVar2 * 4 + 0x2cd1d714));
  return iVar1 == 0;
}


