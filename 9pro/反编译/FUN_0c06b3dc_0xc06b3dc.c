// FUN_0c06b3dc @ 0xc06b3dc  (thumb)

void FUN_0c06b3dc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_c4 [16];
  undefined1 auStack_84 [96];
  
  iVar5 = 0;
  while( true ) {
    if (param_1 < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c03ab74(param_1);
      if (iVar1 == 0) {
        return;
      }
    }
    iVar1 = FUN_0c06d9bc(iVar1,auStack_c4,0x10,iVar5);
    if (iVar1 < 1) break;
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar2 = FUN_0c068350(auStack_84 + iVar4,0x59 - iVar4,0x2c5e46c0,10,auStack_c4[iVar3]);
      iVar4 = iVar4 + iVar2;
      if ((iVar1 + -1 == iVar3) || (iVar4 == (iVar4 / 0x58) * 0x58)) {
        FUN_0c06b0e8(0,0x2c5e46c6,param_1,auStack_84);
        iVar4 = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar1);
    iVar5 = iVar5 + iVar3;
    if (iVar3 != 0x10) {
      return;
    }
  }
  return;
}


