// FUN_0c9c4d3c @ 0xc9c4d3c  (thumb)

int FUN_0c9c4d3c(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = FUN_0c9e5048();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccb1d78,0x2cb8991c,0x2cdbd164,in_r3);
  }
  else {
    iVar2 = async_complete_screen_state_change(1,0x10);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = iVar1;
      *(undefined1 *)(iVar2 + 0xc) = 1;
      return iVar2;
    }
    FUN_0c9e5108(iVar1);
    FUN_0c130d20(3,0x2ccb1d98,0x2cb8991c,0x2cdbd164,in_r3);
  }
  return 0;
}


