// FUN_0c5f3804 @ 0xc5f3804  (thumb)

undefined4 FUN_0c5f3804(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  iVar2 = FUN_0c31d248(0);
  uStack_1c = 0;
  cVar1 = xcE(param_1,0x2cbbd668,&uStack_1c);
  if (cVar1 == '\x01') {
    (**(code **)(iVar2 + 0xc))(iVar2,uStack_1c);
    FUN_0c5ed29c(0x2cbfdec4);
    return 1;
  }
  FUN_0c130d20(3,0x2cbfde84,0x2cbfc1cc,param_1);
  FUN_0c5ed29c(0x2cbfdeac);
  return 0;
}


