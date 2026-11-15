// FUN_0c2f1060 @ 0xc2f1060  (FUN_0c3a2658)

char FUN_0c2f1060(int param_1,undefined4 *param_2,undefined1 param_3,undefined4 param_4,
                    uint param_5)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_298;
  undefined2 uStack_294;
  undefined1 uStack_292;
  uint uStack_290;
  undefined1 auStack_28c [636];
  
  if ((param_1 != 0) && (param_5 < 0x101)) {
    uStack_298 = *param_2;
    uStack_294 = *(undefined2 *)(param_2 + 1);
    uStack_290 = param_5;
    uStack_292 = param_3;
    func_0x0c4c8db0(auStack_28c,param_4,param_5);
    cVar1 = func_0x0c2ec47c(param_1,auStack_2d4,0xcb);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c8;
    }
    return cVar1;
  }
  return '\a';
}


