// FUN_0c7049d8 @ 0xc7049d8  (thumb)

void FUN_0c7049d8(int param_1)

{
  int iVar1;
  int iStack_18;
  uint uStack_14;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = FUN_0c7045c8();
    *(int *)(param_1 + 0x34) = iVar1;
    if (iVar1 == 0) {
      return;
    }
  }
  iStack_18 = (**(code **)(iVar1 + 0x24))();
  uStack_14 = (uint)(iStack_18 < 1);
  iVar1 = FUN_0ca4fa14();
  FUN_0c8fa7bc(0xae,2,iVar1,iVar1 >> 0x1f,0,&iStack_18,2);
  return;
}


