//  @ 0xc270248  (thumb)

/* WARNING: Instruction at (ram,0x0c2f047c) overlaps instruction at (ram,0x0c2f047a)
    */

uint FUN_0c270248(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ushort uVar14;
  undefined4 in_cr6;
  
  func_0x0c1bbaba(param_1,0x10);
  iVar1 = iRam200cd90c;
  piVar3 = (int *)func_0x0c2622f8(*(undefined4 *)(iRam200cd90c + 0x1c),0x2a);
  iVar4 = FUN_0c26d3e4(param_2,0);
  if (iVar4 == 0) {
    uVar5 = func_0x0c06b0e8(3,0x2c6b89a5,0x2c6bf31a,0x2c6b915f);
    return uVar5;
  }
  uVar5 = FUN_0c26c780(*(uint *)(iVar4 + 2) & 0xff);
  uVar6 = FUN_0c26c744(*(uint *)(iVar4 + 2) & 0xff);
  uVar5 = *(int *)(iVar4 + 6) - (uVar5 & 0xff) & 0xffff;
  func_0x0c06b0e8(6,0x2c6b89c3,0x2c6bf31a,0x2c6b915f,*(int *)(iVar4 + 6));
  if (4 < *(uint *)(iVar4 + 6)) {
    func_0x0c06b0e8(6,0x2c6b89de,0x2c6bf31a,0x2c6b915f,*(uint *)(iVar4 + 6));
  }
  uVar14 = 0;
  while( true ) {
    uVar7 = (uint)uVar14;
    if (*(uint *)(iVar4 + 6) <= uVar7) {
      sVar2 = func_0x0c2606ac(5);
      iVar4 = func_0x0c2606ac(0xf);
      iVar8 = func_0x0c2606ac(0x10);
      if ((sVar2 == 0) || (sVar2 == 3)) {
        uVar9 = func_0x0c1debbc(param_1);
        func_0x0c1b913a(uVar9,0x130);
        func_0x0c1c308a(uVar9,2,0);
        func_0x0c2eee14(uVar9,0x200ca520,0x99,0);
        if (sVar2 == 0) {
          uVar10 = 0x2c6b8a10;
        }
        else {
          uVar10 = 0x2c6b8a23;
        }
        uVar10 = func_0x0c0645e0(uVar10);
        func_0x0c1e3e08(uVar9,uVar10);
        func_0x0c1bafe2(uVar9,2,0,0x10e);
      }
      uVar9 = FUN_0c268ed0(param_1);
      func_0x0c1baf58(uVar9,0x144,0x50);
      func_0x0c1bafe2(uVar9,5,0,0xffffffe4);
      if (sVar2 == 0) {
        uVar10 = 0x2c6b8a36;
      }
      else if (iVar4 == iVar8) {
        uVar10 = 0x2c6bbace;
      }
      else {
        uVar10 = 0x2c6b34ce;
      }
      uVar10 = func_0x0c0645e0(uVar10);
      func_0x0c3bdb78(uVar9,0x2c64bb12,uVar10);
      uVar5 = func_0x0c1c1158(uVar9,&UNK_0c2ebbcd,7,iVar1);
      return uVar5;
    }
    iVar8 = uVar7 * 0xc;
    iVar12 = *(int *)(iVar4 + 10) + iVar8;
    if (uVar5 <= uVar7) break;
    uVar7 = FUN_0c267d20(iVar12);
    uVar13 = uVar5;
    if (uVar7 != 0) goto LAB_0c2703d8;
    uVar9 = 0x2c6b888e;
LAB_0c2703c0:
    func_0x0c06b0e8(3,uVar9,0x2c6bf31a,0x2c6b915f);
LAB_0c2703c6:
    uVar14 = uVar14 + 1;
  }
  uVar7 = (uVar7 - uVar5) * 0x14 + uVar6;
  uVar13 = uVar6;
LAB_0c2703d8:
  *(uint *)(iVar12 + 4) = (uint)*(ushort *)(uVar7 + 0xe);
  iVar12 = *(int *)(*(int *)(iVar4 + 10) + iVar8);
  if ((iVar12 == 0x67) || (iVar12 - 0x31U < 5)) {
    switch(*piVar3) {
    case 0xb:
    case 0x13:
      iVar12 = 0x31;
      break;
    case 0xc:
      iVar12 = 0x32;
      break;
    case 0xd:
      iVar12 = 0x33;
      break;
    case 0xe:
      iVar12 = 0x34;
      break;
    case 0xf:
      iVar12 = 0x35;
    }
LAB_0c27040c:
    *(int *)(*(int *)(iVar4 + 10) + iVar8) = iVar12;
    iVar8 = FUN_0c26f464(param_1,uVar7,iVar8 + *(int *)(iVar4 + 10));
    if (iVar8 == 0) {
      uVar9 = 0x2c6b89ff;
      goto LAB_0c2703c0;
    }
    iVar8 = FUN_0c268f10();
    if (iVar8 != 0) {
      uVar9 = func_0x0c2f3b20(0x200cd96c);
      func_0x0c1c305a(iVar8,uVar9,0);
    }
    goto LAB_0c2703c6;
  }
  if ((iVar12 != 0x68) && (4 < iVar12 - 0x36U)) goto LAB_0c27040c;
  uVar11 = *piVar3 - 0xb;
  switch(uVar11) {
  case 0:
  case 8:
    uVar11 = func_0x0c2feef0();
    break;
  case 1:
    coprocessor_load(8,in_cr6,iVar1 + -0x1e8);
    break;
  case 2:
    goto code_r0x0c2f0484;
  case 3:
code_r0x0c2f0488:
    uVar11 = func_0x0c2f042c(uVar11,uVar7,iVar8);
    goto code_r0x0c2f048e;
  case 4:
    break;
  case 5:
  case 6:
  case 7:
    return uVar11;
  default:
    goto LAB_0c27040c;
  }
  if (uVar11 == 0) {
code_r0x0c2f0484:
    uVar11 = uVar6;
    uVar7 = uVar13;
    goto code_r0x0c2f0488;
  }
code_r0x0c2f048e:
  if ((int)uVar11 < 0) {
    piVar3 = (int *)func_0x0c064120();
    *piVar3 = -uVar11;
    uVar11 = 0xffffffff;
  }
  return uVar11;
}


