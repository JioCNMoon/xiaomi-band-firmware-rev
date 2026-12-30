// FUN_0c47e928 @ 0xc47e928  (thumb)

void FUN_0c47e928(int *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  param_3 = param_3 - param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    if (param_3 < 0) {
      FUN_0c064b80();
    }
    iVar2 = FUN_0c4916d8(param_3);
    *param_1 = iVar2;
    param_1[2] = iVar2 + param_3;
    for (iVar3 = 0; param_3 != iVar3; iVar3 = iVar3 + 7) {
      *(undefined4 *)(iVar2 + iVar3) = *(undefined4 *)(param_2 + iVar3);
      uVar1 = *(undefined1 *)(param_2 + iVar3 + 6);
      *(undefined2 *)(iVar2 + iVar3 + 4) = *(undefined2 *)(param_2 + iVar3 + 4);
      *(undefined1 *)(iVar2 + iVar3 + 6) = uVar1;
    }
    param_1[1] = iVar2 + param_3;
  }
  return;
}


