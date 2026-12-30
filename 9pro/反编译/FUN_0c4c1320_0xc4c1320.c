// FUN_0c4c1320 @ 0xc4c1320  (thumb)

void FUN_0c4c1320(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2 + param_3;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    if (iVar1 < param_3 + -1) {
      if (param_4 == 0) {
        puVar2[-1] = puVar2[-2];
      }
      else {
        param_2[iVar1] = (param_2 + iVar1)[1];
      }
    }
    else if (param_4 == 0) {
      *param_2 = param_1;
    }
    else {
      param_2[param_3 + 0x3fffffff] = param_1;
    }
    puVar2 = puVar2 + -1;
  }
  return;
}


