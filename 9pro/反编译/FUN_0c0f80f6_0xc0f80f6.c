// FUN_0c0f80f6 @ 0xc0f80f6  (thumb)

void FUN_0c0f80f6(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  param_2[1] = *(int *)(param_1 + 0x30);
  param_2[2] = param_1;
  *(int **)(param_1 + 0x30) = param_2;
  param_2[4] = 0;
  iVar1 = *(int *)(iVar2 + 0x28);
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[5] = 0;
  param_2[6] = iVar1;
  param_2[7] = 0;
  param_2[0xc] = 0;
  *(undefined2 *)(param_2 + 0xd) = 0;
  *(undefined1 *)((int)param_2 + 0x36) = 0;
  param_2[10] = *(int *)(*(int *)(param_1 + 0x44) + 4);
  iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 0x1c);
  param_2[3] = 0;
  param_2[0xb] = iVar1;
  iVar1 = *(int *)(param_1 + 0x48);
  *(int *)(iVar2 + 0x4c) = iVar1;
  if (((int)((uint)*(byte *)(iVar2 + 5) << 0x1a) < 0) && ((*(byte *)(iVar1 + 5) & 0x18) != 0)) {
    FUN_0c0f80b4(*(undefined4 *)(param_1 + 0x34),iVar2,iVar1,*(byte *)(iVar1 + 5),param_4);
  }
  *(undefined1 *)(iVar2 + 8) = 2;
  FUN_0c0f74d2(param_2,param_3,0);
  return;
}


