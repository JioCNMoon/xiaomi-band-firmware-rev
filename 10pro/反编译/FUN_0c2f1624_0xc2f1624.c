// FUN_0c2f1624 @ 0xc2f1624  (thumb)

char FUN_0c2f1624(int param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  char cStack_2c0;
  undefined4 uStack_28c;
  undefined2 uStack_288;
  undefined2 uStack_286;
  
  if (param_1 != 0) {
    uStack_28c = *param_3;
    uStack_288 = *(undefined2 *)(param_3 + 1);
    uStack_286 = param_4;
    cVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0xf7);
    if (cVar1 == '\0' && cStack_2c0 == '\0') {
      cStack_2c0 = '\0';
    }
    return cStack_2c0;
  }
  return '\a';
}


