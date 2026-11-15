// FUN_0c16e828 @ 0xc16e828  (FUN_0c3a2658)

undefined4 FUN_0c16e828(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = func_0x0c16def0(0,uVar3 & 0xff);
    uVar3 = uVar3 + 1;
    if (iVar1 != 0) {
      return 1;
    }
    uVar2 = 0;
  } while (uVar3 != 8);
  do {
    iVar1 = func_0x0c16def0(1,uVar2 & 0xff);
    uVar2 = uVar2 + 1;
    if (iVar1 != 0) {
      return 1;
    }
  } while (uVar2 != 8);
  return 0;
}


