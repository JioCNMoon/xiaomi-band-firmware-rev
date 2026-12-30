// FUN_0c4802f8 @ 0xc4802f8  (thumb)

void FUN_0c4802f8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_1c [4];
  int iStack_18;
  
  iVar1 = clearExcept(0x2c5dab75,0x41);
  if (iVar1 < 0) {
    uVar2 = 6;
    uVar4 = 0x2c5dab8e;
  }
  else {
    auStack_1c[0] = 2;
    iStack_18 = param_1;
    FUN_0c2fe1b4(iVar1,0xe08,auStack_1c);
    FUN_0c2fdba4(iVar1);
    iVar1 = 0x32;
    do {
      if (param_1 == 0) {
        iVar3 = FUN_0c045370();
        if (iVar3 == 0) {
          return;
        }
      }
      else {
        iVar3 = FUN_0c045370();
        if (iVar3 == 1) {
          return;
        }
      }
      FUN_0c06e82c(1000);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    uVar2 = 3;
    uVar4 = 0x2c79d585;
  }
  FUN_0c06b0e8(uVar2,uVar4);
  return;
}


