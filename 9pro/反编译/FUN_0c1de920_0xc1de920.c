// FUN_0c1de920 @ 0xc1de920  (thumb)

void FUN_0c1de920(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 2) {
    iVar1 = *(int *)(param_1 + 0x30);
    iVar2 = iVar1;
    if (iVar1 < 1) {
      iVar2 = *(int *)(param_2 + 0x30);
    }
    if (iVar1 < 1) {
      *(int *)(param_1 + 0x30) = iVar2;
    }
    *(undefined2 *)(param_1 + 0x40) = *(undefined2 *)(param_2 + 0x40);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  }
  else if (param_3 == 3) {
    iVar1 = *(int *)(param_1 + 0x30);
    iVar2 = iVar1;
    if (iVar1 < 1) {
      iVar2 = *(int *)(param_2 + 0x30);
    }
    if (iVar1 < 1) {
      *(int *)(param_1 + 0x30) = iVar2;
    }
    *(undefined2 *)(param_1 + 0x40) = *(undefined2 *)(param_2 + 0x40);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  }
  return;
}


