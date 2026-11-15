// popup_box @ 0xc5f534c  (FUN_0c3a2658)

undefined4 popup_box(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (param_1 == 0) {
    func_0x0c5ed29c(0x2cbfef0c);
  }
  else {
    puVar2 = (undefined1 *)func_0x0c13903c(1);
    if (puVar2 != (undefined1 *)0x0) {
      uVar1 = func_0x0c12c2f0(param_1,0,0x10);
      *puVar2 = uVar1;
      func_0x0c12a810(0x2cbfef6c,uVar1);
      iVar3 = func_0x0c31ba88(0x3007,puVar2,1);
      if (iVar3 < 0) {
        func_0x0c12a810(0x2cbfef8c,iVar3);
        func_0x0c5ed29c(0x2cbfefac,iVar3);
      }
      else {
        func_0x0c12a810(0x2cbfefc4,iVar3);
        func_0x0c5ed29c(0x2cbfefe8,iVar3);
      }
      uVar1 = *puVar2;
      func_0x0c12a810(0x2cbfeffc,uVar1);
      func_0x0c5ed29c(0x2cbff020,uVar1);
      func_0x0c138ff8(puVar2);
      return 1;
    }
    func_0x0c5ed29c(0x2cbfef3c);
  }
  return 0;
}


