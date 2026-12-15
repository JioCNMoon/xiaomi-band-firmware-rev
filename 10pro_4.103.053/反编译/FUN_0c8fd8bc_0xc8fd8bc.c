// FUN_0c8fd8bc @ 0xc8fd8bc  (thumb)

uint FUN_0c8fd8bc(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 auStack_110 [254];
  undefined1 uStack_12;
  
  func_0x0c596e18(auStack_110,0,0xff);
  FUN_0c9081b0(auStack_110);
  uVar2 = 0;
  uStack_12 = 0;
  puVar3 = (undefined4 *)0x2ce05100;
  do {
    iVar1 = func_0x0c597140(*puVar3,auStack_110);
    if (iVar1 == 0) {
      return uVar2 & 0xff;
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar2 != 0x23);
  return 0;
}


