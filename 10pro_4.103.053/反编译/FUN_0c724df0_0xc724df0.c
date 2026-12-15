// FUN_0c724df0 @ 0xc724df0  (thumb)

void FUN_0c724df0(int param_1)

{
  char *pcVar1;
  undefined4 auStack_1c [2];
  
  if ((((param_1 != 0) && (pcVar1 = *(char **)(param_1 + 0x114), pcVar1 != (char *)0x0)) &&
      (*(int *)(param_1 + 0x118) != 0)) && (*pcVar1 == '\x01')) {
    if (pcVar1[4] == '\0') {
      FUN_0ca4ef40(6,0,0x2cc80d4c,0x2cc805e4,0x2cdd78c0);
      FUN_0c7257f0();
      auStack_1c[0] = 2;
      FUN_0ca4ef40(6,0,0x2cc80d2c,0x2cc805e4,0x2cdd78ec,2);
      FUN_0c5f5820(uRam2010bf18,0,auStack_1c);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc80d04,0x2cc805e4,0x2cdd78c0);
      auStack_1c[0] = 0xffffffff;
      FUN_0ca4ef40(6,0,0x2cc80d2c,0x2cc805e4,0x2cdd78ec,0xffffffff);
      FUN_0c5f5820(uRam2010bf18,0,auStack_1c);
    }
    return;
  }
  return;
}


