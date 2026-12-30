// FUN_0c3cea5a @ 0xc3cea5a  (thumb)

void FUN_0c3cea5a(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_3;
  iVar1 = *(int *)(param_1 + -8);
  *(int *)param_3[-1] = iVar1;
  *(undefined4 *)(iVar1 + 4) = param_3[-1];
  param_3[-1] = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  FUN_0c0961e8(param_1,&UNK_0c447271);
  FUN_0c3ce970(uVar2);
  return;
}


