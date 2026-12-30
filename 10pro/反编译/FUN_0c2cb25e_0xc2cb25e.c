// FUN_0c2cb25e @ 0xc2cb25e  (thumb)

void FUN_0c2cb25e(undefined4 param_1,undefined2 *param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  
  if (param_4 == 2) {
    if (param_3 != 0) {
      iVar2 = 0;
      puVar3 = param_2 + 2;
      do {
        uVar1 = *param_2;
        iVar2 = iVar2 + 1;
        *param_2 = *puVar3;
        *puVar3 = uVar1;
        param_2 = param_2 + 3;
        puVar3 = puVar3 + 3;
      } while (param_3 != iVar2);
      return;
    }
  }
  else if ((param_4 == 6) && (param_3 != 0)) {
    iVar2 = 0;
    puVar3 = param_2 + 2;
    do {
      uVar1 = *param_2;
      iVar2 = iVar2 + 1;
      *param_2 = *puVar3;
      *puVar3 = uVar1;
      param_2 = param_2 + 4;
      puVar3 = puVar3 + 4;
    } while (param_3 != iVar2);
    return;
  }
  return;
}


