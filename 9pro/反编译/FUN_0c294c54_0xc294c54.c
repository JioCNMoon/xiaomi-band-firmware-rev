//  @ 0xc294c54  (thumb)

void FUN_0c294c54(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  short sVar13;
  undefined8 uVar14;
  undefined8 uStack_60;
  undefined1 auStack_54 [8];
  int iStack_4c;
  
  func_0x0c06b0e8(6,0x2c6c7aa2,0x2c6ccddb,0x2c6c9b6e);
  if (*(int *)(param_1 + 4) != 0x2821) {
    func_0x0c06b0e8(4,0x2c6c7b52,0x2c6ccddb,0x2c6c9b6e,*(int *)(param_1 + 4));
    return;
  }
  iVar3 = func_0x0c1f08c0(param_2);
  func_0x0c06b0e8(6,0x2c6c7ac2,0x2c6ccddb,0x2c6c9b23);
  if (iVar3 == 0) {
    func_0x0c06b0e8(3,0x2c6c7ad7,0x2c6ccddb,0x2c6c9b23);
    goto LAB_0c294c9a;
  }
  func_0x0c46f5f4();
  iVar4 = func_0x0c1c075e(iVar3);
  if (iVar4 == 0) {
LAB_0c294cb4:
    uVar12 = 0;
    do {
      if (uVar12 < 6) {
        if ((uVar12 & 0xff) < 2) {
          func_0x0c1deba0(iVar3);
        }
        else {
          func_0x0c1debbc(iVar3);
        }
      }
      else {
        func_0x0c464888(iVar3,0x5f);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != 9);
  }
  else if (iVar4 != 9) {
    func_0x0c06b0e8(4,0x2c6c7aef,0x2c6cd062,0x2c6c9b23);
    func_0x0c1c2cf2(iVar3);
    iVar4 = func_0x0c1c075e(iVar3);
    if (iVar4 == 0) goto LAB_0c294cb4;
  }
  uVar5 = func_0x0c1c073c(iVar3,0);
  uVar6 = func_0x0c1c073c(iVar3,1);
  uVar7 = func_0x0c1c073c(iVar3,4);
  uVar8 = func_0x0c1c073c(iVar3,5);
  iVar4 = func_0x0c1c073c(iVar3,2);
  uVar9 = func_0x0c1c073c(iVar3,3);
  if (sRam200cecb4 == 0) {
    func_0x0c06b0e8(6,0x2c6c7b28,0x2c6cd029,0x2c6c9b23);
    if (iRam200ceca8 != 0) {
      FUN_0c294a4c(uVar5);
      if (iVar4 != 0) {
        func_0x0c2946cc(iVar4,uVar7,uVar8,uVar9,uVar6);
      }
      iVar4 = 0;
      sVar13 = 9;
      do {
        iVar10 = func_0x0c1c073c(iVar3,iVar4 + 6);
        func_0x0c1bafe2(iVar10,1,(int)sVar13,0x65);
        if (iVar10 != 0) {
          iVar11 = func_0x0c1c075e(iVar10);
          if (iVar11 == 0) {
LAB_0c294df0:
            func_0x0c1debbc(iVar10);
            func_0x0c1deba0(iVar10);
            func_0x0c1debbc(iVar10);
          }
          else if (iVar11 != 3) {
            func_0x0c1c2cf2(iVar10);
            iVar11 = func_0x0c1c075e(iVar10);
            if (iVar11 == 0) goto LAB_0c294df0;
          }
          uVar5 = func_0x0c1c073c(iVar10,0);
          uVar6 = func_0x0c1c073c(iVar10,2);
          uVar7 = func_0x0c1c073c(iVar10,1);
          if (iVar4 == 0) {
            iVar10 = 0;
          }
          else {
            iVar10 = iVar4 + -1;
          }
          uVar14 = func_0x0c06b470(0);
          uStack_60 = uVar14;
          func_0x0c0712d4(&uStack_60,auStack_54);
          uVar12 = iStack_4c + iVar4 & 0xffff;
          if (0x17 < uVar12) {
            uVar12 = uVar12 - 0x18 & 0xffff;
          }
          if (iVar4 == 0) {
            uVar8 = func_0x0c0645e0(0x2c76cb14);
            func_0x0c1e3e08(uVar5,uVar8);
          }
          else {
            func_0x0c1e4450(uVar5,0x2c6c7b4a,uVar12);
          }
          func_0x0c2eee14(uVar5,0x200ca510,0xff,0);
          func_0x0c1c308a(uVar5,2,0);
          func_0x0c1bafe2(uVar5,2,0);
          uVar1 = uRam200cecac;
          if (iVar4 != 0) {
            uVar1 = *(undefined2 *)(iVar10 * 0x30 + iRam200ceca8 + 0x3ee);
          }
          uVar8 = func_0x0c2947e0(uVar1);
          func_0x0c1e17d8(uVar7,uVar8);
          func_0x0c1bc8b8(uVar7,uVar5,0xe,0,2);
          func_0x0c2eee14(uVar6,0x200cb7a4,0xff,0);
          if (iVar4 == 0) {
            sVar2 = *(short *)(iRam200ceca8 + 0xca);
          }
          else {
            sVar2 = *(short *)(iVar10 * 0x30 + iRam200ceca8 + 0x3f2);
          }
          sVar2 = func_0x0c29b6d0((int)sVar2);
          func_0x0c1e4450(uVar6,0x2c6c1e55,(int)sVar2);
          func_0x0c1c308a(uVar6,2,0);
          func_0x0c1bc8b8(uVar6,uVar7,0xe,0,2);
        }
        iVar4 = iVar4 + 1;
        sVar13 = sVar13 + 0x68;
      } while (iVar4 != 3);
    }
  }
  else {
    func_0x0c2927fc(uVar5,0x2c6c7544);
    if (iVar4 != 0) {
      func_0x0c2945bc(iVar4,uVar7,uVar8,uVar9,uVar6);
    }
    sVar13 = 9;
    iVar4 = 0;
    do {
      iVar10 = func_0x0c1c073c(iVar3,iVar4 + 6);
      func_0x0c1bafe2(iVar10,1,(int)sVar13,0x65);
      if (iVar10 != 0) {
        func_0x0c294940(iVar10,iVar4);
      }
      iVar4 = iVar4 + 1;
      sVar13 = sVar13 + 0x68;
    } while (iVar4 != 3);
  }
LAB_0c294c9a:
  func_0x0c1f0008(iVar3);
  return;
}


