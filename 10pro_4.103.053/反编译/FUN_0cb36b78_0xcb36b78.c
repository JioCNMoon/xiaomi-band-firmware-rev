// FUN_0cb36b78 @ 0xcb36b78  (thumb)

undefined4 FUN_0cb36b78(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_128;
  undefined1 auStack_124 [256];
  int aiStack_24 [2];
  
  aiStack_24[0] = 0x600;
  iVar1 = FUN_0c61c1d8();
  if (iVar1 == 0) {
    FUN_0cb2a138(0x2cd1bb10,0x2cd11cc8,0x2cd1bb00,0x2ce99134,0x50);
    uVar4 = 0x1e;
  }
  else {
    func_0x0cbbb510(iVar1,0,aiStack_24[0]);
    iVar2 = FUN_0cb36918(iVar1,aiStack_24);
    if ((iVar2 < 0) || (aiStack_24[0] == 0)) {
      FUN_0cb2a138(0x2cd1b158,0x2cd11cc8,0x2cd1bb00,0x2ce99134,0x57);
      FUN_0c61c250(iVar1);
      uVar4 = 5;
    }
    else {
      iVar2 = FUN_0cb1a350(iVar1);
      if (iVar2 == 0) {
        FUN_0cb2a138(0x2cd1b18c,0x2cd11cc8,0x2cd1bb00,0x2ce99134,0x5f);
        FUN_0c61c250(iVar1);
        uVar4 = 0x1d;
      }
      else {
        iVar3 = FUN_0cb1a37c(iVar2,0x2cd1b1c4);
        if (iVar3 == 0) {
          FUN_0cb19f08(iVar2);
          FUN_0cb2a138(0x2cd1b1d8,0x2cd11cc8,0x2cd1bb00,0x2ce99134,0x67);
          FUN_0c61c250(iVar1);
          uVar4 = 99;
        }
        else {
          FUN_0cb1a3e8(iVar2,0x2cd1b1c4);
          FUN_0cb19f08(iVar2);
          FUN_0cb1a458();
          uVar4 = FUN_0cb1a458();
          FUN_0cb1a390(uVar4,0x2cd1bb8c,iVar3);
          uVar5 = FUN_0cb1a410(0x2cd11f78);
          FUN_0cb1a390(uVar4,0x2cd1b23c,uVar5);
          iVar2 = FUN_0cb1a37c(param_1,0x2cd132bc);
          uVar5 = FUN_0cb1a458();
          uVar6 = FUN_0cb1a410(*(undefined4 *)(iVar2 + 0x10));
          FUN_0cb1a390(uVar5,0x2cd132bc,uVar6);
          iVar2 = FUN_0cb1a35c(uVar5);
          FUN_0cb19f08(uVar5);
          if (iVar2 == 0) {
            FUN_0cb2a138(0x2cd11cd0,0x2cd11cc8,0x2cd1bb00,0x2ce99134,0x7c);
            FUN_0c61c250(iVar1);
            uVar4 = 0x1d;
          }
          else {
            uVar5 = FUN_0cb1a410(iVar2);
            FUN_0cb1a390(uVar4,0x2cd1bba4,uVar5);
            uVar5 = FUN_0cb1a410(0x2cd1b25c);
            FUN_0cb1a390(uVar4,0x2cd1b274,uVar5);
            func_0x0cbbb510(auStack_124,0,0x100);
            uStack_128 = 0x100;
            uVar5 = func_0x0cbbb1f8(iVar2);
            iVar3 = FUN_0cb374bc(iVar2,uVar5,auStack_124,&uStack_128);
            if (iVar3 < 0) {
              FUN_0cb2a138(0x2cd1bb54,0x2cd11cc8,0x2cd1bb00,0x2ce99134,0x86);
              FUN_0cb1a490(iVar2);
              FUN_0c61c250(iVar1);
              uVar4 = 0x10;
            }
            else {
              FUN_0cb1a490(iVar2);
              uVar5 = FUN_0cb1a410(auStack_124);
              FUN_0cb1a390(uVar4,0x2cd1b288,uVar5);
              FUN_0cb1a390(param_1,0x2cd1bbb8,uVar4);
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


