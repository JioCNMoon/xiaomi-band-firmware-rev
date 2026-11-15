//  @ 0xc2d6270  (thumb)

void FUN_0c2d6270(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    func_0x0c06b0e8(6,0x2c6e208b,0x2c6e4987,0x2c6e4acf);
    func_0x0c3e39a8(0x3c0000);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != 0) {
    sVar1 = func_0x0c1d7f7a(0x200a28ac);
    if (sVar1 == 0) {
      func_0x0c2d4b5c(iVar3);
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
      iVar5 = *(int *)(iVar3 + 0x40);
      iVar6 = *(int *)(iVar3 + 0x44);
      iVar7 = iRam200a28b4;
      while (iVar2 = iVar7, iVar2 != 0) {
        iVar7 = *(int *)(iVar2 + iRam200a28ac);
        if ((*(char *)(iVar2 + 0x14) != '\x0f') &&
           (iVar6 == *(int *)(iVar2 + 0x44) && iVar5 == *(int *)(iVar2 + 0x40))) {
          func_0x0c2d4b5c();
          iVar4 = iVar4 + 1;
        }
      }
    }
    func_0x0c06b0e8(6,0x2c6e20a1,0x2c6e4987,0x2c6e4acf,iVar4);
    FUN_0c2d5e44(iVar3);
  }
  return;
}


