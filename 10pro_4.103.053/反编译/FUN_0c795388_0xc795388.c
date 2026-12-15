// FUN_0c795388 @ 0xc795388  (thumb)

void FUN_0c795388(undefined4 param_1,int param_2)

{
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 0x430006;
  (*pcRam200eae94)(auStack_3c);
  if ((param_2 == 0) || (-1 < (int)((uint)*(byte *)(param_2 + 0x1d4) << 0x1f))) {
    FUN_0c8a991c(0xfffff);
  }
  else if (*(int *)(param_2 + 0x1d0) != 0) {
    func_0x0c597748();
    return;
  }
  return;
}


