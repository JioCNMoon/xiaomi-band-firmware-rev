// FUN_0c2efda0 @ 0xc2efda0  (thumb)

undefined1 FUN_0c2efda0(int param_1,undefined4 *param_2,undefined1 param_3)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  undefined1 uStack_2c0;
  undefined4 uStack_290;
  undefined2 uStack_28c;
  undefined1 uStack_28a;
  
  if (param_1 == 0) {
    return 0;
  }
  uStack_290 = *param_2;
  uStack_28c = *(undefined2 *)(param_2 + 1);
  uStack_28a = param_3;
  cVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x5c);
  if (cVar1 == '\0') {
    return uStack_2c0;
  }
  return 0;
}


