// register_test @ 0xc21e900  (FUN_0c3a2658)

void register_test(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = func_0x0c21ea38();
  piVar3 = (int *)(iVar2 + 0x84);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = 1;
  if (iVar2 == 0) {
    func_0x0c21ea2c();
    func_0x0c21fac8();
    func_0x0c221090();
  }
  return;
}


