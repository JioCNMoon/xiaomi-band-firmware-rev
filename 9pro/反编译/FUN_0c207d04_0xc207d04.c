// FUN_0c207d04 @ 0xc207d04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c207d04(void)

{
  int *piVar1;
  short sVar2;
  int *piVar3;
  
  sVar2 = 0;
  piVar1 = piRam200a1e9c;
  while (piVar1 != (int *)0x0) {
    piVar3 = *(int **)((int)piVar1 + iRam200a1e98 + 4);
    FUN_0c207cb8(piVar1);
    if (*piVar1 != 0) {
      FUN_0c1d8498();
      *piVar1 = 0;
    }
    if (piVar1[1] != 0) {
      FUN_0c1d8498();
      piVar1[1] = 0;
    }
    if (piVar1[2] != 0) {
      FUN_0c1d8498();
      piVar1[2] = 0;
    }
    FUN_0c1d7ece(0x200a1e98,piVar1);
    FUN_0c1d8498(piVar1);
    sVar2 = sVar2 + 1;
    piVar1 = piVar3;
  }
  FUN_0c06b0e8(6,0x2c6951df,_FUN_0c207d7c,0x2c69697f,sVar2);
  return;
}


