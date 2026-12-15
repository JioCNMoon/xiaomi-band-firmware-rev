// FUN_0c388f72 @ 0xc388f72  (thumb)

void FUN_0c388f72(int *param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[0x13];
  iVar3 = param_1[0x14];
  *param_2 = param_1[0x12];
  param_2[1] = iVar2;
  param_2[2] = iVar3;
  if (*(code **)(*param_1 + 0x5c) == (code *)0xc388d59) {
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)((int)param_1 + 0x12);
    return;
  }
  uVar1 = (**(code **)(*param_1 + 0x5c))(param_1);
  *(undefined1 *)(param_2 + 3) = uVar1;
  return;
}


