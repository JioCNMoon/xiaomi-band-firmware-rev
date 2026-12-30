// on_delete_click @ 0xc5f365c  (thumb)

undefined4 on_delete_click(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iStack_14;
  
  iVar2 = func_0x0c4c9518(param_1,0x2cc1ceec);
  if (iVar2 == 0) {
    FUN_0c130d20(1,0x2cbfdd80,2);
    iVar3 = FUN_0c0e805c(1);
    FUN_0c130d20(1,0x2cbfde24,iVar3);
    if (1 < (iVar3 - 2U & 0xff)) {
      FUN_0c0e7dfc(1);
      iVar3 = FUN_0c31d248(0);
      iStack_14 = iVar2;
      cVar1 = xcE(0x2cc063e4,0x2cbbd668,&iStack_14);
      if (cVar1 == '\x01') {
        (**(code **)(iVar3 + 0xc))(iVar3,iStack_14);
        FUN_0c5ed29c(0x2cbfdec4);
      }
      else {
        FUN_0c130d20(3,0x2cbfde84,0x2cbfc1cc,0x2cc063e4);
        FUN_0c5ed29c(0x2cbfdeac);
      }
      goto LAB_0c5f36a6;
    }
  }
  else {
    iVar2 = func_0x0c4c9518(param_1,0x2cb63bc4);
    if (iVar2 != 0) {
      FUN_0c5ed29c(0x2cbfdedc);
      return 0;
    }
    FUN_0c130d20(1,0x2cbfdd80,2,0);
    iVar2 = FUN_0c0e805c(1);
    FUN_0c130d20(1,0x2cbfde24,iVar2);
    if (1 < (iVar2 - 2U & 0xff)) {
      FUN_0c0e7dfc(1,0);
LAB_0c5f36a6:
      FUN_0c5ed29c(0x2cbfdf00);
      return 1;
    }
  }
  FUN_0c5ed29c(0x2cbfde58);
  FUN_0c5ed29c(0x2cbfde6c);
  return 0;
}


