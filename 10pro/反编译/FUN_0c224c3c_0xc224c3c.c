// FUN_0c224c3c @ 0xc224c3c  (thumb)

undefined4 FUN_0c224c3c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 unaff_r6;
  
  iVar1 = func_0x0c4c85b0();
  if (iVar1 + 1U < 0x80) {
    iVar1 = async_complete_screen_state_change(iVar1 + 0x5d,1);
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      *(int *)(iVar1 + 0x4c) = iVar1 + 0x5c;
      func_0x0c4c8db0();
      *(undefined4 *)(iVar1 + 0x40) = unaff_r6;
      *(undefined4 *)(iVar1 + 0x44) = in_r3;
      *(undefined1 *)(iVar1 + 0x48) = 2;
      *(int *)iVar1 = iVar1;
      uVar2 = FUN_0c2212ac();
    }
  }
  else {
    uVar2 = 0xfffffff9;
  }
  return uVar2;
}


