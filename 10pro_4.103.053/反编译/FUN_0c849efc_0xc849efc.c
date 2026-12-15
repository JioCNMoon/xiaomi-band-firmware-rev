// FUN_0c849efc @ 0xc849efc  (thumb)

void FUN_0c849efc(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  ushort *puVar10;
  ushort *puVar11;
  undefined4 *puStack_2b4;
  undefined1 auStack_2a0 [4];
  int iStack_29c;
  undefined1 auStack_298 [4];
  undefined4 *puStack_294;
  int iStack_25c;
  undefined1 auStack_228 [128];
  uint auStack_1a8 [32];
  ushort auStack_128 [132];
  
  if (param_2 != 0x12) {
    return;
  }
  if ((piRam201164c0 == (int *)0x0) || (piRam201164c0[4] == 0)) {
    return;
  }
  func_0x0c5972e8();
  iVar9 = piRam201164c0[4];
  puVar10 = (ushort *)piRam201164c0[1];
  if ((puVar10 == (ushort *)0x0) || (*puVar10 == 0)) {
    FUN_0ca4ef40(4,0,0x2ccbbcb8,0x2ccbb310,0x2cdefa70);
    return;
  }
  if (piRam201164c0[3] == 0) {
    func_0x0c596e18(auStack_298,0,0x70);
    func_0x0c596f60(iVar9,0,0);
    puStack_2b4 = (undefined4 *)0x0;
  }
  else {
    func_0x0c595e30(auStack_298,piRam201164c0[3],0x70);
    puStack_2b4 = puStack_294;
    func_0x0c596f60(iVar9,0);
    if (iStack_25c != 0) {
      func_0x0c596798(iVar9,iStack_25c,0);
      goto LAB_0c849966;
    }
  }
  func_0x0c596798(iVar9,0x2ccb4e04,0);
LAB_0c849966:
  uVar2 = FUN_0ca41974(0x2ccbbcd0);
  uVar2 = FUN_0c5f96d8(iVar9,uVar2,1,0xc8497f1,0);
  iVar3 = func_0x0c597210(uVar2,0xffffffff);
  if (iVar3 != 0) {
    func_0x0c5966a0(iVar3,0xffffff,0);
  }
  func_0x0c596f60(uVar2,0);
  func_0x0c596670(uVar2,0x48);
  func_0x0c5964b8(iVar9,0x10);
  uVar2 = FUN_0c89e6c8(iVar9);
  func_0x0c596128(uVar2,1);
  func_0x0c5975c0(uVar2,0);
  func_0x0c595bc8(uVar2,0);
  func_0x0c596f00(uVar2,8,0);
  func_0x0c5966a8(uVar2,2,0);
  func_0x0c595d88(uVar2,0xc,0);
  func_0x0c596248(uVar2,0x150,0x1a8);
  func_0x0c596078(uVar2,0xc);
  func_0x0c595b40(uVar2,3);
  func_0x0c5964b8(uVar2,0x20);
  func_0x0c597290(uVar2,2,0,0x38);
  func_0x0c596f60(uVar2,0);
  func_0x0c597288(uVar2,0);
  func_0x0c597238(uVar2,0);
  uVar1 = *puVar10;
  if (uVar1 != 0) {
    iVar9 = 0;
    puVar10 = puVar10 + 0x101;
    do {
      uVar6 = func_0x0c595bb0(uVar2);
      func_0x0c5964b8(uVar6,0x10);
      func_0x0c596128(uVar6,1);
      func_0x0c597288(uVar6,0);
      func_0x0c5975c0(uVar6,0x14);
      func_0x0c595bc8(uVar6,0x14);
      func_0x0c596f00(uVar6,8,0);
      func_0x0c595d88(uVar6,0x10,0);
      func_0x0c5964d0(uVar6,0xffffff,0);
      func_0x0c596f60(uVar6,0x19,0);
      func_0x0c5964c0(uVar6,0x148);
      func_0x0c596670(uVar6,0x200007d1);
      func_0x0c597238(uVar6,0x24,0);
      func_0x0c597598(uVar6,4,0);
      func_0x0c595c80(uVar6,4,0);
      func_0x0c595e50(uVar6,0xc8498d5,7,iVar9);
      uVar7 = func_0x0c595bb0(uVar6);
      func_0x0c596128(uVar7,0);
      func_0x0c596578(uVar7,0);
      func_0x0c5966a8(uVar7,2,0);
      func_0x0c5975c0(uVar7,0);
      func_0x0c595bc8(uVar7,0);
      func_0x0c596568(uVar7,0);
      func_0x0c595d88(uVar7,0);
      func_0x0c597180(uVar7,8,0);
      func_0x0c5964c0(uVar7,0x200007d1);
      func_0x0c596670(uVar7,0x200007d1);
      func_0x0c596f60(uVar7,0);
      func_0x0c597288(uVar7,0);
      func_0x0c5964b8(uVar7,2);
      uVar8 = func_0x0c5965a8(uVar7);
      func_0x0c5963e8(uVar8,0x2ccbbce4);
      uVar7 = func_0x0c597170(uVar7);
      FUN_0c909364(uVar7,0x20119f74,0xff,0);
      func_0x0c5966a0(uVar7,0xffffff,0);
      func_0x0c596e18(auStack_228,0,0x80);
      uVar8 = FUN_0ca41974(0x2ccbb490);
      FUN_0ca46938(auStack_228,0x80,uVar8,puVar10,puVar10 + 0x10);
      func_0x0c595c20(uVar7,auStack_228);
      func_0x0c595b38(uVar7,1,0);
      FUN_0c84d4ec(uVar7,0xef,0x2011625c,0);
      uVar7 = func_0x0c597170(uVar6);
      FUN_0c909364(uVar7,0x20119f74,0xff,0);
      uVar8 = FUN_0ca41974(0x2ccbb494);
      func_0x0c595c20(uVar7,uVar8);
      FUN_0c84d4ec(uVar7,0x128,0x201162d4,0);
      uVar7 = func_0x0c597170(uVar6);
      FUN_0c909364(uVar7,0x20119f74,0xff,0);
      func_0x0c5966a0(uVar7,0xffffff,0);
      if ((char)puVar10[0x30] == '\0') {
        func_0x0c596e18(auStack_128,0,0x100);
        if (puStack_2b4 == (undefined4 *)0x0) {
          uVar8 = 0x2ccef414;
        }
        else {
          uVar8 = *puStack_2b4;
        }
        FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,uVar8,auStack_228);
        puVar11 = auStack_128;
      }
      else {
        puVar11 = puVar10 + 0x30;
      }
      func_0x0c595c20(uVar7,puVar11);
      func_0x0c595b38(uVar7,1,0);
      func_0x0c596ca0(uVar7,0);
      func_0x0c5964c0(uVar7,0x128);
      uVar4 = func_0x0c596100(uVar7,0,0x5a);
      auStack_1a8[0] = uVar4;
      uVar5 = func_0x0c596100(uVar7,0,0x5b);
      auStack_1a8[0] = uVar5;
      auStack_1a8[0] = func_0x0c596100(uVar7,0,0x5c);
      func_0x0c596f78(auStack_2a0,puVar11,uVar4,uVar5,auStack_1a8[0],0x128,0);
      if (*(int *)(uVar4 + 0xc) < iStack_29c) {
        func_0x0c596670(uVar7,*(int *)(uVar4 + 0xc) << 1);
        func_0x0c596ca0(uVar7,1);
      }
      uVar6 = func_0x0c597170(uVar6);
      FUN_0c909364(uVar6,0x20119f5c,0x99,0);
      func_0x0c596e18(auStack_1a8,0,0x80);
      (**(code **)(*piRam201164c0 + 0x78))(*piRam201164c0,auStack_1a8,0x80);
      if ((puStack_2b4 == (undefined4 *)0x0) || ((auStack_1a8[0] & 0xff) == 0)) {
        func_0x0c595c20(uVar6,0x2ccef414);
      }
      else {
        func_0x0c595c20(uVar6,auStack_1a8);
      }
      FUN_0c84d4ec(uVar6,0x128,0x2011634c,0);
      iVar9 = iVar9 + 1;
    } while ((iVar9 < (int)(uint)uVar1) && (puVar10 = puVar10 + 0x330, iVar9 != 4));
  }
  return;
}


