// FUN_0c84c82c @ 0xc84c82c  (thumb)

void FUN_0c84c82c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  char cVar15;
  undefined4 *puVar16;
  int iVar17;
  short sStack_1c4;
  short sStack_1c0;
  int iStack_1b4;
  uint uStack_1a8;
  undefined1 auStack_198 [112];
  undefined1 auStack_128 [260];
  
  piVar3 = piRam201164e0;
  piRam201164e0[param_3 * 0x45 + 1] = param_2;
  piVar3[param_3 * 0x45 + 2] = param_3;
  pbVar13 = (byte *)piVar3[0x2b4];
  if (((pbVar13 == (byte *)0x0) || (param_3 < 0)) || ((int)(uint)*pbVar13 <= param_3)) {
    func_0x0c596e18(auStack_198,0,0x70);
    iVar4 = func_0x0c595bb0(param_1);
    func_0x0c5964b8(iVar4,0x10);
    func_0x0c597288(iVar4,0);
    func_0x0c5975c0(iVar4,0);
    func_0x0c595bc8(iVar4,0);
    func_0x0c596568(iVar4,0);
    func_0x0c595d88(iVar4,0);
    uStack_1a8 = uStack_1a8 & 0xff000000;
    func_0x0c5964d0(iVar4,uStack_1a8,0);
    func_0x0c596248(iVar4,0x148,0xa0);
    func_0x0c597290(iVar4,2,0,param_4);
    func_0x0c595e50(iVar4,0xc84c495,7,param_2);
    piVar3[param_3 * 0x45 + 3] = iVar4;
    iVar5 = func_0x0c5965a8(iVar4);
    sStack_1c0 = 0;
    iStack_1b4 = 0;
    uVar2 = 0;
    bVar1 = 0;
    sStack_1c4 = 0;
  }
  else {
    iStack_1b4 = *(int *)(pbVar13 + param_3 * 0x70 + 0x34);
    puVar16 = *(undefined4 **)(pbVar13 + param_3 * 0x70 + 0x30);
    uVar2 = *(undefined2 *)(pbVar13 + param_3 * 0x70 + 0x40);
    bVar1 = pbVar13[param_3 * 0x70 + 0x95];
    sStack_1c4 = (short)*(undefined4 *)(pbVar13 + param_3 * 0x70 + 0x38);
    sStack_1c0 = (short)*(undefined4 *)(pbVar13 + param_3 * 0x70 + 0x3c);
    iVar4 = func_0x0c595bb0();
    func_0x0c5964b8(iVar4,0x10);
    func_0x0c597288(iVar4,0);
    func_0x0c5975c0(iVar4,0);
    func_0x0c595bc8(iVar4,0);
    func_0x0c596568(iVar4,0);
    func_0x0c595d88(iVar4,0);
    uStack_1a8 = uStack_1a8 & 0xff000000;
    func_0x0c5964d0(iVar4,uStack_1a8,0);
    func_0x0c596248(iVar4,0x148,0xa0);
    func_0x0c597290(iVar4,2,0,param_4);
    func_0x0c595e50(iVar4,0xc84c495,7,param_2);
    piVar3[param_3 * 0x45 + 3] = iVar4;
    iVar5 = func_0x0c5965a8(iVar4);
    if (puVar16 != (undefined4 *)0x0) {
      func_0x0c5963e8(iVar5,puVar16[2]);
      func_0x0c597290(iVar5,9,0,0);
      piVar3[param_3 * 0x45 + 0x45] = iVar5;
      iVar5 = FUN_0c89d658(iVar4);
      FUN_0c909364(iVar5,0x20119f80,0xff,0);
      func_0x0c5966a0(iVar5,0xffffff,0);
      cVar15 = *(char *)(puVar16 + 1);
      if (cVar15 == '\0') {
        func_0x0c5964c0(iVar5,0xa3);
        func_0x0c595b38(iVar5,1,0);
        iVar14 = 0xa3;
      }
      else {
        func_0x0c5964c0(iVar5,0x7e);
        func_0x0c595b38(iVar5,1,0);
        iVar14 = 0x7e;
      }
      uVar11 = *puVar16;
      goto LAB_0c84c986;
    }
  }
  func_0x0c597290(iVar5,9,0);
  piVar3[param_3 * 0x45 + 0x45] = iVar5;
  iVar5 = FUN_0c89d658(iVar4);
  FUN_0c909364(iVar5,0x20119f80,0xff,0);
  func_0x0c5966a0(iVar5,0xffffff,0);
  func_0x0c5964c0(iVar5,0xa3);
  func_0x0c595b38(iVar5,1,0);
  cVar15 = '\0';
  iVar14 = 0xa3;
  uVar11 = 0x2cbd9654;
LAB_0c84c986:
  func_0x0c5973b8(iVar5,0x2cbe8de4,uVar11);
  if ((iVar5 != 0) && (iVar6 = func_0x0c597778(iVar5), iVar14 <= iVar6)) {
    func_0x0c595d30(piVar3 + param_3 * 0x45 + 5);
    piVar3[param_3 * 0x45 + 0x13] = -500;
    piVar3[param_3 * 0x45 + 0x14] = 1000;
    *(undefined2 *)(piVar3 + param_3 * 0x45 + 0x17) = 1;
    piVar3[param_3 * 0x45 + 9] = 0xc84c58d;
    uVar11 = func_0x0c597418(0x40);
    func_0x0c5966e0(iVar5,uVar11,0);
    func_0x0c596ca0(iVar5,3);
    func_0x0c597090(iVar5,piVar3 + param_3 * 0x45 + 5,0);
    func_0x0c5964c0(iVar5,iVar14);
  }
  func_0x0c595b38(iVar5,1,0);
  func_0x0c597290(iVar5,1,0xc,0x10);
  iVar14 = FUN_0c90820c();
  if (iVar14 == 0) {
    if (cVar15 != '\0') {
      uVar11 = func_0x0c5965a8(iVar4);
      func_0x0c5963e8(uVar11,0x2ccbc0f8);
      func_0x0c596ac8(uVar11,iVar5,0x14,0,0);
    }
  }
  else {
    func_0x0c5974f0(iVar5);
    func_0x0c595b38(iVar5,3,0);
    func_0x0c597290(iVar5,3,0xfffffff4,0x10);
    if (cVar15 != '\0') {
      uVar11 = func_0x0c5965a8(iVar4);
      func_0x0c5963e8(uVar11,0x2ccbc0f8);
      func_0x0c596ac8(uVar11,iVar5,0x11,0,0);
    }
  }
  piVar3[param_3 * 0x45 + 4] = iVar5;
  iVar6 = FUN_0c89d658(iVar4);
  FUN_0c909364(iVar6,0x20119f50,0xff,0);
  func_0x0c595b38(iVar6,1,0);
  func_0x0c5964c0(iVar6,0xa3);
  if (bVar1 == 0) {
    func_0x0c5973b8(iVar6,0x2cbd9654);
  }
  else {
    FUN_0c842280(uVar2);
    uVar11 = FUN_0ca41974();
    func_0x0c5973b8(iVar6,0x2cbe8de4,uVar11);
  }
  func_0x0c597290(iVar6,1,0xc,0x41);
  if (iVar14 != 0) {
    func_0x0c5974f0(iVar6);
    func_0x0c597290(iVar6,3,0xfffffff4,0x41);
    func_0x0c595b38(iVar6,3,0);
  }
  piVar3[param_3 * 0x45 + 0x23] = iVar6;
  if ((iVar6 != 0) && (iVar7 = func_0x0c597778(iVar6), 0xa2 < iVar7)) {
    func_0x0c595d30(piVar3 + param_3 * 0x45 + 0x24);
    *(undefined2 *)(piVar3 + param_3 * 0x45 + 0x36) = 1;
    piVar3[param_3 * 0x45 + 0x33] = 1000;
    piVar3[param_3 * 0x45 + 0x32] = -500;
    piVar3[param_3 * 0x45 + 0x28] = 0xc84c58d;
    uVar11 = func_0x0c597418(0x40);
    func_0x0c5966e0(iVar6,uVar11,0);
    func_0x0c596ca0(iVar6,3);
    func_0x0c597090(iVar6,piVar3 + param_3 * 0x45 + 0x24,0);
    func_0x0c5964c0(iVar6,0xa3);
  }
  iVar7 = FUN_0c89d658(iVar4);
  func_0x0c5966a0(iVar7,0xffffff,0);
  if (bVar1 == 0) {
    func_0x0c5973b8(iVar7,0x2cbd9654);
  }
  else {
    func_0x0c5973b8(iVar7,0x2cc8e008,iStack_1b4);
  }
  piVar3[param_3 * 0x45 + 0x42] = iVar7;
  iVar8 = func_0x0c597170(iVar4);
  func_0x0c5973b8(iVar8,0x2cbe8de4,0x2cc4f638);
  piVar3[param_3 * 0x45 + 0x43] = iVar8;
  if (iStack_1b4 < 100) {
    FUN_0c909364(iVar7,0x2011a028,0xff,0);
    FUN_0c909364(iVar8,0x2011a124,0x66,0);
  }
  else {
    FUN_0c909364(iVar7,0x2011a148,0xff,0);
    FUN_0c909364(iVar8,0x2011a0e8,0x66,0);
  }
  uVar9 = func_0x0c597778(iVar8);
  if (iVar14 == 0) {
    func_0x0c597290(iVar7,8,-0xb - (uVar9 & 0xffff),0);
    func_0x0c596ac8(iVar8,iVar7,0x13,0,0);
  }
  else {
    FUN_0c9081b0(auStack_128);
    iVar10 = func_0x0c597140(auStack_128,0x2cc5cea8);
    if (iVar10 == 0) {
      func_0x0c597290(iVar7,7,0xb,0);
      func_0x0c596ac8(iVar8,iVar7,0x13,0,0);
    }
    else {
      func_0x0c597290(iVar7,7,(uVar9 & 0xffff) + 0xb,0);
      func_0x0c596ac8(iVar8,iVar7,0x10,0,0);
    }
  }
  iVar8 = FUN_0c89d658(iVar4);
  piVar3[param_3 * 0x45 + 0x44] = iVar8;
  FUN_0c909364(iVar8,0x20119f44,0xe5,0);
  func_0x0c5966a0(iVar8,0xffffff,0);
  func_0x0c5964c0(iVar8,0xa3);
  if (bVar1 == 0) {
    func_0x0c5973b8(iVar8,0x2ccbb604);
  }
  else {
    iVar12 = (int)sStack_1c0;
    iVar17 = (int)sStack_1c4;
    FUN_0c9081b0(auStack_128);
    iVar10 = func_0x0c597140(auStack_128,0x2cc5cea0);
    if (iVar10 == 0) {
      if (iVar12 < 0) {
        if (iVar17 < 0) {
          func_0x0c5973b8(iVar8,0x2ccbb44c,-iVar12,-iVar17);
        }
        else {
          func_0x0c5973b8(iVar8,0x2ccbb440,-iVar12,iVar17);
        }
      }
      else {
        func_0x0c5973b8(iVar8,0x2ccbb434,iVar12,iVar17);
      }
      func_0x0c597700(iVar8,0);
    }
    else {
      func_0x0c5973b8(iVar8,0x2cca8b44,iVar12,iVar17);
      FUN_0c9081b0(auStack_128);
      iVar10 = func_0x0c597140(auStack_128,0x2cc5cea8);
      if (iVar10 == 0) {
        func_0x0c597700(iVar8,0,0);
      }
    }
  }
  func_0x0c595b38(iVar8,1,0);
  func_0x0c597290(iVar8,1,0xc,0x70);
  if (iVar14 != 0) {
    func_0x0c5974f0(iVar8);
    func_0x0c595b38(iVar8,3,0);
    func_0x0c597290(iVar8,3,0xfffffff4,0x70);
  }
  FUN_0c89d674(iVar5);
  FUN_0c89d674(iVar6);
  FUN_0c89d674(iVar7);
  FUN_0c89d674(iVar8);
                    /* WARNING: Could not recover jumptable at 0x0c84cd50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piRam201164e0 + 0x5c))(*piRam201164e0,0xc84c5b9,iVar4,piVar3 + param_3 * 0x45 + 1);
  return;
}


