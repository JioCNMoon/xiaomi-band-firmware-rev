// notify_calendar_icon_with_num @ 0xc950798  (FUN_0c3a2658)

void notify_calendar_icon_with_num(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c96fdd0(param_2);
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0xc;
  }
  func_0x0ca00ea0(*(undefined4 *)(param_1 + 0x25c),uVar2);
  *(char *)(param_1 + 0x2cc) = (char)iVar1;
  return;
}


