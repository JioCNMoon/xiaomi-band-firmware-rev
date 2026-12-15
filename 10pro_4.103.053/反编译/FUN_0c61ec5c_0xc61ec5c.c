// FUN_0c61ec5c @ 0xc61ec5c  (thumb)

void FUN_0c61ec5c(uint param_1)

{
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_36 = 0x1e;
  if ((param_1 & 0xff) == 1) {
    uStack_38 = 9;
  }
  else if ((param_1 & 0xfe) == 0) {
    uStack_38 = 8;
  }
  else {
    if (1 < (param_1 & 0xff) - 2) {
      return;
    }
    uStack_38 = 10;
  }
  (*pcRam200eae94)(auStack_3c);
  return;
}


