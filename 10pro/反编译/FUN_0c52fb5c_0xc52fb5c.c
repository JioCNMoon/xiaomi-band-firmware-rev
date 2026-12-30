// FUN_0c52fb5c @ 0xc52fb5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c52fb5c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = uRam201195c8;
  func_0x0c4c8a30(uRam201195c8);
  if (uRam201195c4 < 2) {
    uVar4 = 0x1e;
  }
  else {
    uVar4 = 4;
  }
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar2,0x2cbcb25c);
  func_0x0c4c9188(uVar2,2,0,uVar4);
  func_0x0c4c8628(uVar2,0x80);
  uVar4 = func_0x0c4c8f30(uVar1);
  uVar3 = FUN_0c125c38(0x2cbcb288);
  func_0x0c4c9490(uVar4,uVar3);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  FUN_0c3ff898(uVar4,0x2010cf1c,0xff,0);
  if (cRam201195c0 == '\0') {
    func_0x0c4c8628(uVar4,0x172,0xd5);
  }
  else {
    func_0x0c4c8628(uVar4,0x172,0x90);
  }
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c8ef0(uVar4,uVar2,0xe,0,0x10);
  uVar2 = FUN_0c988474(uVar1);
  func_0x0c4c8628(uVar2,0xf0,0x60);
  func_0x0c4c8ef0(uVar2,uVar4,0xe,0,0x14);
  func_0x0c4c8cb8(uVar2,0xffffff,0);
  func_0x0c4c83f8(uVar2,0x33,0);
  uVar4 = FUN_0c125c38(0x2cbcb2a4);
  FUN_0c988688(uVar2,uVar4);
  func_0x0c4c83f0(uVar2,&UNK_0c5efb31,7,0);
  if (uRam201195c4 == 1) {
    uRam201195c2 = 0;
  }
  else {
    uVar4 = FUN_0c988474(uVar1);
    func_0x0c4c8628(uVar4,0xf0,0x60);
    if (cRam201195c0 == '\0') {
      func_0x0c4c9188(uVar4,1,0x71,0x1e5);
    }
    else {
      func_0x0c4c9188(uVar4,1,0x71,0x1a0);
    }
    func_0x0c4c8cb8(uVar4,0xffffff,0);
    func_0x0c4c83f8(uVar4,0x33,0);
    uVar2 = FUN_0c125c38(0x2cbcb2c0);
    FUN_0c988688(uVar4,uVar2);
    func_0x0c4c83f0(uVar4,&UNK_0c5efb15,7,0);
    uVar4 = FUN_0c988474(uVar1);
    func_0x0c4c8628(uVar4,0xf0,0x60);
    if (cRam201195c0 == '\0') {
      func_0x0c4c9188(uVar4,1,0x71,0x24d);
    }
    else {
      func_0x0c4c9188(uVar4,1,0x71,0x208);
    }
    func_0x0c4c8cb8(uVar4,0xffffff,0);
    func_0x0c4c83f8(uVar4,0x33,0);
    uVar2 = FUN_0c125c38(0x2cbcb2d8);
    FUN_0c988688(uVar4,uVar2);
    func_0x0c4c83f0(uVar4,_FUN_0c52fd8c,7,0);
    uRam201195c2 = 1;
  }
  FUN_0c9b68fc(uVar1);
  return;
}


