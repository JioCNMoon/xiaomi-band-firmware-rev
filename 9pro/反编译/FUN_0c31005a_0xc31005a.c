// FUN_0c31005a @ 0xc31005a  (thumb)

void FUN_0c31005a(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x18;
  do {
    while (puVar1 = (undefined4 *)FUN_0c30e8ce(iVar2), puVar1 != (undefined4 *)0x0) {
      FUN_0c30ff2a(param_1,*puVar1);
      FUN_0c070790(puVar1 + -2);
    }
    iVar2 = iVar2 + 8;
  } while (iVar2 != param_1 + 0x40);
  FUN_0c30e100(param_1);
  return;
}


