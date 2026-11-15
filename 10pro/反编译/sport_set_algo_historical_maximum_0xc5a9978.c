// sport_set_algo_historical_maximum @ 0xc5a9978  (FUN_0c3a2658)

void sport_set_algo_historical_maximum(void)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  longlong lStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_94 [12];
  int iStack_88;
  undefined1 auStack_68 [12];
  int iStack_5c;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  pcVar2 = (char *)func_0x0c4c8310();
  cVar1 = *pcVar2;
  lStack_a8 = func_0x0c131664(0);
  if (lStack_a8 != -1) {
    func_0x0c1349ac(&lStack_a8,auStack_94);
    uStack_a0 = *(undefined4 *)(pcVar2 + 8);
    uStack_9c = *(undefined4 *)(pcVar2 + 0xc);
    func_0x0c1349ac(&uStack_a0,auStack_68);
    if (cVar1 == '\x03') {
      uVar3 = 0xc;
    }
    else if (cVar1 == '\x04') {
      uVar3 = 0xd;
    }
    else if (cVar1 == '\x05') {
      uVar3 = 0xe;
    }
    else {
      uVar3 = 0;
    }
    func_0x0c5a7364(cVar1);
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_36 = 5;
    if (iStack_88 == iStack_5c) {
      uStack_38 = 3;
    }
    else {
      uStack_38 = 0;
    }
    uStack_30 = uVar3;
    if (puRam2011fa1c != (undefined4 *)0x0) {
      func_0x0c9dabbc(*puRam2011fa1c,puRam2011fa1c[1],puRam2011fa1c[2]);
    }
    if (cVar1 == '\x03') {
      uRam2011fa18 = func_0x0c125c38(0x2cbe6d24);
      uVar3 = 0x50000;
    }
    else if (cVar1 == '\x04') {
      uRam2011fa18 = func_0x0c125c38(0x2cbe6d34);
      uVar3 = 0x50001;
    }
    else {
      func_0x0c130d20(3,0x2cbe6f18,0x2cb8d474,0x2cd3e16c);
      uVar3 = 0;
    }
    func_0x0c9d9ba8(uVar3,auStack_3c);
  }
  return;
}


