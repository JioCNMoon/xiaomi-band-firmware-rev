// time_date_to_sec @ 0xc950848  (FUN_0c3a2658)

void time_date_to_sec(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x25c);
  if (iVar2 != 0) {
    iVar1 = func_0x0ca00a48(param_2,0x2cbab0a0);
    if (iVar1 != 0) {
      func_0x0ca00540(iVar2,0x20);
      return;
    }
    func_0x0ca000c0(iVar2);
    iVar2 = func_0x0ca00ad8(*(undefined4 *)(param_1 + 0x25c),0x10);
    if (iVar2 == 0) {
      func_0x0c9089b4(1,0x2cca7a28,0x2cca7204);
      return;
    }
  }
  return;
}


