// FUN_0c617182 @ 0xc617182  (thumb)

void FUN_0c617182(void)

{
  char cVar1;
  int iVar2;
  char *in_r3;
  int iVar3;
  
  cVar1 = *in_r3;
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


