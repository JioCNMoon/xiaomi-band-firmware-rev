// FUN_0c2ef08c @ 0xc2ef08c  (thumb)

void FUN_0c2ef08c(int param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  param_2[7] = -1;
  param_2[8] = param_1;
  param_2[2] = param_1 + 0x80;
  *param_2 = param_1;
  param_2[3] = param_1 + 0xc0;
  param_2[5] = *(int *)(param_1 + 0x100);
  *(undefined1 *)(param_2 + 6) = *(undefined1 *)(param_1 + 0x124);
  *(undefined1 *)((int)param_2 + 0x19) = *(undefined1 *)(param_1 + 0x125);
  uVar1 = *(undefined1 *)(param_1 + 0x126);
  param_2[4] = param_1 + 0x10c;
  *(undefined1 *)((int)param_2 + 0x1a) = uVar1;
  iVar2 = FUN_0c43765c(param_2);
  param_2[1] = iVar2;
  return;
}


