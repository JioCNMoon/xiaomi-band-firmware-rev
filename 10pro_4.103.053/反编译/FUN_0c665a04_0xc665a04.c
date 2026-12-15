// FUN_0c665a04 @ 0xc665a04  (thumb)

void FUN_0c665a04(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_e8 [8];
  undefined2 uStack_e0;
  
  puVar1 = (undefined4 *)func_0x0c597308(0x200db148);
  while (puVar1 != (undefined4 *)0x0) {
    while( true ) {
      puVar2 = (undefined4 *)func_0x0c597628(0x200db148,puVar1);
      iVar3 = FUN_0c8ee588(*puVar1);
      if (iVar3 < 0) break;
      func_0x0c597188(0x200db148,puVar1);
      func_0x0c596b38(puVar1);
      puVar1 = puVar2;
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c665a4a;
    }
    FUN_0ca4ef40(3,0,0x2cc45720,0x2cc57734,0x2cdcc01c,puVar1);
    puVar1 = puVar2;
  }
LAB_0c665a4a:
  if (iRam20106eb8 != 0) {
    FUN_0c8ee588();
    iRam20106eb8 = 0;
    func_0x0c596e18(auStack_e8,0,200);
    auStack_e8[0] = 2;
    uStack_e0 = 0x103;
    FUN_0c903338(auStack_e8);
  }
  FUN_0ca4ef40(6,0,0x2cc5a130,0x2cc57734,0x2cdcbfbc);
  if (iRam20106eb4 != 0) {
    FUN_0c8ee588();
    iRam20106eb4 = 0;
  }
  FUN_0ca4ef40(6,0,0x2cc5a154,0x2cc57734,0x2cdcbf60);
  if (iRam20106eb0 != 0) {
    FUN_0c8ee588();
    iRam20106eb0 = 0;
  }
  if (iRam20106eac != 0) {
    FUN_0c8ee588();
    iRam20106eac = 0;
  }
  uRam20106ea8 = 0;
  return;
}


