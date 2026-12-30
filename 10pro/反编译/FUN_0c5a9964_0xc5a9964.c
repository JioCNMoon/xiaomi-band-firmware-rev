// FUN_0c5a9964 @ 0xc5a9964  (thumb)

void FUN_0c5a9964(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uStack00000094;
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
  uint uStack_10;
  
  uStack00000094 = param_1 >> 0x1f;
  puVar4 = (undefined4 *)(uStack00000094 >> 0x11);
  *puVar4 = param_4;
  puVar4[1] = puVar4;
  uStack_10 = uStack00000094;
  pcVar2 = (char *)func_0x0c4c8310(0,param_3 << 0x1f);
  cVar1 = *pcVar2;
  lStack_a8 = FUN_0c131664(0);
  if (lStack_a8 != -1) {
    FUN_0c1349ac(&lStack_a8,auStack_94);
    uStack_a0 = *(undefined4 *)(pcVar2 + 8);
    uStack_9c = *(undefined4 *)(pcVar2 + 0xc);
    FUN_0c1349ac(&uStack_a0,auStack_68);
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
    FUN_0c5a7364(cVar1);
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
      FUN_0c9dabbc(*puRam2011fa1c,puRam2011fa1c[1],puRam2011fa1c[2]);
    }
    if (cVar1 == '\x03') {
      uRam2011fa18 = FUN_0c125c38(0x2cbe6d24);
      uVar3 = 0x50000;
    }
    else if (cVar1 == '\x04') {
      uRam2011fa18 = FUN_0c125c38(0x2cbe6d34);
      uVar3 = 0x50001;
    }
    else {
      FUN_0c130d20(3,0x2cbe6f18,0x2cb8d474,0x2cd3e16c);
      uVar3 = 0;
    }
    FUN_0c9d9ba8(uVar3,auStack_3c);
  }
  return;
}


