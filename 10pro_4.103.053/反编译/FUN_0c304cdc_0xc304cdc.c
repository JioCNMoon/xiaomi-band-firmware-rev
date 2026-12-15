// FUN_0c304cdc @ 0xc304cdc  (thumb)

void FUN_0c304cdc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x94) = 0;
  iVar2 = *(int *)(param_1 + 0x1ac);
  if (*(int *)(param_1 + 0x148) < 2) {
    if (*(int *)(param_1 + 0x140) == 1) {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14c) + 0x48);
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14c) + 0xc);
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


