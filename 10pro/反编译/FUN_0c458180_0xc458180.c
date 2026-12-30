// FUN_0c458180 @ 0xc458180  (thumb)

void FUN_0c458180(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(iRam200eb658 + 0xc))(param_2);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cb9a424,0x2cb999d0,0x2cd203b0,param_2);
  }
  else {
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_0c130d20(4,0x2cb9a440,0x2cb999d0,0x2cd203b0,*(undefined4 *)(param_1 + 8));
      return;
    }
    iVar1 = FUN_0c4580c8(*(undefined2 *)(iVar1 + 0x10));
    if (-1 < iVar1) {
      func_0x0c4c9550(*(undefined4 *)(param_1 + 0x10));
      if (iRam201102ec != 0) {
        FUN_0c455cf8();
      }
    }
  }
  return;
}


