// FUN_0c648384 @ 0xc648384  (thumb)

void FUN_0c648384(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_48 [24];
  int iStack_30;
  undefined1 uStack_27;
  undefined4 uStack_18;
  
  iVar1 = func_0x0c597408();
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x34) != 0)) && (*(short *)(param_1 + 8) == 4)) {
    iVar1 = FUN_0c8a2ff8(uRam20106940,uRam20106944,0);
    if (iVar1 != 0) {
      FUN_0ca4ef40(6,0,0x2ccc3110,0x2ccc2e70,0x2cdfb1ec);
      iVar2 = func_0x0c596660(0xc);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc3098,0x2ccc2e70,0x2cdfb1ec);
        return;
      }
      func_0x0c597580(iVar2,0x70);
      iVar3 = func_0x0c596f40(iVar2);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc3134,0x2ccc2e70,0x2cdfb1ec);
      }
      else {
        func_0x0c595e00(iVar3,0,0x70);
        iVar1 = FUN_0c8a2228(iVar3,iVar1);
        if (iVar1 != 0) {
          func_0x0c596e18(auStack_48,0,0x28);
          auStack_48[0] = 7;
          uStack_27 = 0;
          iStack_30 = iVar2;
          FUN_0c8f7474(0x22,auStack_48,1);
          return;
        }
      }
      FUN_0c8a2068(iVar3);
      func_0x0c596ba8(iVar2,0);
      (*(code *)0x1c066089)(iVar2);
      return;
    }
    uStack_18 = 0x2cdc9be8;
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
  }
  return;
}


