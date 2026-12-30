// FUN_0c6f02b4 @ 0xc6f02b4  (thumb)

undefined4 FUN_0c6f02b4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  iStack_c = FUN_0c6f1ad8();
  if (iStack_c == 0xa5) {
    FUN_0c6f2da4(0x2cd8a1a8,0x2cd89440,0x2cd89424,0x2cd8aa28,0x20f);
    iVar1 = FUN_0c6f0144(param_1);
    if (iVar1 == 0) {
      FUN_0c6f2da4(0x2cd8a1d0,0x2cd89440,0x2cd89424,0x2cd8aa28,0x214);
      FUN_0c6f2da4(0x2cd89fa4,0x2cd89464,0x2cd89424,0x2cd8aa28,0x215,2);
      uRam20137764 = 2;
      uRam20137765 = 2;
      (*pcRam20137760)(0x20137764);
      uVar2 = 99;
    }
    else {
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      iVar1 = FUN_0c6ef990(param_1,&uStack_2c,&uStack_3c);
      if (((iVar1 == 0) || (iVar1 = FUN_0c6efcb0(param_1,&uStack_2c), iVar1 == 0)) ||
         ((char)uStack_2c != '\0')) {
        FUN_0c6f2da4(0x2cd89d90,0x2cd89440,0x2cd89424,0x2cd8aa28,0x229,&uStack_2c);
        FUN_0c6f2da4(0x2cd8a22c,0x2cd89440,0x2cd89424,0x2cd8aa28,0x22a,&uStack_3c);
        func_0x0c4c7f10(0x201388e0,&uStack_2c);
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        iStack_60 = 0x20;
        FUN_0c6f4a96(&uStack_5c,&iStack_60);
        *(undefined1 *)((int)&uStack_5c + iStack_60) = 0;
        FUN_0c6f2da4(0x2cd896a0,0x2cd89440,0x2cd89424,0x2cd8aa28,0x232,&uStack_5c);
        func_0x0c4c7f10(0x20138920,&uStack_5c);
        uStack_64 = 0x80;
        FUN_0c6ef7e0(&uStack_2c,&uStack_5c,0x20137800,&uStack_64);
        if (uStack_64 < 0x80) {
          *(undefined1 *)(uStack_64 + 0x20137800) = 0;
        }
        uVar2 = 0x20137800;
        uVar3 = uStack_64;
        FUN_0c6f2da4(0x2cd8a0ec,0x2cd89440,0x2cd89424,0x2cd8aa28,0x23b,uStack_64,0x20137800);
        if (pcRam20137754 == (code *)0x0) {
          FUN_0c6f2da4(0x2cd8a120,0x2cd89464,0x2cd89424,0x2cd8aa28,0x240,uVar3,uVar2);
          uVar2 = 99;
        }
        else {
          (*pcRam20137754)(0x20137800,uStack_64);
          FUN_0c6f2da4(0x2cd8a160,0x2cd89440,0x2cd89424,0x2cd8aa28,0x246,uVar3,uVar2);
          uRam20137764 = 1;
          uRam20137765 = 0;
          (*pcRam20137760)(0x20137764);
          uVar2 = 0;
        }
      }
      else {
        FUN_0c6f2da4(0x2cd8a204,0x2cd89440,0x2cd89424,0x2cd8aa28,0x226);
        FUN_0c6f2da4(0x2cd89fa4,0x2cd89464,0x2cd89424,0x2cd8aa28,0x227,4);
        uRam20137764 = 2;
        uRam20137765 = 4;
        (*pcRam20137760)(0x20137764);
        uVar2 = 99;
      }
    }
  }
  else {
    FUN_0c6f2da4(0x2cd8a184,0x2cd89440,0x2cd89424,0x2cd8aa28,0x20c);
    FUN_0c6f2da4(0x2cd89fa4,0x2cd89464,0x2cd89424,0x2cd8aa28,0x20d,1);
    uRam20137764 = 2;
    uRam20137765 = 1;
    (*pcRam20137760)(0x20137764);
    uVar2 = 99;
  }
  return uVar2;
}


