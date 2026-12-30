// FUN_0c10adec @ 0xc10adec  (thumb)

uint FUN_0c10adec(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(char *)(param_2 + 1) == '^') {
    uVar4 = 0;
    param_2 = param_2 + 1;
  }
  else {
    uVar4 = 1;
  }
  do {
    while( true ) {
      while( true ) {
        uVar2 = param_2;
        if (param_3 <= uVar2 + 1) {
          return uVar4 ^ 1;
        }
        uVar3 = (uint)*(byte *)(uVar2 + 1);
        if (uVar3 != 0x25) break;
        iVar1 = FUN_0c10ad30(param_1,*(char *)(uVar2 + 2));
        param_2 = uVar2 + 2;
        if (iVar1 != 0) {
          return uVar4;
        }
      }
      if ((*(char *)(uVar2 + 2) == '-') && (param_2 = uVar2 + 3, param_2 < param_3)) break;
      param_2 = uVar2 + 1;
      if (param_1 == uVar3) {
        return uVar4;
      }
    }
  } while (((int)param_1 < (int)uVar3) || ((int)(uint)*(byte *)(uVar2 + 3) < (int)param_1));
  return uVar4;
}


