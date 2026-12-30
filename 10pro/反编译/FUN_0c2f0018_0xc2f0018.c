// FUN_0c2f0018 @ 0xc2f0018  (thumb)

char FUN_0c2f0018(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  char cStack_2c0;
  undefined4 uStack_290;
  undefined2 uStack_28c;
  
  if (param_1 != 0) {
    uStack_290 = *param_2;
    uStack_28c = *(undefined2 *)(param_2 + 1);
    cVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x60);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c0;
    }
    return cVar1;
  }
  return '\a';
}


