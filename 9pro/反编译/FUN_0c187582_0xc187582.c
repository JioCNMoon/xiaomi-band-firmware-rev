// FUN_0c187582 @ 0xc187582  (thumb)

void FUN_0c187582(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  param_2[1] = param_2[1] - (iVar2 - iVar1);
  if (0 < iVar2 - iVar1) {
    func_0x0c4349f0();
  }
  iVar1 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = iVar1;
  iVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = iVar1;
  iVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = iVar1;
  *param_2 = param_2[1];
  return;
}


