// FUN_0c43ff6c @ 0xc43ff6c  (thumb)

void FUN_0c43ff6c(void)

{
  undefined4 in_r3;
  int iVar1;
  
  if (iRam2010fcc8 != 0) {
    FUN_0c130d20(4,0x2cb95eec,0x2cb7416c,0x2cd1ea7c,in_r3);
    if (*(int *)(iRam2010fcc8 + 0x1c) != 0) {
      func_0x0c4c8960(*(int *)(iRam2010fcc8 + 0x1c),1);
    }
    func_0x0c4c91b0(*(undefined4 *)(iRam2010fcc8 + 0x24),1);
    func_0x0c4c8960(*(undefined4 *)(iRam2010fcc8 + 0x24),0x10);
    (*(code *)*puRam200eb688)(*(undefined4 *)(iRam2010fcc8 + 0x3c),1);
    FUN_0c9b6f1c(1);
    iVar1 = *(int *)(iRam2010fcc8 + 0x3c);
    if (iVar1 != 0) {
      *(ushort *)(iVar1 + 0x18) = *(ushort *)(iVar1 + 0x18) & 0xfe7f;
    }
    return;
  }
  FUN_0c130d20(4,0x2cb95ea8,0x2cb7416c,0x2cd1ea7c,in_r3);
  return;
}


