// FUN_0c724e06 @ 0xc724e06  (thumb)

void FUN_0c724e06(void)

{
  int in_r3;
  undefined4 auStack_1c [2];
  
  if (*(char *)(in_r3 + 4) == '\0') {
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


