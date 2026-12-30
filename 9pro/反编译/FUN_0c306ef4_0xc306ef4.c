// FUN_0c306ef4 @ 0xc306ef4  (thumb)

void FUN_0c306ef4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x48) = param_4;
  *(int *)(param_1 + 0x4c) = param_3;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x114);
  *(int *)(param_1 + 0x54) = param_3;
  iVar1 = *(int *)(param_2 + 0x1d4);
  if (iVar1 == -1) {
    uVar2 = *(undefined4 *)(param_2 + 0x120);
    iVar1 = param_3;
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x1d0);
  }
  *(undefined4 *)(param_1 + 0x68) = uVar2;
  *(int *)(param_1 + 0x6c) = iVar1;
  iVar1 = *(int *)(param_2 + 0x1e4);
  if (iVar1 == -1) {
    iVar1 = 0;
    uVar2 = *(undefined4 *)(param_2 + 0x11c);
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x1e0);
  }
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  *(int *)(param_1 + 100) = iVar1;
  iVar1 = *(int *)(param_2 + 0x1dc);
  if (iVar1 == -1) {
    iVar1 = 0;
    uVar2 = *(undefined4 *)(param_2 + 0x118);
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x1d8);
  }
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  *(int *)(param_1 + 0x5c) = iVar1;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x1cc);
  return;
}


