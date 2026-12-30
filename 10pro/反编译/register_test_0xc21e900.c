// register_test @ 0xc21e900  (thumb)

void register_test(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_0c21ea38();
  piVar3 = (int *)(iVar2 + 0x84);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = 1;
  if (iVar2 == 0) {
    FUN_0c21ea2c();
    FUN_0c21fac8();
    FUN_0c221090();
  }
  return;
}


