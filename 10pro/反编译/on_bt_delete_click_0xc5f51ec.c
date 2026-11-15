// on_bt_delete_click @ 0xc5f51ec  (FUN_0c3a2658)

undefined4 on_bt_delete_click(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (param_1 == 0) {
    func_0x0c5ed29c(0x2cbfecdc);
  }
  else {
    puVar2 = (undefined1 *)func_0x0c13903c(1);
    if (puVar2 != (undefined1 *)0x0) {
      uVar1 = func_0x0c12c2f0(param_1,0,0x10);
      *puVar2 = uVar1;
      func_0x0c12a810(0x2cbfed3c,uVar1);
      iVar3 = func_0x0c31ba88(0x3004,puVar2,1);
      if (iVar3 < 0) {
        func_0x0c12a810(0x2cbfe984,iVar3);
        func_0x0c5ed29c(0x2cbfed5c,iVar3);
      }
      else {
        func_0x0c12a810(0x2cbfe9a4,iVar3);
        func_0x0c5ed29c(0x2cbfed7c,iVar3);
      }
      func_0x0c138ff8(puVar2);
      return 1;
    }
    func_0x0c5ed29c(0x2cbfed0c);
  }
  return 0;
}


