// FUN_0c699010 @ 0xc699010  (thumb)

int FUN_0c699010(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  pbVar3 = *(byte **)(param_1 + 0x114);
  if (pbVar3 == (byte *)0x0) {
    param_1 = FUN_0ca4ef40(3,0,0x2cc64b54,0x2cc65e90,0x2cdcf07c);
  }
  else if ((((param_2 != 0) && (uVar2 = (uint)*pbVar3, uVar2 - 3 < 2)) &&
           (param_1 = FUN_0ca4ef40(6,0,0x2cc64b88,0x2cc65e90,0x2cdcf07c,uVar2),
           *(char *)(param_2 + 0xd4) == '\x01')) &&
          ((*(byte *)(param_2 + 0xd5) - 1 < 3 &&
           (((*(char *)(param_2 + 0xd7) == '\x01' && (*pbVar3 == 3)) ||
            ((*(char *)(param_2 + 0xd9) == '\x01' && (*pbVar3 == 4)))))))) {
    FUN_0c69a1dc(pbVar3);
    if (param_2 == 0) {
      return param_2;
    }
    *(undefined1 *)(param_2 + 0xe6) = 1;
    if (param_2 + 0xd4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc456cc,0x2cc65e90,0x2cdceea4,uVar2);
    }
    else {
      iVar1 = FUN_0c914388(0x2cc649b0,0x2cc649a0,param_2 + 0xd4,0x20);
      if (iVar1 == 0x20) {
        return 1;
      }
      FUN_0ca4ef40(3,0,0x2cc45560,0x2cc65e90,0x2cdceea4,uVar2);
    }
    return 0;
  }
  return param_1;
}


