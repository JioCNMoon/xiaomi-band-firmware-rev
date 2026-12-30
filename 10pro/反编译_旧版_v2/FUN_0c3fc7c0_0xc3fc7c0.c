// FUN_0c3fc7c0 @ 0xc3fc7c0  (FUN_0c3a2658)

void FUN_0c3fc7c0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  uVar2 = param_1;
  func_0x0c130d20(6,0x2cb86da8,0x2cb86d14,0x2cd193c4,param_1);
  iVar1 = func_0x0c31ae94(0x2cb86dd4,0);
  if (((iVar1 == 0) && (sRam2010c6d2 == 0x1c2)) ||
     ((iVar1 = func_0x0c31ae94(0x2cb86e28,0), iVar1 == 0 && (sRam2010c6d2 == 0x1c3)))) {
    func_0x0c130d20(6,0x2cb86df4,0x2cb86d14,0x2cd193c4,uVar2);
  }
  else {
    iVar1 = func_0x0c4c9518(param_1,0x2cb86e48);
    if (iVar1 == 0) {
      func_0x0c130d20(6,0x2cb86e68,0x2cb86d14,0x2cd193ac,uVar2);
      func_0x0c4753c0();
      return;
    }
    iVar1 = func_0x0c4c9518(param_1,0x2cb86e88);
    if (iVar1 == 0) {
      func_0x0c130d20(6,0x2cb86eb0,0x2cb86d3c,0x2cd193c4);
      func_0x0c130d20(6,0x2cb86ec4,0x2cb86d14,0x2cd19398);
      func_0x0c475490();
      func_0x0c981584(0x2202,0,1);
      return;
    }
    iVar1 = func_0x0c4c9518(param_1,0x2cb86ee4);
    if (iVar1 == 0) {
      func_0x0c130d20(6,0x2cb86f08,0x2cb86d14,0x2cd19380);
      func_0x0c981584(0x2203,0,1);
      return;
    }
    iVar1 = func_0x0c4c9518(param_1,0x2cb86f28);
    if (iVar1 == 0) {
      func_0x0c130d20(6,0x2cb86f40,0x2cb86d14,0x2cd19364);
      func_0x0c981584(0x2208,0,1);
    }
    else {
      iVar1 = func_0x0c4c9518(param_1,0x2cb86f5c);
      if (iVar1 == 0) {
        iVar1 = func_0x0c3ff560();
        if (iVar1 == 0) {
          func_0x0c130d20(6,0x2cb86f78,0x2cb86d3c,0x2cd193c4);
          return;
        }
        func_0x0c130d20(6,0x2cb86f88,0x2cb86d3c,0x2cd193c4);
        func_0x0c130d20(6,0x2cb86f98,0x2cb86d14,0x2cd19358);
        func_0x0c4c8980(auStack_3c,0,0x2c);
        uStack_36 = 0x25;
      }
      else {
        iVar1 = func_0x0c4c9518(param_1,0x2cb86fb0);
        if (iVar1 != 0) {
          iVar1 = func_0x0c4c9518(param_1,0x2cb87004);
          if (iVar1 == 0) {
            iVar1 = func_0x0c3ff560();
            if (iVar1 == 0) {
              func_0x0c130d20(6,0x2cb87024,0x2cb86d3c,0x2cd193c4);
              return;
            }
            func_0x0c130d20(6,0x2cb87034,0x2cb86d3c,0x2cd193c4);
            func_0x0c130d20(6,0x2cb87044,0x2cb86d14,0x2cd19334);
            func_0x0c4c8980(auStack_3c,0,0x2c);
            uStack_36 = 0x2d;
          }
          else {
            iVar1 = func_0x0c4c9518(param_1,0x2cb87064);
            if (iVar1 != 0) {
              return;
            }
            iVar1 = func_0x0c3ff560();
            if (iVar1 == 0) {
              func_0x0c130d20(6,0x2cb87080,0x2cb86d3c,0x2cd193c4);
              return;
            }
            func_0x0c130d20(6,0x2cb87090,0x2cb86d3c,0x2cd193c4);
            func_0x0c130d20(6,0x2cb870a0,0x2cb86d14,0x2cd19320);
            func_0x0c4c8980(auStack_3c,0,0x2c);
            uStack_36 = 0x21;
          }
          uStack_34 = 10;
          (*pcRam200eb6e8)(auStack_3c);
          return;
        }
        iVar1 = func_0x0c3ff560();
        if (iVar1 == 0) {
          func_0x0c130d20(6,0x2cb86fcc,0x2cb86d3c,0x2cd193c4);
          return;
        }
        func_0x0c130d20(6,0x2cb86fdc,0x2cb86d3c,0x2cd193c4);
        func_0x0c130d20(6,0x2cb86fec,0x2cb86d14,0x2cd1934c);
        func_0x0c4c8980(auStack_3c,0,0x2c);
        uStack_36 = 0x1e;
      }
      uStack_28 = 0xca46249;
      uStack_1c = 0xca462d9;
      (*pcRam200eb6e8)(auStack_3c);
    }
  }
  return;
}


