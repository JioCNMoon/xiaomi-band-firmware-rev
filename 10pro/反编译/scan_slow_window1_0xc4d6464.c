// scan_slow_window1 @ 0xc4d6464  (FUN_0c3a2658)

void scan_slow_window1(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  
  if (*param_1 == 2) {
    iVar2 = func_0x0c4ba58c(10);
    if (iVar2 - 0x2c4U < 3) {
      func_0x0c4de3d8();
      return;
    }
    cVar1 = func_0x0c4ba58c(0);
    if (cVar1 == '\x04') {
      func_0x0c130d20(6,0x2cbb8004,0x2cb7aa24,0x2cd29c48);
      return;
    }
    func_0x0c981584(0xf0009,0,1);
    if (cVar1 == '\x02') {
      func_0x0c130d20(6,0x2cbb8024,0x2cb7aa24,0x2cd29c48);
      func_0x0c4bbb60();
      iVar2 = func_0x0c4ba038();
      if (iVar2 != 0) {
        func_0x0c4dd818(uRam20114b0c,uRam20114b08);
      }
      func_0x0c4bd0a4(1,1,0,3);
      return;
    }
    if (cVar1 == '\x03') {
      func_0x0c130d20(6,0x2cbb8040,0x2cb7aa24,0x2cd29c48);
      iVar2 = func_0x0c4ba1b8();
      if (iVar2 != 0) {
        func_0x0c4dd7e8();
      }
      func_0x0c4bbdac();
      func_0x0c4bd0a4(1,1,0,4);
      return;
    }
  }
  else if (*param_1 == 3) {
    lVar3 = func_0x0c4ba58c(0);
    if (lVar3 != 4) {
      (*pcRam200eb6f0)(1);
      return;
    }
    func_0x0c130d20(6,0x2cbb8004,0x2cb7aa24,0x2cd29c28,param_4);
    return;
  }
  return;
}


