// FUN_0cac5584 @ 0xcac5584  (thumb)

void FUN_0cac5584(short *param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  for (iVar2 = param_2; iVar2 != 0; iVar2 = iVar2 + -1) {
    iVar1 = iVar1 + *param_1;
    param_1 = param_1 + 1;
  }
  *param_3 = (short)(iVar1 / param_2);
  return;
}


