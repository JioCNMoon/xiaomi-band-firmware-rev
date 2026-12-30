// FUN_0c487988 @ 0xc487988  (thumb)

undefined4 FUN_0c487988(undefined4 param_1)

{
  int iVar1;
  int aiStack_1c [2];
  
  iVar1 = (**(code **)(iRam200eb658 + 0x10))();
  if (iVar1 != 0) {
    aiStack_1c[0] = 0;
    iVar1 = (**(code **)(iRam200eb658 + 0x5c))(param_1,aiStack_1c,1);
    if (iVar1 == 1) {
      return *(undefined4 *)(aiStack_1c[0] + 4);
    }
  }
  return 0;
}


