// FUN_0c566514 @ 0xc566514  (thumb)

void FUN_0c566514(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  puVar2 = (undefined4 *)func_0x0c4c8310(param_1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c9dabbc(*puVar2,puVar2[1],puVar2[2]);
    return;
  }
  FUN_0c9d9860(0x510000);
  return;
}


