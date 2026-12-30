// FUN_0c6f31b0 @ 0xc6f31b0  (thumb)

undefined4 FUN_0c6f31b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined1 auStack_478 [96];
  undefined4 uStack_418;
  undefined1 auStack_414 [1020];
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  if (((param_2 == 0) || (param_1 == 0)) || (param_3 == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    uStack_418 = 0;
    func_0x0c4c8980(auStack_414,0,0x3fc);
    iStack_c = FUN_0c130bb0(param_1,0x3f);
    if (iStack_c == 0) {
      uVar3 = 0xfffffffd;
    }
    else {
      iStack_c = iStack_c + 1;
      uStack_47c = 0;
      func_0x0c4c8980(auStack_478,0,0x60);
      func_0x0c4c7f10(&uStack_47c,param_2);
      iVar1 = func_0x0c4c85b0(&uStack_47c);
      *(undefined2 *)(auStack_478 + iVar1 + -4) = uRam2cd8b8c4;
      iStack_10 = FUN_0c13083c(iStack_c,&uStack_47c);
      if (iStack_10 == 0) {
        uVar3 = 0xfffffffe;
      }
      else {
        iVar1 = func_0x0c4c85b0(&uStack_47c);
        iStack_10 = iStack_10 + iVar1;
        iStack_14 = FUN_0c130bb0(iStack_10,0x26);
        if (iStack_14 == 0) {
          uVar2 = func_0x0c4c85b0(iStack_10);
          if (0x3ff < uVar2) {
            return 0xffffffff;
          }
          func_0x0c4c7f10(&uStack_418,iStack_10);
        }
        else {
          uStack_18 = iStack_14 - iStack_10;
          if (0x400 < uStack_18) {
            return 0xffffffff;
          }
          func_0x0c4c8db0(&uStack_418,iStack_10,uStack_18);
          auStack_414[uStack_18 - 4] = 0;
        }
        uStack_480 = 0;
        uVar3 = func_0x0c4c85b0(&uStack_418);
        FUN_0c6f3180(&uStack_418,uVar3,param_3,&uStack_480);
        FUN_0c6f2da4(0x2cd8b918,0x2cd8b910,0x2cd8b8fa,0x2cd8b94c,0x70,uStack_480);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


