// FUN_0c47e97c @ 0xc47e97c  (thumb)

void FUN_0c47e97c(int *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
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
    for (iVar5 = 0; param_3 != iVar5; iVar5 = iVar5 + 0xb) {
      iVar3 = param_2 + iVar5;
      *(undefined4 *)(iVar2 + iVar5) = *(undefined4 *)(param_2 + iVar5);
      iVar4 = iVar2 + iVar5;
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar3 + 4);
      uVar1 = *(undefined1 *)(iVar3 + 10);
      *(undefined2 *)(iVar4 + 8) = *(undefined2 *)(iVar3 + 8);
      *(undefined1 *)(iVar4 + 10) = uVar1;
    }
    param_1[1] = iVar2 + param_3;
  }
  return;
}


