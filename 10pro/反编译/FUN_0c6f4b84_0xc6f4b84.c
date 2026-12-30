// FUN_0c6f4b84 @ 0xc6f4b84  (thumb)

undefined4 FUN_0c6f4b84(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [252];
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  iStack_24 = 0x600;
  iStack_c = FUN_0c4161a0(0x600);
  if (iStack_c == 0) {
    FUN_0c6f2da4(0x2cd8d424,0x2cd8d41c,0x2cd8d40e,0x2cd8d84c,0xd);
    uVar2 = 0x1e;
  }
  else {
    func_0x0c4c8980(iStack_c,0,iStack_24);
    iVar1 = FUN_0c6f4b10(iStack_c,&iStack_24);
    if ((iVar1 < 0) || (iStack_24 == 0)) {
      FUN_0c6f2da4(0x2cd8d468,0x2cd8d41c,0x2cd8d40e,0x2cd8d84c,0x14);
      FUN_0c4161e4(iStack_c);
      uVar2 = 5;
    }
    else {
      iStack_10 = 0;
      iStack_10 = FUN_0c6eaf78(iStack_c);
      if (iStack_10 == 0) {
        FUN_0c6f2da4(0x2cd8d49c,0x2cd8d41c,0x2cd8d40e,0x2cd8d84c,0x1c);
        FUN_0c4161e4(iStack_c);
        uVar2 = 0x1d;
      }
      else {
        iStack_14 = FUN_0c6ebba0(iStack_10,0x2cd8d4d4);
        if (iStack_14 == 0) {
          if (iStack_10 != 0) {
            FUN_0c6e9fa4(iStack_10);
          }
          FUN_0c6f2da4(0x2cd8d4e8,0x2cd8d41c,0x2cd8d40e,0x2cd8d84c,0x24);
          FUN_0c4161e4(iStack_c);
          uVar2 = 99;
        }
        else {
          FUN_0c6ebd92(iStack_10,0x2cd8d4d4);
          if (iStack_10 != 0) {
            FUN_0c6e9fa4(iStack_10);
          }
          FUN_0c6ebcf4(param_1,0x2cd8d4d4,iStack_14);
          uVar2 = FUN_0c6ebde0(0x2cd8d518);
          FUN_0c6ebcf4(param_1,0x2cd8d520,uVar2);
          iStack_18 = FUN_0c6ebba0(param_1,0x2cd8d530);
          uStack_1c = 0;
          uStack_1c = FUN_0c6ebe28();
          uVar2 = FUN_0c6ebde0(*(undefined4 *)(iStack_18 + 0x10));
          FUN_0c6ebcf4(uStack_1c,0x2cd8d530,uVar2);
          iStack_20 = FUN_0c6eb090(uStack_1c);
          FUN_0c6e9fa4(uStack_1c);
          if (iStack_20 == 0) {
            FUN_0c6f2da4(0x2cd8d53c,0x2cd8d41c,0x2cd8d40e,0x2cd8d84c,0x36);
            FUN_0c4161e4(iStack_c);
            uVar2 = 0x1d;
          }
          else {
            uVar2 = FUN_0c6ebde0(iStack_20);
            FUN_0c6ebcf4(param_1,0x2cd8d578,uVar2);
            uVar2 = FUN_0c6ebde0(0x2cd8d588);
            FUN_0c6ebcf4(param_1,0x2cd8d5a0,uVar2);
            uStack_124 = 0;
            func_0x0c4c8980(auStack_120,0,0xfc);
            uStack_128 = 0x100;
            uVar2 = func_0x0c4c85b0(iStack_20);
            iVar1 = FUN_0c6f54fc(iStack_20,uVar2,&uStack_124,&uStack_128);
            if (iVar1 < 0) {
              FUN_0c6f2da4(0x2cd8d5b4,0x2cd8d41c,0x2cd8d40e,0x2cd8d84c,0x40);
              if (iStack_20 != 0) {
                FUN_0c6ebe74(iStack_20);
              }
              FUN_0c4161e4(iStack_c);
              uVar2 = 0x10;
            }
            else {
              if (iStack_20 != 0) {
                FUN_0c6ebe74(iStack_20);
              }
              uVar2 = FUN_0c6ebde0(&uStack_124);
              FUN_0c6ebcf4(param_1,0x2cd8d5ec,uVar2);
              FUN_0c4161e4(iStack_c);
              uVar2 = 0;
            }
          }
        }
      }
    }
  }
  return uVar2;
}


