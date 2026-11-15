//  @ 0xc2404e4  (thumb)

void FUN_0c2404e4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  
  if (*(int *)(iRam200cc140 + 4) != 0) {
    func_0x0c1bba44(*(int *)(iRam200cc140 + 4),1);
  }
  iVar5 = 0;
  do {
    iVar1 = *(int *)(iRam200cc140 + (iVar5 + 2) * 4);
    if (iVar1 != 0) {
      func_0x0c1bba44(iVar1,1);
    }
    iVar1 = iRam200cc140;
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xf);
  if (bRam200cc13c != 0) {
    if (*(int *)(iRam200cc140 + 4) == 0) {
      uVar2 = func_0x0c1debbc(uRam200cc158);
      *(undefined4 *)(iVar1 + 4) = uVar2;
      func_0x0c2eee14(*(undefined4 *)(iRam200cc140 + 4),0x200c90a0,0xff,0);
      func_0x0c1c303a(*(undefined4 *)(iRam200cc140 + 4),0xff666666,0);
    }
    func_0x0c1bbaba(*(undefined4 *)(iRam200cc140 + 4),1);
    func_0x0c1baf58(*(undefined4 *)(iRam200cc140 + 4),0x172,0x28);
    uVar6 = *(undefined4 *)(iRam200cc140 + 4);
    uVar2 = func_0x0c0645e0(0x2c6a8e5f);
    func_0x0c1e3e08(uVar6,uVar2);
    func_0x0c1c308a(*(undefined4 *)(iRam200cc140 + 4),2,0);
    func_0x0c1e44d8(*(undefined4 *)(iRam200cc140 + 4),0);
    func_0x0c1bafe2(*(undefined4 *)(iRam200cc140 + 4),2,0,param_1);
    iVar5 = 0;
    while (iVar5 < (int)(uint)bRam200cc13c) {
      iVar7 = iVar5 + 2;
      iVar1 = iVar5 * 0x47 + iRam200cc138;
      iVar8 = iVar5 * 4;
      if (*(int *)(iRam200cc140 + iVar7 * 4) != 0) {
        func_0x0c1c2784();
        iVar3 = iRam200cc140 + iVar8;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0x80) = 0;
        *(undefined4 *)(iVar3 + 0x44) = 0;
      }
      iVar3 = iRam200cc140;
      uVar2 = func_0x0c1f02b4(uRam200cc158);
      iVar9 = iRam200cc140;
      *(undefined4 *)(iVar3 + iVar7 * 4) = uVar2;
      func_0x0c1baf58(*(undefined4 *)(iVar9 + iVar7 * 4),0x1a2,0x78);
      func_0x0c2eee14(*(undefined4 *)(iRam200cc140 + iVar7 * 4),0x200c90a8,0xff,0x90000);
      func_0x0c1f5ad4(*(undefined4 *)(iRam200cc140 + iVar7 * 4),0x2c6a5a74,iVar1 + 6,0,0,0,0);
      func_0x0c1c1158(*(undefined4 *)(iRam200cc140 + iVar7 * 4),&UNK_0c2c3a01,7,iVar5);
      func_0x0c24995c(*(undefined4 *)(iRam200cc140 + iVar7 * 4),0xeb);
      iVar3 = iVar5 + 0x10;
      iVar9 = iRam200cc140 + iVar8;
      if (*(int *)(iVar9 + 0x44) == 0) {
        uVar2 = func_0x0c3bda64(*(undefined4 *)(iVar9 + 8));
        iVar4 = iRam200cc140;
        *(undefined4 *)(iVar9 + 0x44) = uVar2;
        func_0x0c1c2f4a(*(undefined4 *)(iVar4 + iVar3 * 4 + 4),0);
        iVar9 = iVar3 * 4;
        func_0x0c3bda96(*(undefined4 *)(iRam200cc140 + iVar9 + 4),0x2c6a8e76);
        func_0x0c1baf58(*(undefined4 *)(iRam200cc140 + iVar9 + 4),0x30);
        func_0x0c1c1158(*(undefined4 *)(iRam200cc140 + iVar9 + 4),&UNK_0c2c3a01,7,iVar5);
      }
      iVar4 = iRam200cc140 + iVar8;
      iVar9 = *(int *)(iVar4 + 0x80);
      if (*(char *)(iVar1 + 0x46) == '\x01') {
        if (iVar9 == 0) {
          uVar2 = func_0x0c1f0478(*(undefined4 *)(iVar4 + 8));
          *(undefined4 *)(iVar4 + 0x80) = uVar2;
        }
        func_0x0c1bba44(*(undefined4 *)(iRam200cc140 + iVar3 * 4 + 4),1);
        iVar1 = iVar5 + 0x20;
        func_0x0c1bbaba(*(undefined4 *)(iRam200cc140 + iVar1 * 4),1);
        func_0x0c1f041c(*(undefined4 *)(iRam200cc140 + iVar1 * 4));
        func_0x0c44f130(*(undefined4 *)(iRam200cc140 + iVar1 * 4),0x99);
        iVar1 = *(int *)(iRam200cc140 + iVar1 * 4);
        iVar3 = (int)*(short *)(iVar1 + 0x2c);
        if (iVar3 != 0) {
          func_0x0c1def2c(iVar1,0x2400 / iVar3 & 0xffff);
        }
        uVar10 = 0x1c;
        uVar6 = *(undefined4 *)(iRam200cc140 + iVar8 + 8);
        uVar2 = *(undefined4 *)(iRam200cc140 + iVar8 + 0x80);
      }
      else {
        if (iVar9 != 0) {
          func_0x0c1bba44(iVar9,1);
          func_0x0c1d8710(*(undefined4 *)(iRam200cc140 + (iVar5 + 0x20) * 4),&UNK_0c26f575);
        }
        iVar1 = *(int *)(iRam200cc140 + iVar3 * 4 + 4);
        if (iVar1 != 0) {
          func_0x0c1bbaba(iVar1,1);
        }
        func_0x0c4333e4(*(undefined4 *)(iRam200cc140 + iVar7 * 4),0xff222222);
        uVar10 = 0x24;
        uVar6 = *(undefined4 *)(iRam200cc140 + iVar8 + 8);
        uVar2 = *(undefined4 *)(iRam200cc140 + iVar8 + 0x44);
      }
      func_0x0c1bc8b8(uVar2,uVar6,1,0x15a,uVar10);
      func_0x0c1bbaba(*(undefined4 *)(iRam200cc140 + iVar7 * 4),1);
      if (iVar5 == 0) {
        uVar10 = 10;
        uVar6 = *(undefined4 *)(iRam200cc140 + 4);
        uVar2 = *(undefined4 *)(iRam200cc140 + 8);
      }
      else {
        uVar10 = 8;
        uVar6 = *(undefined4 *)(iRam200cc140 + (iVar5 + 1) * 4);
        uVar2 = *(undefined4 *)(iRam200cc140 + iVar7 * 4);
      }
      func_0x0c1bc8b8(uVar2,uVar6,0xe,0,uVar10);
      iVar5 = iVar5 + 1;
    }
  }
  return;
}


