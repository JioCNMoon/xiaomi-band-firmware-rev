// FUN_0c714c00 @ 0xc714c00  (thumb)

undefined4 FUN_0c714c00(undefined4 param_1)

{
  int iVar1;
  int aiStack_1c [2];
  
  iVar1 = (**(code **)(iRam200eb21c + 0x10))();
  if (iVar1 != 0) {
    aiStack_1c[0] = 0;
    iVar1 = (**(code **)(iRam200eb21c + 100))(param_1,aiStack_1c,1);
    if (iVar1 == 1) {
      return *(undefined4 *)(aiStack_1c[0] + 4);
    }
  }
  return 0;
}


