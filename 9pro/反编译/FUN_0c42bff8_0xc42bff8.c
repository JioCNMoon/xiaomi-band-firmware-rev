//  @ 0xc42bff8  (thumb)

void FUN_0c42bff8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined1 auStack_38 [4];
  undefined4 *puStack_34;
  
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c76db69);
  iVar1 = func_0x0c2c8dfc(0x200cffac);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c76db69,0x2c6daefb);
  }
  else {
    func_0x0c06b0e8(6,0x2c6db03b,0x2c6526b4,0x2c76db69,iRam200cffac);
    if (iRam200cff18 != 0) {
      func_0x0c070790();
      iRam200cff18 = 0;
    }
    iVar1 = func_0x0c2c8bb4(0x200cff18);
    if (iVar1 == -1) {
LAB_0c42c138:
      func_0x0c2c53f0();
    }
    else {
      iVar6 = 0;
      iVar1 = iRam200cff18;
      if (iRam200cff18 == 0) {
        iVar1 = 0x2c6cd021;
      }
      func_0x0c06b0e8(6,0x2c6db054,0x2c6526b4,0x2c76db69,iVar1);
      iVar1 = 0;
      piVar8 = (int *)0x200cff2c;
      for (; iVar5 = iRam200d0048, iVar6 < iRam200cffac; iVar6 = iVar6 + 1) {
        puVar4 = (undefined4 *)func_0x0c2c927c(iVar6);
        *piVar8 = (int)puVar4;
        if (puVar4 == (undefined4 *)0x0) {
          iVar6 = 0x2c6db09d;
          uVar2 = 0x2c63b1de;
LAB_0c42c132:
          func_0x0c06b0e8(3,uVar2,0x2c6526b4,0x2c76db69,iVar6);
          goto LAB_0c42c138;
        }
        iVar5 = func_0x0c434c78(*puVar4,0x2c6cd021);
        if (iVar5 == 0) {
          uVar2 = 0x2c6db0a7;
          goto LAB_0c42c132;
        }
        if ((iRam200cff18 != 0) &&
           (iVar5 = func_0x0c434c78(iRam200cff18,*(undefined4 *)*piVar8), iVar5 == 0)) {
          func_0x0c06b0e8(6,0x2c76bf4e,0x2c6526b4,0x2c76db69,iVar1);
          iVar1 = iVar6;
        }
        piVar8 = piVar8 + 1;
      }
      iVar7 = 0;
      uVar2 = func_0x0c0645e0(0x2c6da1d3);
      func_0x0c1f5500(iVar5,uVar2,0,0,0);
      iVar6 = iRam200d0048;
      if (iRam200cffac < 1) {
        if (iRam200d0048 != 0) {
          uVar2 = func_0x0c1deba0(iRam200d0048);
          func_0x0c1e17d8(uVar2,0x2c76bf6c);
          func_0x0c1bafe2(uVar2,2,0,0x8c);
          uVar2 = func_0x0c1debbc(iVar6);
          func_0x0c1baf58(uVar2,0x130,0x4a);
          func_0x0c42a2f4(uVar2);
          uVar3 = func_0x0c0645e0(0x2c76bf94);
          func_0x0c1e3e08(uVar2,uVar3);
          func_0x0c1c308a(uVar2,2,0);
          func_0x0c1e44d8(uVar2,0);
          func_0x0c1bafe2(uVar2,2,0,0x100);
        }
      }
      else {
        func_0x0c1c0ed0(uRam200d00d8,0xffffffff);
        for (; iVar7 < iRam200cffac; iVar7 = iVar7 + 1) {
          iVar6 = iVar1 + iVar7;
          if (iRam200cffac <= iVar6) {
            iVar6 = iVar6 - iRam200cffac;
          }
          func_0x0c4349c0(auStack_38,0);
          puStack_48 = &UNK_0c348c39;
          puStack_44 = &UNK_0c347b79;
          puStack_40 = &UNK_0c3482bd;
          puStack_3c = &UNK_0c348c39;
          puStack_34 = *(undefined4 **)(iVar6 * 4 + 0x200cff2c);
          if (iVar7 == 0) {
            uRam200cffd0 = *puStack_34;
          }
          func_0x0c3be8d0(uRam200d00d8,&puStack_48);
        }
      }
    }
    func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c76db69);
  }
  return;
}


