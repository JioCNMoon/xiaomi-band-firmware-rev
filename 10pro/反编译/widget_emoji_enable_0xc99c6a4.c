// widget_emoji_enable @ 0xc99c6a4  (FUN_0c3a2658)

void widget_emoji_enable(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = func_0x0ca007b8();
  func_0x0ca00778(param_1,0,iVar1 + param_2);
  iVar1 = func_0x0c99c544(param_1);
  if ((*(int *)(param_1 + 0x528) != iVar1) &&
     (*(int *)(param_1 + 0x528) = iVar1, (int)((uint)*(byte *)(param_1 + 0x524) << 0x1d) < 0)) {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    func_0x0c9e0aac(&uStack_1c);
    return;
  }
  return;
}


