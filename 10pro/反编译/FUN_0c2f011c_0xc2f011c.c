// FUN_0c2f011c @ 0xc2f011c  (thumb)

char FUN_0c2f011c(int param_1,undefined4 *param_2,undefined1 param_3,undefined1 param_4,
                 undefined4 param_5)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  char cStack_2c0;
  undefined4 uStack_290;
  undefined2 uStack_28c;
  undefined1 uStack_28a;
  undefined1 uStack_289;
  undefined4 uStack_288;
  
  if (param_1 != 0) {
    uStack_290 = *param_2;
    uStack_28c = *(undefined2 *)(param_2 + 1);
    uStack_288 = param_5;
    uStack_28a = param_3;
    uStack_289 = param_4;
    cVar1 = FUN_0c2ec47c(param_1,auStack_2cc,100);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c0;
    }
    return cVar1;
  }
  return '\a';
}


