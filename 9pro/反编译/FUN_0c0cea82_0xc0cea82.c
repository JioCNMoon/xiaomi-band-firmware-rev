//  @ 0xc0cea82  (thumb)

void FUN_0c0cea82(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1ac);
  if (*(int *)(param_1 + 0x148) < 2) {
    if (*(uint *)(param_1 + 0x94) < *(int *)(param_1 + 0x140) - 1U) {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14c) + 0xc);
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14c) + 0x48);
    }
  }
  else {
    uVar1 = 1;
  }
  *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  return;
}


