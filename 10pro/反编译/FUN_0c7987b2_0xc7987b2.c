// FUN_0c7987b2 @ 0xc7987b2  (thumb)

void FUN_0c7987b2(int *param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[0x13];
  iVar3 = param_1[0x14];
  *param_2 = param_1[0x12];
  param_2[1] = iVar2;
  param_2[2] = iVar3;
  if (*(code **)(*param_1 + 0x5c) == (code *)&UNK_0c858599) {
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)((int)param_1 + 0x12);
    return;
  }
  uVar1 = (**(code **)(*param_1 + 0x5c))(param_1);
  *(undefined1 *)(param_2 + 3) = uVar1;
  return;
}


