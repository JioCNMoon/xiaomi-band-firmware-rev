// widget_update @ 0xc3363ec  (FUN_0c3a2658)

void widget_update(int param_1)

{
  int iVar1;
  undefined2 uStack_1c;
  ushort uStack_1a;
  int iStack_18;
  undefined2 uStack_14;
  
  if (param_1 == 0) {
    uRam20106cc0 = uRam20106cc0 & 0xfffd;
    uStack_14 = 0;
    uStack_1c = 0x116;
    uStack_1a = uRam20106cc0;
    iStack_18 = param_1;
    iVar1 = func_0x0c3358bc(uRam201068a4,&uStack_1c);
  }
  else {
    uRam20106cc0 = uRam20106cc0 | 2;
    iStack_18 = 0;
    uStack_1c = 0x116;
    uStack_14 = 0;
    uStack_1a = uRam20106cc0;
    iVar1 = func_0x0c3358bc(uRam201068a4,&uStack_1c);
  }
  if (iVar1 != 0) {
    func_0x0c130d20(3,0x2cb63dac);
  }
  uRam20106cc3 = (undefined1)param_1;
  func_0x0c130d20(4,0x2cb63de4,param_1);
  return;
}


