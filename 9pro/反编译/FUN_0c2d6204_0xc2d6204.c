//  @ 0xc2d6204  (thumb)

void FUN_0c2d6204(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar1 = func_0x0c3c8910();
  func_0x0c06b0e8(6,0x2c689c4d,0x2c6e4987,0x2c6e4e39,iVar1,*(undefined4 *)(iVar2 + 8));
  if ((*(int *)(iVar2 + 8) == 1) && (iVar1 == 2)) {
    if (iRam200d031c != 0) {
      func_0x0c1d8698();
      iRam200d031c = 0;
    }
    func_0x0c3b466c(0x3c0001,0);
    if (iRam200d0650 != 0) {
      func_0x0c1bba44(iRam200d0650,0x10);
    }
  }
  return;
}


