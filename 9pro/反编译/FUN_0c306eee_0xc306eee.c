// FUN_0c306eee @ 0xc306eee  (thumb)

void FUN_0c306eee(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x110);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x114);
  *(undefined4 *)(param_1 + 0x54) = 0;
  iVar1 = *(int *)(param_2 + 0x1d4);
  if (iVar1 == -1) {
    iVar1 = 0;
    uVar2 = *(undefined4 *)(param_2 + 0x120);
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


