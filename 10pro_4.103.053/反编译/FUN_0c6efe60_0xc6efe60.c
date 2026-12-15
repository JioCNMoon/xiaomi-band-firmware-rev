// FUN_0c6efe60 @ 0xc6efe60  (thumb)

undefined4 FUN_0c6efe60(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + -0x10) == 0) {
    return 0;
  }
  iVar2 = (**(code **)(*(int *)(param_1 + -0x10) + 0x78))();
  if (iVar2 != 0) {
    uVar1 = (*(code *)0x1c0618f9)();
    return uVar1;
  }
  return 0;
}


