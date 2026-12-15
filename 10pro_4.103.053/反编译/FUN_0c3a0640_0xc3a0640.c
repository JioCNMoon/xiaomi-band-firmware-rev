// FUN_0c3a0640 @ 0xc3a0640  (thumb)

int FUN_0c3a0640(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_lr;
  
  if (param_1 == 0) {
    FUN_0c3a0318(3,0x2cc0acf4,0x2cc0ace4,0x19d);
  }
  else {
    piVar2 = (int *)(param_1 + -4);
    while( true ) {
      iVar3 = *piVar2;
      if (iVar3 == 0) break;
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      if (iVar4 == iVar3) {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
        in_lr = 1;
        if (bVar1) {
          in_lr = 0;
          *piVar2 = iVar3 + 1;
        }
      }
      if (iVar4 == iVar3 && in_lr == 0) {
        return param_1;
      }
    }
  }
  return 0;
}


