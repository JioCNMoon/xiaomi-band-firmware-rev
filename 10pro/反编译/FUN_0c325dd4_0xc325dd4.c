// FUN_0c325dd4 @ 0xc325dd4  (thumb)

void FUN_0c325dd4(int param_1)

{
  int iVar1;
  
  if (iRam201056dc != 0) {
    return;
  }
  iVar1 = FUN_0c172ee0(uRam200cb290,param_1);
  if (iVar1 == 0) {
    FUN_0c1734c4(uRam200cb290,param_1 + 0x24,0x800,0,0,param_1 + 0x10);
    iRam201056dc = 1;
    return;
  }
  FUN_0c130d20(3,0x2cb60e78,0x2cb7af00);
  return;
}


