//  @ 0xc294f94  (thumb)

void FUN_0c294f94(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  
  func_0x0c06b0e8(6,0x2c6c7b70,0x2c6ccddb,0x2c6ca1be);
  if (*(int *)(param_1 + 4) != 0x2811) {
    func_0x0c06b0e8(4,0x2c6c7b52,0x2c6ccddb,0x2c6ca1be,*(int *)(param_1 + 4));
    return;
  }
  iVar1 = func_0x0c1f08c0(param_2);
  func_0x0c06b0e8(6,0x2c6c7b8f,0x2c6ccddb,0x2c6ca113);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6c7ad7,0x2c6ccddb,0x2c6ca113);
    goto LAB_0c294fda;
  }
  func_0x0c46f5f4();
  iVar2 = func_0x0c1c075e(iVar1);
  if (iVar2 == 0) {
LAB_0c294ff4:
    uVar10 = 0;
    do {
      if (uVar10 < 6) {
        if ((uVar10 & 0xff) < 2) {
          func_0x0c1deba0(iVar1);
        }
        else {
          func_0x0c1debbc(iVar1);
        }
      }
      else {
        func_0x0c464888(iVar1,0x5a);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != 9);
  }
  else if (iVar2 != 9) {
    func_0x0c06b0e8(4,0x2c6c7aef,0x2c6cd062,0x2c6ca113);
    func_0x0c1c2cf2(iVar1);
    iVar2 = func_0x0c1c075e(iVar1);
    if (iVar2 == 0) goto LAB_0c294ff4;
  }
  uVar3 = func_0x0c1c073c(iVar1,0);
  uVar4 = func_0x0c1c073c(iVar1,1);
  uVar5 = func_0x0c1c073c(iVar1,4);
  uVar6 = func_0x0c1c073c(iVar1,5);
  iVar2 = func_0x0c1c073c(iVar1,2);
  uVar7 = func_0x0c1c073c(iVar1,3);
  if (sRam200cecb4 == 0) {
    if (iRam200ceca8 != 0) {
      FUN_0c294a4c(uVar3);
      if (iVar2 != 0) {
        func_0x0c2946cc(iVar2,uVar5,uVar6,uVar7,uVar4);
      }
      iVar2 = 0;
      sVar11 = 9;
      do {
        iVar8 = func_0x0c1c073c(iVar1,iVar2 + 6);
        func_0x0c1bafe2(iVar8,1,(int)sVar11,0x65);
        if (iVar8 != 0) {
          iVar9 = func_0x0c1c075e(iVar8);
          if (iVar9 == 0) {
LAB_0c29512e:
            func_0x0c1debbc(iVar8);
            func_0x0c1deba0(iVar8);
            func_0x0c1debbc(iVar8);
          }
          else if (iVar9 != 3) {
            func_0x0c1c2cf2(iVar8);
            iVar9 = func_0x0c1c075e(iVar8);
            if (iVar9 == 0) goto LAB_0c29512e;
          }
          uVar3 = func_0x0c1c073c(iVar8,0);
          uVar4 = func_0x0c1c073c(iVar8,2);
          uVar5 = func_0x0c1c073c(iVar8,1);
          iVar8 = func_0x0c29b62c(iRam200ceca8);
          uVar10 = (uint)(iVar8 + iVar2) % 7;
          func_0x0c06b0e8(4,0x2c6c7baa,0x2c6cd062,0x2c6ca089,uVar10);
          if (iVar2 == 0) {
            uVar6 = func_0x0c0645e0(0x2c6c7bbe);
            func_0x0c1e3e08(uVar3,uVar6);
          }
          else {
            uVar6 = func_0x0c0645e0(*(undefined4 *)(uVar10 * 4 + 0x2c6cb5e8));
            func_0x0c1e4450(uVar3,0x2c64bb12,uVar6);
          }
          func_0x0c2eee14(uVar3,0x200ca510,0xff,0);
          func_0x0c1c308a(uVar3,2,0);
          func_0x0c1bafe2(uVar3,2,0);
          uVar6 = func_0x0c2947e0(*(undefined2 *)(iRam200ceca8 + iVar2 * 0x18 + 0x17e));
          func_0x0c1e17d8(uVar5,uVar6);
          func_0x0c1bc8b8(uVar5,uVar3,0xe,0,2);
          func_0x0c2eee14(uVar4,0x200ceb60,0xff,0);
          iVar9 = iVar2 * 0x18 + 0x17e;
          iVar8 = iRam200ceca8 + iVar9;
          uVar3 = func_0x0c46af66((int)*(short *)(iVar8 + 4),(int)*(short *)(iVar8 + 6));
          iVar9 = iRam200ceca8 + iVar9;
          uVar6 = func_0x0c46af78((int)*(short *)(iVar9 + 4),(int)*(short *)(iVar9 + 6));
          func_0x0c1e4450(uVar4,0x2c6c1e50,uVar3,uVar6);
          func_0x0c1c308a(uVar4,2,0);
          func_0x0c1bc8b8(uVar4,uVar5,0xe,0,2);
        }
        iVar2 = iVar2 + 1;
        sVar11 = sVar11 + 0x68;
      } while (iVar2 != 3);
    }
  }
  else {
    func_0x0c2927fc(uVar3,0x2c6c7544);
    if (iVar2 != 0) {
      func_0x0c2945bc(iVar2,uVar5,uVar6,uVar7,uVar4);
    }
    sVar11 = 9;
    iVar2 = 0;
    do {
      iVar8 = func_0x0c1c073c(iVar1,iVar2 + 6);
      func_0x0c1bafe2(iVar8,1,(int)sVar11,0x65);
      if (iVar8 != 0) {
        func_0x0c294940(iVar8,iVar2);
      }
      iVar2 = iVar2 + 1;
      sVar11 = sVar11 + 0x68;
    } while (iVar2 != 3);
  }
LAB_0c294fda:
  func_0x0c1f0008(iVar1);
  return;
}


