//  @ 0xc219494  (thumb)

uint FUN_0c219494(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  func_0x0c06b0e8(6,0x2c69a53e,0x2c6c9139,0x2c69bfb0);
  iVar1 = func_0x0c22126c();
  func_0x0c06b0e8(6,0x2c69a54c,0x2c6ea7f5,0x2c69bfb0,iVar1);
  iVar4 = iRam200cad70;
  if (iRam200cad70 == 0) {
    uVar5 = 0;
  }
  else {
    uVar8 = *(uint *)(*(int *)(iRam200cad70 + 8) + 4);
    if (uVar8 == 0) {
      iVar2 = func_0x0c1c073c(iRam200cad70,0);
      uVar3 = func_0x0c1c073c(iVar4,1);
      if ((iVar1 == 0) && ((*(uint *)(iVar2 + 0x1c) & 1) == 0)) {
        func_0x0c1bba44(iVar2,1);
        func_0x0c1bbaba(uVar3,1);
        func_0x0c1bc8b8(uVar3,iRam200cad70,2,0,0x5c);
        return 1;
      }
    }
    uVar5 = 0;
    for (uVar7 = uVar5; uVar6 = uVar7 & 0xff, uVar6 < uVar8; uVar7 = uVar7 + 1) {
      iVar4 = func_0x0c1c073c(iRam200cad70,uVar6);
      iVar2 = func_0x0c1c073c(iVar4,0);
      if (uVar6 == 0) {
        uVar6 = *(uint *)(iVar4 + 0x1c) & 1;
        if (iVar1 == 0) {
          if (uVar6 == 0) {
            func_0x0c1bba44(iVar4,1);
            goto LAB_0c219552;
          }
        }
        else if (uVar6 != 0) {
          func_0x0c1bbaba(iVar4,1);
LAB_0c219552:
          uVar5 = 1;
        }
      }
      else {
        if ((uVar6 == 1) && (iRam200cade8 == 0)) {
          if (iVar1 == 0) {
            func_0x0c1bbaba();
            func_0x0c1bafe2(iVar4,2,0,0x5c);
          }
          else {
            func_0x0c1bba44(iVar4,1);
          }
          uVar5 = 1;
        }
        if (*(int *)(iVar2 + 0x10) == 0x3921) {
          uVar8 = *(uint *)(iVar4 + 0x1c) & 1;
          if (iVar1 != 0) {
            if (uVar8 == 0) {
              func_0x0c1bba44(iVar4,1);
              return 1;
            }
            return uVar5;
          }
          if (uVar8 != 0) {
            func_0x0c1bbaba(iVar4,1);
            return 1;
          }
          return uVar5;
        }
      }
    }
  }
  return uVar5;
}


