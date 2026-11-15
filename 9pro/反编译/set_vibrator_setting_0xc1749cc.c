// set_vibrator_setting @ 0xc1749cc  (thumb)

longlong set_vibrator_setting(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_stack_00000008;
  
  in_stack_00000008 = in_stack_00000008 + 0x1f;
  iVar1 = func_0x0c15235c();
  if (iVar1 == 0) {
    uVar2 = 6;
  }
  else {
    iVar3 = *(int *)(iVar1 + 8);
    iVar4 = *(int *)(*(int *)(iVar1 + 8) + 4);
    while (iVar3 != iVar1 + 4) {
      if (*(int *)(iVar3 + -0xc) == 0) {
        func_0x0c17d45a(*(undefined4 *)(param_1 + 0x18),iVar1,iVar3 + -0x10,0,in_stack_00000008);
      }
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 4);
    }
    uVar2 = 3;
  }
  return (ulonglong)uVar2 << 0x20;
}


