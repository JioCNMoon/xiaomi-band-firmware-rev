// FUN_0c2efc04 @ 0xc2efc04  (thumb)

char FUN_0c2efc04(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined1 auStack_2dc [12];
  char cStack_2d0;
  undefined1 auStack_2a0 [68];
  undefined4 uStack_25c;
  undefined2 uStack_258;
  
  func_0x0c4c8980(auStack_2dc,0,0x2c4);
  if (param_1 != 0) {
    uStack_25c = *param_2;
    uStack_258 = *(undefined2 *)(param_2 + 1);
    cVar1 = FUN_0c2ec47c(param_1,auStack_2dc,0x57);
    if (cVar1 == '\0') {
      if (0x3e < param_4) {
        param_4 = 0x3f;
      }
      FUN_0c130ab8(param_3,auStack_2a0,param_4);
      if (cStack_2d0 != '\0') {
        cStack_2d0 = '\x01';
      }
      return cStack_2d0;
    }
  }
  return '\0';
}


