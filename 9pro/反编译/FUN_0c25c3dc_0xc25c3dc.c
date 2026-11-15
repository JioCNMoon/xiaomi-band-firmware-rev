//  @ 0xc25c3dc  (thumb)

void FUN_0c25c3dc(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  func_0x0c06b0e8(6,0x2c6aeb25,0x2c6655dc,0x2c6b3dd4);
  FUN_0c25141c(uRam200cd774);
  uRam200cd774 = 0;
  FUN_0c258c58();
  if (iRam200cd770 == 0) {
    func_0x0c06b0e8(3,0x2c6b1de6,0x2c6655dc,0x2c6b3dd4);
    return;
  }
  func_0x0c1c2cf2();
  func_0x0c3be6bc(iRam200cd770,1);
  iVar5 = func_0x0c514c48();
  iVar6 = func_0x0c514c24(0);
  iVar7 = iVar5;
  iVar8 = iVar6;
  func_0x0c06b0e8(6,0x2c6b1dbb,0x2c6655dc,0x2c6b3dd4,iVar5,iVar6);
  if (iVar5 == 0) {
    uVar11 = 0x2c6b1e01;
  }
  else {
    if (iVar6 == 2) {
      func_0x0c1bba44(iRam200cd770,0x10);
      uVar11 = func_0x0c1deba0(iRam200cd770);
      func_0x0c1e17d8(uVar11,0x2c699b6b);
      func_0x0c1bafe2(uVar11,2,0,0x4a);
      iVar7 = func_0x0c1debbc(iRam200cd770);
      func_0x0c2eee14(iVar7,0x200c90a8,0xff,0);
      func_0x0c1b913a(iVar7,0x130);
      func_0x0c1c303a(iVar7,0xffffffff,0);
      func_0x0c1c308a(iVar7,2,0);
      uVar11 = func_0x0c0645e0(0x2c6b1e16);
      func_0x0c1e3e08(iVar7,uVar11);
      func_0x0c1bafe2(iVar7,2,0,0xba);
      iVar8 = func_0x0c1debbc(iRam200cd770);
      func_0x0c2eee14(iVar8,0x200ba28c,0xff,0);
      func_0x0c1b913a(iVar8,0x130);
      func_0x0c1c303a(iVar8,0xff999999,0);
      func_0x0c1c308a(iVar8,2,0);
      uVar11 = func_0x0c0645e0(0x2c6b1e2e);
      func_0x0c1e3e08(iVar8,uVar11);
      func_0x0c1bc8b8(iVar8,iVar7,0xe,0,4);
      func_0x0c1bc880(iVar7);
      func_0x0c1bc880(iVar8);
      sVar2 = *(short *)(iVar7 + 0x1a);
      sVar3 = *(short *)(iVar8 + 0x1a);
      sVar4 = *(short *)(iVar7 + 0x16);
      sVar1 = *(short *)(iVar8 + 0x16);
      uVar11 = func_0x0c3bda64(iRam200cd770);
      func_0x0c1baf58(uVar11,0x144,0x50);
      func_0x0c1c309a(uVar11,0x28,0);
      func_0x0c3bdaba(uVar11,0xff222222);
      func_0x0c1bba44(uVar11,2);
      func_0x0c1c1158(uVar11,&UNK_0c2d3e21,7,0);
      if ((short)(((sVar3 + sVar2 + 2) - sVar4) - sVar1) < 0xbe) {
        func_0x0c1bafe2(uVar11,2,0,0x18c);
      }
      else {
        func_0x0c1bc8b8(uVar11,iVar8,0xe,0,0x14);
      }
      uVar11 = func_0x0c1debbc(uVar11);
      func_0x0c2eee14(uVar11,0x200ba28c,0xff,0);
      func_0x0c1efff6(uVar11);
      uVar9 = func_0x0c0645e0(0x2c6b1e48);
      func_0x0c1e3e08(uVar11,uVar9);
      func_0x0c1e44d8(uVar11,2);
      FUN_0c2513fc(0x200cd230,2000,&UNK_0c2d3e59);
      FUN_0c2580b4(5);
      return;
    }
    if (iVar5 == 7) {
      uVar11 = func_0x0c1deba0(iRam200cd770);
      func_0x0c1e17d8(uVar11,0x2c6a2bf4);
      func_0x0c1bafe2(uVar11,2,0,0x9e);
      uVar11 = func_0x0c1debbc(iRam200cd770);
      func_0x0c2eee14(uVar11,0x200c90a8,0xff,0);
      func_0x0c1b913a(uVar11,0x130);
      func_0x0c1c303a(uVar11,0xffffffff,0);
      func_0x0c1c308a(uVar11,2,0);
      uVar9 = func_0x0c0645e0(0x2c6b1e59);
      func_0x0c1e3e08(uVar11,uVar9);
      func_0x0c1bafe2(uVar11,2,0,0x112);
      FUN_0c2513fc(0x200cd230,2000,&UNK_0c2d3e59);
      FUN_0c2580b4(5);
      func_0x0c417d44(0x2c6a1f78,1);
      return;
    }
    if (iVar5 == 8) {
      func_0x0c1bba44(iRam200cd770,0x10);
      uVar11 = func_0x0c1deba0(iRam200cd770);
      func_0x0c1e17d8(uVar11,0x2c699b6b);
      func_0x0c1bafe2(uVar11,2,0,0x5d);
      iVar7 = func_0x0c1debbc(iRam200cd770);
      func_0x0c2eee14(iVar7,0x200c90a8,0xff,0);
      func_0x0c1b913a(iVar7,0x130);
      func_0x0c1c303a(iVar7,0xffffffff,0);
      func_0x0c1c308a(iVar7,2,0);
      uVar9 = func_0x0c0645e0(0x2c6b1e16);
      func_0x0c1e3e08(iVar7,uVar9);
      func_0x0c1bc8b8(iVar7,uVar11,0xe,0,0x10);
      iVar8 = func_0x0c1debbc(iRam200cd770);
      func_0x0c2eee14(iVar8,0x200ba28c,0xff,0);
      func_0x0c1b913a(iVar8,0x130);
      func_0x0c1c303a(iVar8,0xff999999,0);
      func_0x0c1c308a(iVar8,2,0);
      uVar11 = func_0x0c0645e0(0x2c6b1e71);
      func_0x0c1e3e08(iVar8,uVar11);
      func_0x0c1bc8b8(iVar8,iVar7,0xe,0,4);
      sVar2 = *(short *)(iVar8 + 0x1a);
      sVar1 = *(short *)(iVar8 + 0x16);
      uVar11 = func_0x0c3bda64(iRam200cd770);
      func_0x0c1baf58(uVar11,0x144,0x50);
      func_0x0c1c309a(uVar11,0x28,0);
      func_0x0c3bdaba(uVar11,0xff222222);
      func_0x0c1bba44(uVar11,2);
      func_0x0c1c1158(uVar11,&UNK_0c2d3e21,7,0);
      if ((short)((sVar2 + 1) - sVar1) < 0x87) {
        func_0x0c1bafe2(uVar11,2,0,0x18c);
      }
      else {
        func_0x0c1bc8b8(uVar11,iVar8,0xe,0,0x14);
      }
      uVar9 = func_0x0c1debbc(uVar11);
      func_0x0c2eee14(uVar9,0x200ba28c,0xff,0);
      func_0x0c1efff6(uVar9);
      uVar10 = func_0x0c0645e0(0x2c6b1e48);
      func_0x0c1e3e08(uVar9,uVar10);
      func_0x0c1e44d8(uVar9,2);
      FUN_0c2513fc(0x200cd230,3000,&UNK_0c2d3e59);
      FUN_0c2580b4(5);
      func_0x0c1bc880(iVar7);
      func_0x0c1bc880(iVar8);
      if ((int)(short)((*(short *)(iVar7 + 0x1a) + 1) - *(short *)(iVar7 + 0x16)) +
          (int)(short)((*(short *)(iVar8 + 0x1a) + 1) - *(short *)(iVar8 + 0x16)) < 0xa1) {
        return;
      }
      func_0x0c1bc8b8(uVar11,iVar8,0xe,0,0x10);
      func_0x0c1c2efa(uVar11,8,0);
      return;
    }
    uVar11 = 0x2c6b1e89;
  }
  func_0x0c06b0e8(6,uVar11,0x2c6655dc,0x2c6b3dd4,iVar7,iVar8);
  FUN_0c253dac();
  return;
}


