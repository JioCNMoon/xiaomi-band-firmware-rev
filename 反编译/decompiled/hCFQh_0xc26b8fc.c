/* hCFQh @ 0xc26b8fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hCFQh(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == 1) {
    iVar1 = *_DAT_0c26b940;
    if (*(int *)(iVar1 + 0x60) != 0) {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = param_2;
      (**(code **)(iVar1 + 0x60))();
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = uVar2;
      return 0;
    }
  }
  else if ((param_3 == 2) && (iVar1 = *_DAT_0c26b940, *(int *)(iVar1 + 100) != 0)) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = param_2;
    (**(code **)(iVar1 + 100))();
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = uVar2;
  }
  return 0;
}

