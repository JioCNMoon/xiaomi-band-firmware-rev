// FUN_0c2ef338 @ 0xc2ef338  (thumb)

undefined1 FUN_0c2ef338(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  undefined1 uStack_2c0;
  undefined4 uStack_290;
  undefined2 uStack_28c;
  
  if (param_1 == 0) {
    return 0;
  }
  uStack_290 = *param_2;
  uStack_28c = *(undefined2 *)(param_2 + 1);
  cVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x10);
  if (cVar1 == '\0') {
    return uStack_2c0;
  }
  return 0;
}


