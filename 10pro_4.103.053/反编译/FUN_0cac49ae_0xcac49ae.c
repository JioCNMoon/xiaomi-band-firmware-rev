// FUN_0cac49ae @ 0xcac49ae  (thumb)

void FUN_0cac49ae(int param_1,undefined4 *param_2,int param_3,code *param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    uVar1 = (*param_4)(uVar3);
    *(undefined2 *)(param_1 + iVar2 * 2) = uVar1;
  }
  return;
}


