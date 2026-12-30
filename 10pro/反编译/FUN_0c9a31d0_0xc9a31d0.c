// FUN_0c9a31d0 @ 0xc9a31d0  (thumb)

void FUN_0c9a31d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x8d) << 0x1f)) {
    func_0x0ca00ac0(2,0x2ccab34c,0x41b,0x2cdba4a4,0x2ccab438);
    return;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  else if (*(int *)(param_1 + 0x70) <= param_2) {
    param_2 = *(int *)(param_1 + 0x70) + -1;
  }
  iVar2 = *(int *)(param_1 + 100);
  if (iVar2 == param_2) {
    return;
  }
  if (iVar2 + -1 == param_2) {
LAB_0c9a3292:
    FUN_0c9a0e88(param_1,param_3);
    return;
  }
  if (iVar2 + 1 == param_2) {
LAB_0c9a325c:
    FUN_0c9a106c(param_1,param_3);
    return;
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x68) + param_2 * 4) + 0x28) == 0) {
    if (param_3 != 0) {
      if (param_2 <= iVar2) {
        FUN_0c9a2b9c(param_1,param_2 + 1);
        goto LAB_0c9a3292;
      }
      FUN_0c9a2b9c(param_1,param_2 + -1);
      goto LAB_0c9a325c;
    }
    FUN_0c9a2b9c(param_1);
  }
  else {
    iVar3 = iVar2;
    iVar1 = param_2;
    if (param_2 <= iVar2) {
      iVar3 = param_2;
      iVar1 = iVar2;
    }
    if (param_2 < iVar2) {
      pcVar4 = (code *)&UNK_0ca60e89;
    }
    else {
      pcVar4 = (code *)&UNK_0ca6106d;
    }
    if (iVar3 < iVar1 + -1) {
      do {
        iVar3 = iVar3 + 1;
        (*pcVar4)(param_1,0);
      } while (iVar3 != iVar1 + -1);
    }
    (*pcVar4)(param_1,param_3);
  }
  return;
}


