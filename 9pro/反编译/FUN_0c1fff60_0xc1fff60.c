//  @ 0xc1fff60  (thumb)

void FUN_0c1fff60(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  
  func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c6949b1);
  pcVar2 = *(char **)(param_1 + 0x18);
  if (*pcVar2 == '\a') {
    if (*(short *)(pcVar2 + 2) == 9) {
      if (pcVar2[4] != '\x04') {
        return;
      }
      func_0x0c06b0e8(4,0x2c691d02,0x2c68a8b2,0x2c6949b1,**(undefined2 **)(pcVar2 + 8));
      func_0x0c4e3ab0(*(undefined2 **)(pcVar2 + 8) + 1,**(undefined2 **)(pcVar2 + 8));
      return;
    }
    uVar1 = 0x2c691cd7;
  }
  else {
    uVar1 = 0x2c691cb4;
  }
  func_0x0c06b0e8(4,uVar1,0x2c68a8b2,0x2c6949b1);
  return;
}


