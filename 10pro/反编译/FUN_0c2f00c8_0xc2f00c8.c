// FUN_0c2f00c8 @ 0xc2f00c8  (FUN_0c3a2658)

char FUN_0c2f00c8(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                   uint param_5)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  uint uStack_298;
  undefined1 auStack_294 [64];
  undefined4 uStack_254;
  undefined2 uStack_250;
  
  if ((param_1 != 0) && (param_5 < 0x41)) {
    uStack_254 = *param_2;
    uStack_250 = *(undefined2 *)(param_2 + 1);
    func_0x0c4c8db0(auStack_294,param_4,param_5);
    uStack_298 = param_5;
    cVar1 = func_0x0c2ec47c(param_1,auStack_2d4,99);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c8;
    }
    return cVar1;
  }
  return '\a';
}


