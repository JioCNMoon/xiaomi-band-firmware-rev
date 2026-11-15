//  @ 0xc2cb200  (thumb)

void FUN_0c2cb200(uint param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined1 auStack_4dc [4];
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4b0;
  undefined1 auStack_4ac [60];
  uint auStack_470 [2];
  undefined1 auStack_468 [4];
  undefined4 uStack_464;
  undefined4 *puStack_460;
  undefined4 *puStack_45c;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined *puStack_438;
  undefined *puStack_428;
  undefined *puStack_424;
  char *pcStack_41c;
  undefined4 uStack_418;
  undefined1 auStack_414 [1020];
  
  pcVar2 = (char *)func_0x0c071170(0x20);
  if (pcVar2 == (char *)0x0) {
    func_0x0c06b0e8(3,0x2c6d6f10,0x2c6d95d3,0x2c6dccf7);
  }
  else {
    func_0x0c1ba740(pcVar2,param_2,0x20);
    uStack_4b0 = 0;
    func_0x0c4349c0(auStack_4ac,0,0x3c);
    if (param_1 != 0) {
      param_1 = (uint)*(ushort *)(param_1 + 0x90);
    }
    func_0x0c06b0e8(6,0x2c689c8b,0x2c6e44b8,0x2c6dccf7,param_1);
    uStack_4e8 = *(undefined4 *)(pcVar2 + 8);
    uStack_4e4 = *(undefined4 *)(pcVar2 + 0xc);
    func_0x0c0712d4(&uStack_4e8,auStack_4dc);
    uStack_418 = 0;
    func_0x0c4349c0(auStack_414,0,0x3fc);
    if (((param_1 & 0xfffffffd) == 0) || (param_1 == 5)) {
      func_0x0c4349c0(auStack_468,0,0x50);
      auStack_470[0] = (uint)uRam200d00e8;
      uRam200d00e8 = uRam200d00e8 + 1;
      auStack_470[0] = auStack_470[0] | 0x80000000;
      auStack_470[1] = 2;
      uVar3 = func_0x0c0645fa(0x2c6b63d1,0x2c6b63d1,pcVar2[0x11]);
      func_0x0c068350(&uStack_4b0,0x40,uVar3,pcVar2[0x11]);
      puStack_460 = &uStack_4b0;
      if (*pcVar2 == '\x03') {
        uStack_464 = func_0x0c0645e0(0x2c6da6e3);
        cVar1 = pcVar2[0x10];
        uVar4 = 0x2c6da700;
        uVar3 = 0x2c6da719;
      }
      else {
        uStack_464 = func_0x0c0645e0(0x2c6da6f2);
        cVar1 = pcVar2[0x10];
        uVar4 = 0x2c6da731;
        uVar3 = 0x2c6da74a;
      }
      uVar3 = func_0x0c0645fa(uVar3,uVar4,cVar1);
      func_0x0c068350(&uStack_418,0x400,uVar3,uStack_4d4,uStack_4d8,pcVar2[0x10]);
      uStack_454 = 0x2c6d19f8;
      uStack_450 = 0x2c6db7e5;
      puStack_428 = &UNK_0c34c5dd;
      puStack_424 = &UNK_0c347081;
      puStack_438 = &UNK_0c3470bd;
      puStack_45c = &uStack_418;
      pcStack_41c = pcVar2;
      func_0x0c471f28(auStack_470);
    }
  }
  return;
}


