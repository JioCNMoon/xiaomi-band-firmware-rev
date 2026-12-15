// FUN_0c164bd4 @ 0xc164bd4  (thumb)

void FUN_0c164bd4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_1;
  do {
    func_0x0c19604c(puVar1[2]);
    func_0x0c19604c(puVar1[1]);
    puVar2 = puVar1 + 3;
    func_0x0c19604c(*puVar1);
    FUN_0c175ce8(4,0x2cbdd238,0x1da,0x2cd82204,0x2cbdd824);
    puVar1 = puVar2;
  } while (puVar2 != param_1 + 9);
  return;
}


