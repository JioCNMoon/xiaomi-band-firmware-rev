// FUN_0c806680 @ 0xc806680  (thumb)

void FUN_0c806680(void)

{
  int iVar1;
  
  if (iRam20114150 == 0) {
    FUN_0ca4ef40(6,0,0x2ccaaedc,0x2ccaadec,0x2cdea9b8);
  }
  else {
    if (*(int *)(iRam20114150 + 0x40) != 0) {
      func_0x0c596cf0(*(int *)(iRam20114150 + 0x40),1);
    }
    func_0x0c5964b8(*(undefined4 *)(iRam20114150 + 0x44),1);
    func_0x0c596cf0(*(undefined4 *)(iRam20114150 + 0x44),0x10);
    (*(code *)*puRam200eade4)(*(undefined4 *)(iRam20114150 + 0x4c),1);
    FUN_0c8abb98(1);
    iVar1 = *(int *)(iRam20114150 + 0x4c);
    if (iVar1 != 0) {
      if (iVar1 != 0) {
        *(ushort *)(iVar1 + 0x18) = *(ushort *)(iVar1 + 0x18) & 0xfe7f | 0x100;
      }
      return;
    }
  }
  return;
}


