// FUN_0c9e25f4 @ 0xc9e25f4  (thumb)

void FUN_0c9e25f4(int param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x148);
  if (iVar3 == 0x40) {
    if (*(char *)(param_1 + 0x14c) != '\0') {
      uVar1 = *(int *)(param_1 + 0x140) + 1U & 0x3f;
      iVar3 = uVar1 * 5;
      *(uint *)(param_1 + 0x140) = uVar1;
      *(undefined1 *)(param_1 + iVar3) = param_2;
      iVar3 = param_1 + iVar3;
      *(undefined2 *)(iVar3 + 1) = param_3;
      *(undefined2 *)(iVar3 + 3) = param_4;
      *(uint *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + 1U & 0x3f;
      return;
    }
  }
  else {
    if (iVar3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(int *)(param_1 + 0x140) + 1U & 0x3f;
    }
    *(uint *)(param_1 + 0x140) = uVar1;
    *(undefined1 *)(param_1 + uVar1 * 5) = param_2;
    iVar2 = uVar1 * 5 + param_1;
    *(undefined2 *)(iVar2 + 1) = param_3;
    *(undefined2 *)(iVar2 + 3) = param_4;
    *(int *)(param_1 + 0x148) = iVar3 + 1;
  }
  return;
}


