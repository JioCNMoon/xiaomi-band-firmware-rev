// FUN_0c1d8b34 @ 0xc1d8b34  (thumb)

int FUN_0c1d8b34(undefined4 param_1,int param_2,uint param_3,int param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  do {
    while( true ) {
      if (param_3 == 0) {
        return 0;
      }
      uVar3 = param_3 >> 1;
      iVar2 = param_4 * uVar3 + param_2;
      iVar1 = (*param_5)(param_1,iVar2);
      if (iVar1 < 1) break;
      param_2 = iVar2 + param_4;
      param_3 = uVar3 - (~param_3 & 1);
    }
    param_3 = uVar3;
  } while (iVar1 != 0);
  return iVar2;
}


