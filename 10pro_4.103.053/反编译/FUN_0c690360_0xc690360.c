// FUN_0c690360 @ 0xc690360  (thumb)

void FUN_0c690360(int *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar3 = param_1[1];
  if ((iVar3 != 0) && (*param_1 == 0x130001)) {
    if (*(int *)(iVar3 + 0x30) == 0) {
      uVar1 = 0;
      *(undefined4 *)(iVar3 + 0x54) = 0;
      *(undefined4 *)(iVar3 + 0x58) = 0;
      *(undefined1 *)(iVar3 + 0x5c) = 0;
    }
    else {
      uVar2 = (**(code **)(*(int *)(iVar3 + 0x30) + 0x24))();
      *(undefined4 *)(iVar3 + 0x54) = uVar2;
      uVar2 = (**(code **)(*(int *)(iVar3 + 0x30) + 0x28))();
      *(undefined4 *)(iVar3 + 0x58) = uVar2;
      uVar1 = (**(code **)(*(int *)(iVar3 + 0x30) + 0x1c))();
      *(undefined1 *)(iVar3 + 0x5c) = uVar1;
      uVar1 = (**(code **)(*(int *)(iVar3 + 0x30) + 0x20))();
    }
    *(undefined1 *)(iVar3 + 0x5d) = uVar1;
    (*(code *)0x1c0658c5)(iVar3 + 0x34,iVar3 + 0x54);
    return;
  }
  return;
}


