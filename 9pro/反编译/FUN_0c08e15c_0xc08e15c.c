// FUN_0c08e15c @ 0xc08e15c  (thumb)

int FUN_0c08e15c(int param_1)

{
  int iVar1;
  byte *pbVar2;
  byte abStack_14 [4];
  
  if (param_1 - 1U < 2) {
    iVar1 = FUN_0c071170(0x1c);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_1 == 2) {
      abStack_14[0] = abStack_14[0] & 0xf8 | 4;
      pbVar2 = abStack_14;
    }
    else {
      pbVar2 = (byte *)0x0;
    }
    FUN_0c03ab40(iVar1,pbVar2);
  }
  else {
    if (7 < param_1) {
      param_1 = 8;
    }
    iVar1 = (param_1 + -3) * 0x1c + 0x2009816c;
  }
  *(int *)(iVar1 + 0x18) = param_1;
  return iVar1;
}


