// FUN_0c9333e8 @ 0xc9333e8  (thumb)

int FUN_0c9333e8(int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = 0;
    pbVar2 = (byte *)(param_1 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      iVar1 = iVar1 + (uint)*pbVar2;
    } while ((byte *)(param_1 + param_2 + -1) != pbVar2);
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cce1624);
  return 0;
}


