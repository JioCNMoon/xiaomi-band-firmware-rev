// FUN_0cb36978 @ 0xcb36978  (thumb)

undefined4 FUN_0cb36978(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_120;
  undefined1 auStack_11c [256];
  int iStack_1c;
  
  iStack_1c = 0x600;
  iVar1 = FUN_0c61c1d8();
  if (iVar1 == 0) {
    FUN_0cb2a138(0x2cd1bb10,0x2cd11cc8,0x2cd1bb00,0x2ce9915c,0xd);
    uVar4 = 0x1e;
  }
  else {
    func_0x0cbbb510(iVar1,0,iStack_1c);
    iVar2 = FUN_0cb36918(iVar1,&iStack_1c);
    if ((iVar2 < 0) || (iStack_1c == 0)) {
      FUN_0cb2a138(0x2cd1b158,0x2cd11cc8,0x2cd1bb00,0x2ce9915c,0x14);
      FUN_0c61c250(iVar1);
      uVar4 = 5;
    }
    else {
      iVar2 = FUN_0cb1a350(iVar1);
      if (iVar2 == 0) {
        FUN_0cb2a138(0x2cd1b18c,0x2cd11cc8,0x2cd1bb00,0x2ce9915c,0x1c);
        FUN_0c61c250(iVar1);
        uVar4 = 0x1d;
      }
      else {
        iVar3 = FUN_0cb1a37c(iVar2,0x2cd1b1c4);
        if (iVar3 == 0) {
          FUN_0cb19f08(iVar2);
          FUN_0cb2a138(0x2cd1b1d8,0x2cd11cc8,0x2cd1bb00,0x2ce9915c,0x24);
          FUN_0c61c250(iVar1);
          uVar4 = 99;
        }
        else {
          FUN_0cb1a3e8(iVar2,0x2cd1b1c4);
          FUN_0cb19f08(iVar2);
          FUN_0cb1a390(param_1,0x2cd1b1c4,iVar3);
          uVar4 = FUN_0cb1a410(0x2cd11f78);
          FUN_0cb1a390(param_1,0x2cd1b23c,uVar4);
          iVar2 = FUN_0cb1a37c(param_1,0x2cd132bc);
          uVar4 = FUN_0cb1a458();
          uVar5 = FUN_0cb1a410(*(undefined4 *)(iVar2 + 0x10));
          FUN_0cb1a390(uVar4,0x2cd132bc,uVar5);
          iVar2 = FUN_0cb1a35c(uVar4);
          FUN_0cb19f08(uVar4);
          if (iVar2 == 0) {
            FUN_0cb2a138(0x2cd11cd0,0x2cd11cc8,0x2cd1bb00,0x2ce9915c,0x36);
            FUN_0c61c250(iVar1);
            uVar4 = 0x1d;
          }
          else {
            uVar4 = FUN_0cb1a410(iVar2);
            FUN_0cb1a390(param_1,0x2cd1b24c,uVar4);
            uVar4 = FUN_0cb1a410(0x2cd1b25c);
            FUN_0cb1a390(param_1,0x2cd1b274,uVar4);
            func_0x0cbbb510(auStack_11c,0,0x100);
            uStack_120 = 0x100;
            uVar4 = func_0x0cbbb1f8(iVar2);
            iVar3 = FUN_0cb374bc(iVar2,uVar4,auStack_11c,&uStack_120);
            if (iVar3 < 0) {
              FUN_0cb2a138(0x2cd1bb54,0x2cd11cc8,0x2cd1bb00,0x2ce9915c,0x40);
              FUN_0cb1a490(iVar2);
              FUN_0c61c250(iVar1);
              uVar4 = 0x10;
            }
            else {
              FUN_0cb1a490(iVar2);
              uVar4 = FUN_0cb1a410(auStack_11c);
              FUN_0cb1a390(param_1,0x2cd1b288,uVar4);
              FUN_0c61c250(iVar1);
              uVar4 = 0;
            }
          }
        }
      }
    }
  }
  return uVar4;
}


