// FUN_0c1c8348 @ 0xc1c8348  (thumb)

int FUN_0c1c8348(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_5c [8];
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  char cStack_48;
  undefined4 uStack_40;
  undefined1 uStack_3b;
  undefined2 uStack_32;
  int iStack_24;
  int iStack_1c;
  
  func_0x0c596e18(auStack_54,0,0x3c);
  FUN_0c2d82c8();
  while (((iVar1 = FUN_0ca26840(0,1), iVar1 == -1 || (iVar1 = FUN_0ca26840(1), iVar1 == -1)) ||
         (iVar1 = FUN_0ca26840(2,1), iVar1 == -1))) {
    iVar1 = FUN_0ca546d8(auStack_5c);
    if (iVar1 != 0) {
      FUN_0c2d1c7c(auStack_54,0x2cbc23a8);
      return 2;
    }
  }
  FUN_0ca465ec(0xd,0);
  while (iVar1 = FUN_0ca4584c(0x200ce1d0), iVar1 == 0x82) {
    iVar1 = FUN_0ca45ae0(0x200ce1d0);
    if (iVar1 != 0) {
      FUN_0ca545cc(10000);
    }
  }
  if (iVar1 != 0) {
    FUN_0c2d1c7c(auStack_54,0x2cbc2324);
    return 2;
  }
  auStack_54[0] = 0;
  uStack_3b = 1;
  uStack_32 = 0x32;
  iStack_24 = FUN_0ca57fd4(0x310);
  iStack_1c = iStack_24;
  if (iStack_24 == 0) {
    FUN_0c2d1c7c(auStack_54,0x2cbc2390);
    iVar1 = 2;
  }
  else {
    iVar1 = FUN_0c29e940(3);
    if (iVar1 == 0) {
      iVar1 = FUN_0c2d1994();
      if (iVar1 == 0) {
        FUN_0c2cba60(iStack_24);
        *(undefined1 **)(iStack_24 + 0x2c0) = auStack_54;
        iVar2 = FUN_0c2d56fc(auStack_54,param_1,param_2);
        FUN_0c29e9d4();
        FUN_0ca57f88(iStack_50);
        iStack_50 = iVar1;
        if ((cStack_48 != '\0') && (iStack_4c != 0)) {
          FUN_0ca47014();
        }
        iStack_4c = 0;
        FUN_0ca57f88(uStack_40);
        uStack_40 = 0;
        FUN_0c2cba98(iStack_1c);
        iStack_24 = 0;
        iStack_1c = 0;
        iVar1 = iVar2;
      }
      else {
        FUN_0c2d1c7c(auStack_54,0x2cbc2344);
        FUN_0ca57f88(iStack_24);
      }
    }
    else {
      FUN_0c2d1c7c(auStack_54,0x2cbc2370);
      FUN_0ca57f88(iStack_24);
    }
  }
  FUN_0ca458a8(0x200ce1d0);
  return iVar1;
}


