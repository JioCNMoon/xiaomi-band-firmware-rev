// FUN_0c4d6ee4 @ 0xc4d6ee4  (thumb)

void FUN_0c4d6ee4(int param_1)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cbb82ec,0x2cb7aa24,0x2cd29cc8,uRam20114b24,iRam20114b20);
  if (iRam20114b20 != 0) {
    FUN_0c130d20(6,0x2cbb8208,0x2cb7aa24,0x2cd29cb0,uRam20114b24,iRam20114b20);
    func_0x0c4c8c08(iRam20114b20);
    iRam20114b20 = 0;
  }
  uRam20114b24 = 0;
  if (iRam20114b28 != 0) {
    FUN_0c9b2acc();
    iRam20114b28 = 0;
  }
  if (((*(int *)(param_1 + 0x3c) != 0) &&
      (iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0x18), iVar1 != 0)) &&
     (iVar1 = FUN_0c4cd84c(*(undefined4 *)(iVar1 + 8)), iVar1 != 0)) {
    FUN_0c4c7134(0x49);
    FUN_0c4cab80(param_1);
    return;
  }
  FUN_0c4cab80(param_1);
  return;
}


