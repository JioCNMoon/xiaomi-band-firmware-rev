// FUN_0c9c4d90 @ 0xc9c4d90  (thumb)

int FUN_0c9c4d90(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  
  iVar1 = FUN_0c9e50a0();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccb1d78,0x2cb8991c,0x2cdbd148,in_stack_00000000);
  }
  else {
    iVar2 = async_complete_screen_state_change(1,0x10);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = iVar1;
      *(undefined1 *)(iVar2 + 0xc) = 1;
      return iVar2;
    }
    FUN_0c9e5108(iVar1);
    FUN_0c130d20(3,0x2ccb1d98,0x2cb8991c,0x2cdbd148,in_stack_00000000);
  }
  return 0;
}


