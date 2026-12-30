// FUN_0c26b8a8 @ 0xc26b8a8  (thumb)

undefined4 FUN_0c26b8a8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam200c9c74;
  if (param_3 == 1) {
    if (*(int *)(iRam200c9c74 + 0x60) != 0) {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = param_2;
      (**(code **)(iVar1 + 0x60))();
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = uVar2;
      return 0;
    }
  }
  else if ((param_3 == 2) && (*(int *)(iRam200c9c74 + 100) != 0)) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = param_2;
    (**(code **)(iVar1 + 100))();
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = uVar2;
  }
  return 0;
}


