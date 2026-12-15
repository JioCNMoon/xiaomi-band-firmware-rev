// FUN_0c34f5c0 @ 0xc34f5c0  (thumb)

char FUN_0c34f5c0(undefined4 *param_1,undefined4 *param_2,undefined1 param_3,undefined1 param_4)

{
  char cVar1;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined2 uStack_29c;
  undefined1 uStack_29a;
  undefined1 uStack_299;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack_2a0 = *param_2;
    uStack_29c = *(undefined2 *)(param_2 + 1);
    uStack_2a8 = param_1[2];
    uStack_2a4 = 0;
    uStack_29a = param_3;
    uStack_299 = param_4;
    cVar1 = FUN_0c34ba98(*param_1,auStack_2e4,0x92);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


