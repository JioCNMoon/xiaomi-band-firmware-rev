// FUN_0c2ef7c4 @ 0xc2ef7c4  (thumb)

char FUN_0c2ef7c4(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_298;
  undefined2 uStack_294;
  undefined1 uStack_292;
  
  if (param_1 != 0) {
    cVar1 = FUN_0c2ec47c(param_1,auStack_2d4,0x36);
    if ((cVar1 == '\0') && (cVar1 = cStack_2c8, cStack_2c8 == '\0')) {
      *param_3 = uStack_292;
      *param_2 = uStack_298;
      *(undefined2 *)(param_2 + 1) = uStack_294;
    }
    return cVar1;
  }
  return '\a';
}


