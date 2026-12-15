// onmodechanged @ 0xc61717c  (thumb)

void onmodechanged(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != 0) && (*(char **)(param_1 + 8) != (char *)0x0)) {
    cVar1 = **(char **)(param_1 + 8);
    FUN_0ca4ef40(6,0,0x2cc4ab04,0x2cc4a27c,0x2cdc6a58,cVar1);
    if (cVar1 != '\x04') {
      return;
    }
    iVar2 = FUN_0c54c764(0x2cbd1750,0);
    iVar3 = iVar2;
    if (iVar2 != 0) {
      iVar3 = 1;
    }
    FUN_0ca4ef40(6,0,0x2cc4ab28,0x2cc4a27c,0x2cdc6a58,iVar3);
    if (iVar2 != 0) {
      FUN_0cb1c184();
      iVar3 = FUN_0cb23acc();
      FUN_0ca4ef40(6,0,0x2cc4ab44,0x2cc4a27c,0x2cdc6a58,iVar3);
    }
    FUN_0c616208(0x2cc4ab70);
    FUN_0c616208(0x2cc4ab84);
    FUN_0ca4ef40(6,0,0x2cc4ab94,0x2cc4a27c,0x2cdc6a58,iVar3);
    return;
  }
  return;
}


