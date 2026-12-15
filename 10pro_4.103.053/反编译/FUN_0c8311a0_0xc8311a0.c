// FUN_0c8311a0 @ 0xc8311a0  (thumb)

void FUN_0c8311a0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (iRam201159f8 == 0) {
    uVar3 = 0x2ccbe4d8;
  }
  else {
    iVar1 = FUN_0c895d3c();
    if (iVar1 == 0) {
      uVar3 = 0x2ccc256c;
    }
    else if (*(int *)(iVar1 + 0x30) == 0) {
      uVar3 = 0x2ccb2b5c;
    }
    else {
      iVar2 = func_0x0c597210(*(int *)(iVar1 + 0x30),1);
      if (iVar2 != 0) {
        uRam20115909 = 1;
        if (iRam20115a04 != 0) {
          func_0x0c595d30(&iStack_88);
          uStack_54 = 200;
          uStack_60 = 0x437f0000;
          iStack_88 = iRam20115a04;
          uStack_5c = 0xcf000000;
          uStack_58 = 0;
          puStack_84 = &UNK_0c83161d;
          uStack_68 = 0x1c05dc21;
          func_0x0c597680(&iStack_88);
        }
        if (iRam20115a00 != 0) {
          func_0x0c595d30(&iStack_88);
          uStack_54 = 200;
          uStack_60 = 0x437f0000;
          iStack_88 = iRam20115a00;
          uStack_5c = 0xcf000000;
          uStack_58 = 0;
          puStack_84 = &UNK_0c83161d;
          uStack_68 = 0x1c05dc21;
          puStack_78 = &UNK_0c832495;
          if ((*(int *)(iVar1 + 0x30) != 0) &&
             (iVar1 = func_0x0c597210(*(int *)(iVar1 + 0x30),1), iVar1 != 0)) {
            func_0x0c5964a8(iVar1,&UNK_0c8316f5);
          }
          func_0x0c597680(&iStack_88);
        }
        if (iRam20115a08 != 0) {
          func_0x0c595d30(&iStack_88);
          puStack_84 = (undefined *)0xc831189;
          uStack_60 = 0x43f00000;
          iStack_88 = iRam20115a08;
          uStack_58 = 0x43cb0000;
          uStack_3c = 0x660100;
          uStack_38 = 0x4000100;
          uStack_5c = 0xcf000000;
          uStack_54 = 0x1c2;
          uStack_68 = 0x1c05e7c5;
          func_0x0c597680(&iStack_88);
        }
        return;
      }
      uVar3 = 0x2cc23330;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded660,uVar3);
  return;
}


