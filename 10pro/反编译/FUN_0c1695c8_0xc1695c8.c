// FUN_0c1695c8 @ 0xc1695c8  (FUN_0c3a2658)

void FUN_0c1695c8(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  ushort *puVar4;
  undefined2 uStack_2e;
  undefined2 auStack_2c [12];
  
  iVar2 = 0;
  uStack_2e = 0;
  puVar3 = auStack_2c;
  do {
    func_0x0c4c9010(*(ushort *)(iVar2 * 4 + 0x2ccda17a) & 0xfff | 0x2000,&uStack_2e);
    iVar2 = iVar2 + 1;
    *puVar3 = uStack_2e;
    puVar3 = puVar3 + 1;
  } while (iVar2 != 9);
  iVar2 = 0;
  puVar4 = (ushort *)0x2ccda17a;
  do {
    iVar2 = iVar2 + 1;
    func_0x0c4c8878(*puVar4 & 0xfff | 0x2000,puVar4[1]);
    puVar4 = puVar4 + 2;
  } while (iVar2 != 9);
  func_0x0c16904c();
  iVar2 = 0;
  puVar3 = auStack_2c;
  do {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    func_0x0c4c8878(*(ushort *)(iVar1 + 0x2ccda17a) & 0xfff | 0x2000,*puVar3);
    puVar3 = puVar3 + 1;
  } while (iVar2 != 9);
  return;
}


