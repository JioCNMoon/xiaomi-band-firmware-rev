// FUN_0c1add54 @ 0xc1add54  (thumb)

void FUN_0c1add54(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_2;
  param_2[1] = *(int *)(param_1 + 0x30);
  param_2[2] = param_1;
  *(int **)(param_1 + 0x30) = param_2;
  param_2[4] = 0;
  iVar1 = *(int *)(iVar3 + 0x28);
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[5] = 0;
  param_2[6] = iVar1;
  param_2[7] = 0;
  *(undefined2 *)(param_2 + 0xc) = 0;
  *(undefined4 *)((int)param_2 + 0x32) = 0;
  *(undefined1 *)((int)param_2 + 0x36) = 0;
  param_2[10] = *(int *)(*(int *)(param_1 + 0x44) + 4);
  iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 0x1c);
  param_2[3] = 0;
  param_2[0xb] = iVar1;
  iVar1 = *(int *)(param_1 + 0x48);
  *(int *)(iVar3 + 0x4c) = iVar1;
  if (((int)((uint)*(byte *)(iVar3 + 5) << 0x1a) < 0) && ((*(byte *)(iVar1 + 5) & 0x18) != 0)) {
    FUN_0c1aa380(*(undefined4 *)(param_1 + 0x34),iVar3,iVar1,*(byte *)(iVar1 + 5),param_4);
  }
  *(undefined1 *)(iVar3 + 8) = 2;
  *(undefined1 *)((int)param_3 + 0xe) = 0;
  *(undefined1 *)(param_3 + 3) = *(undefined1 *)((int)param_2 + 0x32);
  param_3[1] = *(int *)(*(int *)(param_2[2] + 0x44) + 0x1c);
  iVar1 = *(int *)(*(int *)(param_2[2] + 0x44) + 0x10);
  *(undefined1 *)((int)param_3 + 0xd) = 0;
  param_3[2] = iVar1;
  uVar2 = param_2[3];
  if ((uVar2 != 0) && (uVar2 = (uint)*(byte *)(uVar2 + 0xf), uVar2 != 0)) {
    uVar2 = 1;
  }
  *(char *)((int)param_3 + 0xf) = (char)uVar2;
  *param_3 = param_2[3];
  param_2[3] = (int)param_3;
  return;
}


