// FUN_0c688818 @ 0xc688818  (thumb)

void FUN_0c688818(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c689848();
  if (iVar1 == 0) {
    return;
  }
  *param_4 = param_3;
  param_4[3] = 8;
  *(undefined1 *)(param_4 + 1) = 6;
  return;
}


