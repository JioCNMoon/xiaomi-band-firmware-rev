// FUN_0c1df0e0 @ 0xc1df0e0  (thumb)

undefined4 FUN_0c1df0e0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = 0;
  iRam200cec7c = FUN_0c287824(0x2ce0684c,0,auStack_1c,4,0);
  if (iRam200cec7c == -1) {
    FUN_0ca4ef40(3,0,0x2cbcd734,0x2cbcb8a4,0x2cbc8e0c,0x2cd787c4);
  }
  else {
    auStack_1c[0] = 0;
    iRam200cec78 = FUN_0c287824(0x2ce0687c,0,auStack_1c,4,0);
    if (iRam200cec78 == -1) {
      FUN_0ca4ef40(3,0,0x2cbcd760,0x2cbcb8a4,0x2cbc8e0c,0x2cd787c4);
    }
    else {
      FUN_0c54c4dc(0x2cbcd724,0x2cbbcec4);
      FUN_0c54c4dc(0x2cbcd710,0x2cbbcec4);
      iVar1 = FUN_0c28756c(0x2ce0688c,0);
      if (iVar1 != -1) {
        iRam200fe20c = iVar1;
        uVar2 = FUN_0c1d9534();
        FUN_0c279398(uVar2,0x200fe20c,iVar1);
        FUN_0c279504(0x200fe20c,1,0xc1de6b1);
        iVar1 = FUN_0c28756c(0x2cd80ea8,0);
        if (iVar1 != -1) {
          iRam200fe1ac = iVar1;
          uVar2 = FUN_0c1d9534();
          FUN_0c279398(uVar2,0x200fe1ac,iVar1);
          FUN_0c279504(0x200fe1ac,1,0xc1de63d);
          FUN_0c9251e8();
          FUN_0c1d9534();
          FUN_0c1f1908();
          if (iRam200cec74 < 0) {
            iRam200cec74 = FUN_0c28756c(0x2cd80e50,0);
            if (iRam200cec74 < 0) {
              FUN_0ca4ef40(3,0,0x2cbcd794,0x2cbcb8a4,0x2cbc8e0c,0x2cd78774);
            }
            else {
              iRam200fe10c = iRam200cec74;
              uVar2 = FUN_0c1d9534();
              iVar1 = FUN_0c279398(uVar2,0x200fe10c,iRam200cec74);
              if (iVar1 == 0) {
                FUN_0c279504(0x200fe10c,1,0xc1de7c5);
              }
              else {
                FUN_0ca4ef40(3,0,0x2cbcd7b8,0x2cbcb8a4,0x2cbc8e0c,0x2cd78774);
                FUN_0c2874e0(iRam200cec74);
                iRam200cec74 = -1;
              }
            }
          }
          iVar1 = FUN_0c54c764(0x2cbcd518,0);
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          uRam200fe26d = (undefined1)iVar1;
          if ((iRam200cec70 < 0) && (iRam200cec70 = FUN_0c54c004(0x2cbcd518), -1 < iRam200cec70)) {
            iRam200fe0ac = iRam200cec70;
            uVar2 = FUN_0c1d9534();
            iVar1 = FUN_0c279398(uVar2,0x200fe0ac,iRam200cec70);
            if (iVar1 == 0) {
              FUN_0c279504(0x200fe0ac,1,0xc1de841);
            }
            else {
              FUN_0ca4ef40(3,0,0x2cbcd7b8,0x2cbcb8a4,0x2cbc8e0c,0x2cd78738);
              FUN_0c54c260(iRam200cec70);
              iRam200cec70 = -1;
            }
          }
          return 0;
        }
      }
      FUN_0ca4ef40(3,0,0x2cbcd794,0x2cbcb8a4,0x2cbc8e0c,0x2cd787c4);
    }
  }
  return 0xffffffff;
}


