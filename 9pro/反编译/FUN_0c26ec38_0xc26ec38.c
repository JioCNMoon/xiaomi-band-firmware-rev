//  @ 0xc26ec38  (thumb)

void FUN_0c26ec38(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  
  if (((param_1 == 0) || (pcVar4 = *(char **)(param_1 + 0x18), pcVar4 == (char *)0x0)) ||
     (*(int *)(param_1 + 0x1c) == 0)) {
    uVar2 = 0x2c6b842e;
  }
  else {
    if (*pcVar4 == '\0') {
      uVar3 = ((uint)(byte)pcVar4[4] << 0x1e) >> 0x1f;
      func_0x0c06b0e8(4,0x2c6b8452,0x2c6bf31a,0x2c6b940e,uVar3);
      bVar1 = pcVar4[4];
      if (((bVar1 & 2) == 0) && (uRam200cd904 != 0)) {
        func_0x0c06b0e8(4,0x2c6b8487,0x2c6bf31a,0x2c6b940e,uVar3);
        func_0x0c3e6f20(uRam200cd904);
        uRam200cd904 = bVar1 & 2;
        FUN_0c26a458(3);
      }
    }
    uVar2 = 0x2c6b84ac;
  }
  func_0x0c06b0e8(4,uVar2,0x2c6bf31a,0x2c6b940e);
  return;
}


