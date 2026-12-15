// FUN_0cb3592c @ 0xcb3592c  (thumb)

undefined4 FUN_0cb3592c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uStack_948;
  undefined1 auStack_944 [256];
  undefined1 auStack_844 [32];
  int iStack_824;
  undefined1 auStack_820 [2052];
  
  func_0x0cbbb510(auStack_820,0,0x800);
  iStack_824 = 0x800;
  iVar1 = FUN_0cb358e0(auStack_820,&iStack_824);
  if ((iVar1 < 0) || (iStack_824 == 0)) {
    FUN_0cb2a138(0x2cd1b158,0x2cd11cc8,0x2cd1b14c,0x2ce98fd8,0xe);
    uVar4 = 5;
  }
  else {
    iVar1 = FUN_0cb1a350(auStack_820);
    if (iVar1 == 0) {
      FUN_0cb2a138(0x2cd1b18c,0x2cd11cc8,0x2cd1b14c,0x2ce98fd8,0x15);
      uVar4 = 0x1d;
    }
    else {
      iVar2 = FUN_0cb1a37c(iVar1,0x2cd1b1c4);
      if (iVar2 == 0) {
        FUN_0cb19f08(iVar1);
        FUN_0cb2a138(0x2cd1b1d8,0x2cd11cc8,0x2cd1b14c,0x2ce98fd8,0x1c);
        uVar4 = 99;
      }
      else {
        FUN_0cb1a3e8(iVar1,0x2cd1b1c4);
        iVar3 = FUN_0cb1a37c(iVar1,0x2cc13fdc);
        if (iVar3 == 0) {
          FUN_0cb19f08(iVar1);
          FUN_0cb2a138(0x2cd1b208,0x2cd11cc8,0x2cd1b14c,0x2ce98fd8,0x24);
          uVar4 = 99;
        }
        else {
          FUN_0cb1a3e8(iVar1,0x2cc13fdc);
          FUN_0cb19f08(iVar1);
          FUN_0cb1a390(param_1,0x2cd1b1c4,iVar2);
          uVar4 = FUN_0cb1a410(0x2cd11f78);
          FUN_0cb1a390(param_1,0x2cd1b23c,uVar4);
          iVar1 = FUN_0cb1a37c(param_1,0x2cd132bc);
          uVar4 = FUN_0cb1a458();
          uVar5 = FUN_0cb1a410(*(undefined4 *)(iVar1 + 0x10));
          FUN_0cb1a390(uVar4,0x2cd132bc,uVar5);
          iVar1 = FUN_0cb1a35c(uVar4);
          FUN_0cb19f08(uVar4);
          if (iVar1 == 0) {
            FUN_0cb19f08(iVar3);
            FUN_0cb2a138(0x2cd11cd0,0x2cd11cc8,0x2cd1b14c,0x2ce98fd8,0x3f);
            uVar4 = 0x1d;
          }
          else {
            uVar4 = FUN_0cb1a410(iVar1);
            FUN_0cb1a390(param_1,0x2cd1b24c,uVar4);
            uVar4 = FUN_0cb1a410(0x2cd1b25c);
            FUN_0cb1a390(param_1,0x2cd1b274,uVar4);
            func_0x0cbbb510(auStack_844,0,0x20);
            uVar5 = *(undefined4 *)(iVar3 + 0x10);
            uVar4 = func_0x0cbbb1f8(uVar5);
            FUN_0cb2a0b6(uVar5,auStack_844,uVar4);
            func_0x0cbbb510(auStack_944,0,0x100);
            uStack_948 = 0x100;
            uVar4 = func_0x0cbbb1f8(iVar1);
            uVar6 = func_0x0cbbb1f8(*(undefined4 *)(iVar3 + 0x10));
            iVar2 = FUN_0cb35e3c(iVar1,uVar4,auStack_844,uVar6 >> 1,auStack_944,&uStack_948);
            if (iVar2 < 0) {
              FUN_0cb19f08(iVar3);
              FUN_0cb1a490(iVar1);
              uVar4 = 0x10;
            }
            else {
              FUN_0cb19f08(iVar3);
              FUN_0cb1a490(iVar1);
              uVar4 = FUN_0cb1a410(auStack_944);
              FUN_0cb1a390(param_1,0x2cd1b288,uVar4);
              uVar4 = 0;
            }
          }
        }
      }
    }
  }
  return uVar4;
}


