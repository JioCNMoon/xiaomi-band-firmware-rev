// FUN_0c9e71cc @ 0xc9e71cc  (thumb)

void FUN_0c9e71cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0c6093a8(param_2,0xffffffff,param_3,param_4,param_4);
  if (iVar2 == 4) {
    uVar3 = FUN_0c609a48(param_2,0xffffffff,0);
    func_0x0ca00d18(param_1,uVar3,0);
  }
  else if (iVar2 == 5) {
    burial_point_page_view_event(param_2,0xffffffff,0x2cb49cc8);
    iVar2 = FUN_0c609598(param_2,0xffffffff);
    if (iVar2 == 0) {
      FUN_0c60b864(param_2,0x2ccb9650);
      return;
    }
    uVar3 = FUN_0c609a48(param_2,0xffffffff,0);
    FUN_0c6090bc(param_2,0xfffffffe);
    burial_point_page_view_event(param_2,0xffffffff,0x2cc05c68);
    uVar1 = FUN_0c609928(param_2,0xffffffff,0);
    FUN_0c6090bc(param_2,0xfffffffe);
    func_0x0ca00d18(param_1,uVar3,uVar1);
    return;
  }
  FUN_0c60b864(param_2,0x2ccb9660);
  return;
}


