// FUN_0c56f288 @ 0xc56f288  (thumb)

void FUN_0c56f288(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint *puStack_40;
  undefined4 *puStack_3c;
  uint uStack_30;
  undefined4 auStack_2c [2];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbdb2b0,0x2cbdac74,0x2cd37ec8);
  }
  else {
    if (iRam2011d1bc != 0) {
      func_0x0c4c7aa8();
      iRam2011d1bc = 0;
    }
    iRam2011d1bc = func_0x0c4c7a40(0x60);
    if (iRam2011d1bc == 0) {
      FUN_0c130d20(3,0x2cbdb2d4,0x2cbdac74,0x2cd37ec8);
      return;
    }
    func_0x0c4c9520(iRam2011d1bc,0,0x60);
    uVar2 = FUN_0c125c38(0x2cbdb2f8);
    iVar6 = iRam2011d1bc;
    uVar2 = FUN_0c566ddc(param_1,0x2cbdb308,uVar2);
    iVar7 = 0x65;
    *(undefined4 *)(iVar6 + 8) = uVar2;
    auStack_2c[0] = 0;
    FUN_0c56f014(auStack_2c);
    puStack_40 = (uint *)0x2cd37f94;
    puStack_3c = (undefined4 *)0x2cd37f74;
    uRam2011d19c = auStack_2c[0];
    iVar6 = 0;
    pcVar8 = (char *)auStack_2c;
    puVar9 = (undefined4 *)0x2cd37f84;
    do {
      iVar3 = iRam2011d1bc;
      uVar2 = func_0x0c4c8d58(*(undefined4 *)(iRam2011d1bc + 8),0);
      iVar5 = iRam2011d1bc;
      iVar4 = iVar6 + 0x14;
      *(undefined4 *)(iVar3 + iVar4 * 4) = uVar2;
      func_0x0c4c7fa0(*(undefined4 *)(iVar5 + iVar4 * 4),*puVar9);
      func_0x0c4c9188(*(undefined4 *)(iRam2011d1bc + iVar4 * 4),1,0x12,iVar7);
      iVar3 = FUN_0c3fb834();
      if (iVar3 != 0) {
        func_0x0c4c9188(*(undefined4 *)(iRam2011d1bc + iVar4 * 4),3,0xffffffee,iVar7);
      }
      iVar3 = iRam2011d1bc;
      iVar4 = iVar6 + 4;
      uVar2 = func_0x0c4c8f30(*(undefined4 *)(iRam2011d1bc + 8));
      iVar5 = iRam2011d1bc;
      *(undefined4 *)(iVar3 + iVar4 * 4) = uVar2;
      func_0x0c4c8628(*(undefined4 *)(iVar5 + iVar4 * 4),0xa0,0x25);
      func_0x0c4c8bf8(*(undefined4 *)(iRam2011d1bc + iVar4 * 4),3);
      uVar10 = *(undefined4 *)(iRam2011d1bc + iVar4 * 4);
      uVar2 = Keyboard(0x2010cee0);
      func_0x0c4c8e78(uVar10,uVar2,0);
      func_0x0c4c8830(*(undefined4 *)(iRam2011d1bc + iVar4 * 4),1,0);
      uVar10 = *(undefined4 *)(iRam2011d1bc + iVar4 * 4);
      uVar2 = FUN_0c125c38(*puStack_3c);
      func_0x0c4c9490(uVar10,uVar2);
      func_0x0c4c9188(*(undefined4 *)(iRam2011d1bc + iVar4 * 4),1,0x36,iVar7);
      iVar3 = FUN_0c3fb834();
      if (iVar3 != 0) {
        func_0x0c4c9188(*(undefined4 *)(iRam2011d1bc + iVar4 * 4),3,0xffffffca,iVar7);
        func_0x0c4c8830(*(undefined4 *)(iRam2011d1bc + iVar4 * 4),3,0);
      }
      iVar3 = iRam2011d1bc;
      iVar5 = iVar6 + 8;
      uVar2 = func_0x0c4c8f30(*(undefined4 *)(iRam2011d1bc + 8));
      *(undefined4 *)(iVar3 + iVar5 * 4) = uVar2;
      FUN_0c3ff898(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),0x2010cef8,0xff,0);
      func_0x0c4c8830(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),1,0);
      func_0x0c4c9188(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),3,0xffffffec,iVar7 + -3);
      iVar3 = FUN_0c3fb834();
      if (iVar3 != 0) {
        func_0x0c4c9188(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),1,0x14,iVar7 + -3);
      }
      cVar1 = *pcVar8;
      func_0x0c4c8d60(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),0x2cbdb330,cVar1);
      iVar3 = FUN_0c3fb858();
      if (iVar3 == 8) {
        func_0x0c4c8d60(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),0x2cbdb338,cVar1);
      }
      iVar3 = FUN_0c3fb858();
      if (iVar3 == 0x12) {
        func_0x0c4c9160(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),0);
      }
      iVar3 = iRam2011d1bc;
      iVar5 = iVar6 + 0xc;
      uVar2 = func_0x0c4c80d0(*(undefined4 *)(iRam2011d1bc + 8));
      *(undefined4 *)(iVar3 + iVar5 * 4) = uVar2;
      func_0x0c4c8628(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),0x128,0x14);
      func_0x0c4c8cb8(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),0x676767,0);
      uStack_30 = *puStack_40 & 0xffffff;
      func_0x0c4c8cb8(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),uStack_30,0x20000);
      func_0x0c4c83f8(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),0xff,0);
      func_0x0c4c8500(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),5,0);
      func_0x0c4c8500(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),5,0x20000);
      func_0x0c4c90a8(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),cVar1,0);
      func_0x0c4c9188(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),1,0x12,iVar7 + 0x2a);
      if (cVar1 == '\0') {
        func_0x0c4c83f8(*(undefined4 *)(iRam2011d1bc + iVar5 * 4),0,0x20000);
      }
      iVar3 = iVar6 + 1;
      FUN_0c130d20(6,0x2cbdb340,0x2cbdac74,0x2cd37ec8,iVar6,cVar1);
      iVar7 = iVar7 + 0x51;
      iVar6 = iVar3;
      pcVar8 = pcVar8 + 1;
      puVar9 = puVar9 + 1;
      puStack_40 = puStack_40 + 1;
      puStack_3c = puStack_3c + 1;
    } while (iVar3 != 4);
  }
  return;
}


