// FUN_0c753d30 @ 0xc753d30  (thumb)

void FUN_0c753d30(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r4;
  int iVar10;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0ca4ef40(6,0,0x2cc88bd8,0x2cc87ddc,0x2cdda9d0);
  uRam200e1b48 = FUN_0c54c948(0x2cc88bc4,2);
  FUN_0ca4ef40(6,0,0x2cc88bf8,0x2cc87ddc,0x2cdda9d0,uRam200e1b48);
  uRam2010d37c = FUN_0c88e4f4();
  FUN_0c89e70c(param_2,1);
  iVar2 = FUN_0c889960(param_2);
  iRam2010d380 = iVar2;
  uVar3 = FUN_0ca41974(0x2cc88c30);
  uVar3 = FUN_0c889fb8(iVar2,uVar3,1,0,0);
  uVar4 = FUN_0c909348(0x2011a0e8);
  func_0x0c595d58(uVar3,uVar4,0);
  FUN_0c88997c(iRam2010d380,0x200e1b20);
  FUN_0c88b660(iRam2010d380,4);
  iVar2 = iRam2010d380;
  iVar5 = iRam2010d380 + 0x144;
  *(undefined4 *)(iRam2010d380 + 0x540) = 0;
  func_0x0c595e00(iVar5,0,0x3fc);
  if (*(int *)(iVar2 + 0xa4) != 0) {
    func_0x0c5972e8();
  }
  func_0x0c596ba8(iVar2 + 0xa8,0);
  uVar8 = uRam20116bb4;
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0xd9) << 0x1f)) {
    *(ushort *)(iVar2 + 0xd8) = *(ushort *)(iVar2 + 0xd8) & 0xfe00 | 0x100;
    if (uVar8 == 0) {
      uVar8 = func_0x0c596978(&UNK_0c886b91);
      uRam20116bb4 = uVar8;
    }
    func_0x0c596d90(iVar2,uVar8 & 0xffff,0);
    func_0x0c5961c0(iVar2,0xc);
  }
  if (*(char *)(iVar2 + 0xd8) == '\0') {
    FUN_0c8875e0(iVar2);
  }
  else if (*(char *)(iVar2 + 0xd8) == '\x01') {
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x550) << 0x1f)) {
      uVar8 = (uint)*(byte *)(iVar2 + 0x13d);
      *(byte *)(iVar2 + 0x550) = *(byte *)(iVar2 + 0x550) | 1;
      if ((int)(uVar8 << 0x1d) < 0) {
        func_0x0c5966b0(iVar2,&UNK_0c88b401);
        uVar8 = (uint)*(byte *)(iVar2 + 0x13d);
      }
      if ((int)(uVar8 << 0x1e) < 0) {
        func_0x0c5966b0(iVar2,&UNK_0c88b37d);
      }
      *(byte *)(iVar2 + 0x13d) = *(byte *)(iVar2 + 0x13d) & 0xd8;
      *(undefined4 *)(iVar2 + 0x134) = 0;
      *(undefined4 *)(iVar2 + 0x138) = 0;
      *(undefined1 *)(iVar2 + 0x122) = 0;
      *(undefined4 *)(iVar2 + 0xd0) = 0;
      func_0x0c5964b8(iVar2,0x300);
      *(byte *)(iVar2 + 0x550) = *(byte *)(iVar2 + 0x550) & 0xfe;
    }
    iVar5 = *(int *)(iVar2 + 0xdc);
    if ((iVar5 != 0) && (uVar1 = *(ushort *)(iVar2 + 0xe0), uVar1 != 0)) {
      iVar10 = 0;
      *(undefined4 *)(iVar2 + 0xdc) = 0;
      *(undefined2 *)(iVar2 + 0xe0) = 0;
      do {
        if (*(int *)(iVar5 + 0xc + iVar10 * 4) != 0) {
          func_0x0c597748();
        }
        iVar10 = iVar10 + 6;
      } while ((uint)uVar1 * 6 - iVar10 != 0);
      func_0x0c596b38(iVar5);
    }
    iVar10 = 0;
    *(undefined4 *)(iVar2 + 0xb4) = 0;
    *(undefined4 *)(iVar2 + 0xb8) = 0;
    iVar5 = (**(code **)(iVar2 + 0x90))(iVar2,*(undefined4 *)(iVar2 + 0x7c));
    if (0 < iVar5) {
      *(int *)(iVar2 + 0xbc) = iVar5;
      if (*(int *)(iVar2 + 0x10c) <= iVar5) {
        iVar5 = *(int *)(iVar2 + 0x10c);
      }
      if (iVar5 < 1) {
        iVar9 = *(int *)(iVar2 + 0xb8) + -1;
      }
      else {
        do {
          FUN_0c888490(iVar2,iVar10,1);
          iVar9 = *(int *)(iVar2 + 0xb8);
          iVar10 = iVar10 + 1;
          *(int *)(iVar2 + 0xb8) = iVar9 + 1;
        } while (iVar5 != iVar10);
      }
      *(int *)(iVar2 + 0xb8) = iVar9;
      if (*(short *)(iVar2 + 0xe0) != 0) {
        *(uint *)(iVar2 + 0x128) = (uint)*(ushort *)(iVar2 + 0xee);
        *(undefined4 *)(iVar2 + 0x124) = 0x80;
        *(undefined4 *)(iVar2 + 0x134) = 0;
        *(undefined4 *)(iVar2 + 0x138) = 0;
        *(undefined1 *)(iVar2 + 0x122) = 0;
        FUN_0c889490(iVar2,1);
        func_0x0c5974f0(iVar2);
        iVar10 = *(int *)(iVar2 + 0xdc) + *(char *)(iVar2 + 0x122) * 0x18;
        uVar3 = func_0x0c597298(*(undefined4 *)(iVar10 + 0xc));
        iVar5 = func_0x0c596100(uVar3,0,0x10);
        iVar10 = func_0x0c596100(*(undefined4 *)(iVar10 + 0xc),0,9);
        *(int *)(iVar2 + 0x548) = iVar5 + iVar10;
      }
      *(byte *)(iVar2 + 0xd9) = *(byte *)(iVar2 + 0xd9) | 2;
    }
  }
  if ((*(int *)(iVar2 + 0xbc) != 0) && (*(int *)(iVar2 + 0x540) == 0)) {
    FUN_0c887524(iVar2);
  }
  uVar8 = (uint)*(byte *)(iVar2 + 0x3c);
  if (uVar8 != 1) {
    uVar6 = func_0x0c596fa0(iVar2);
    uVar7 = *(uint *)(iVar2 + 0xbc);
    if ((uVar7 != 0) && (uVar7 = *(uint *)(iVar2 + 0x540), uVar7 == 0)) {
      uVar7 = FUN_0c887524(iVar2);
    }
    if (uVar6 < uVar7) {
      *(uint *)(iVar2 + 0x50) = uVar6;
      *(uint *)(iVar2 + 0x54) = uVar7;
      *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) | 1;
      if ((*(char *)(iVar2 + 0x3c) == '\x02') && (*(int *)(iVar2 + 0x44) == 0)) {
        uVar3 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar2,0,uVar8,unaff_r4,unaff_r7,in_lr);
        *(undefined4 *)(iVar2 + 0x44) = uVar3;
        func_0x0c595ea0();
      }
      (*(code *)0x1c02b969)(iVar2);
      return;
    }
    *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) & 0xfe;
    return;
  }
  return;
}


