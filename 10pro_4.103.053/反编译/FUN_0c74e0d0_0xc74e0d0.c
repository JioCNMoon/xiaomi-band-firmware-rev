// FUN_0c74e0d0 @ 0xc74e0d0  (thumb)

void FUN_0c74e0d0(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r4;
  int iVar8;
  undefined4 uVar9;
  undefined4 unaff_r7;
  int iVar10;
  undefined4 in_lr;
  
  iVar3 = iRam2010d248;
  uVar2 = FUN_0c889960();
  iVar10 = iRam2010d248;
  *(undefined4 *)(iVar3 + 4) = uVar2;
  FUN_0c889fd8(*(undefined4 *)(iVar10 + 4),2);
  uVar9 = *(undefined4 *)(iRam2010d248 + 4);
  uVar2 = FUN_0ca41974(0x2cc52d84);
  FUN_0c889fb8(uVar9,uVar2,1,0,0);
  uVar2 = FUN_0c889fc8(*(undefined4 *)(iRam2010d248 + 4));
  FUN_0c5f9860(uVar2,0xffffff);
  FUN_0c88997c(*(undefined4 *)(iRam2010d248 + 4),0x200e12f0);
  FUN_0c88b598(*(undefined4 *)(iRam2010d248 + 4),0);
  func_0x0c5964b8(*(undefined4 *)(iRam2010d248 + 4),0x1000);
  func_0x0c596f00(*(undefined4 *)(iRam2010d248 + 4),8,0);
  func_0x0c595d88(*(undefined4 *)(iRam2010d248 + 4),0x20,0);
  iVar3 = iRam2010d248;
  uVar2 = func_0x0c596100(*(undefined4 *)(iRam2010d248 + 4),0,0x10);
  *(undefined4 *)(iVar3 + 0x200) = uVar2;
  FUN_0c74d540();
  iVar3 = *(int *)(iRam2010d248 + 4);
  *(undefined4 *)(iVar3 + 0x540) = 0;
  func_0x0c595e00(iVar3 + 0x144,0,0x3fc);
  if (*(int *)(iVar3 + 0xa4) != 0) {
    func_0x0c5972e8();
  }
  func_0x0c596ba8(iVar3 + 0xa8,0);
  uVar6 = uRam20116bb4;
  if (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1f)) {
    *(ushort *)(iVar3 + 0xd8) = *(ushort *)(iVar3 + 0xd8) & 0xfe00 | 0x100;
    if (uVar6 == 0) {
      uVar6 = func_0x0c596978(&UNK_0c886b91);
      uRam20116bb4 = uVar6;
    }
    func_0x0c596d90(iVar3,uVar6 & 0xffff,0);
    func_0x0c5961c0(iVar3,0xc);
  }
  if (*(char *)(iVar3 + 0xd8) == '\0') {
    FUN_0c8875e0(iVar3);
  }
  else if (*(char *)(iVar3 + 0xd8) == '\x01') {
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x550) << 0x1f)) {
      uVar6 = (uint)*(byte *)(iVar3 + 0x13d);
      *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) | 1;
      if ((int)(uVar6 << 0x1d) < 0) {
        func_0x0c5966b0(iVar3,&UNK_0c88b401);
        uVar6 = (uint)*(byte *)(iVar3 + 0x13d);
      }
      if ((int)(uVar6 << 0x1e) < 0) {
        func_0x0c5966b0(iVar3,&UNK_0c88b37d);
      }
      *(byte *)(iVar3 + 0x13d) = *(byte *)(iVar3 + 0x13d) & 0xd8;
      *(undefined4 *)(iVar3 + 0x134) = 0;
      *(undefined4 *)(iVar3 + 0x138) = 0;
      *(undefined1 *)(iVar3 + 0x122) = 0;
      *(undefined4 *)(iVar3 + 0xd0) = 0;
      func_0x0c5964b8(iVar3,0x300);
      *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) & 0xfe;
    }
    iVar10 = *(int *)(iVar3 + 0xdc);
    if ((iVar10 != 0) && (uVar1 = *(ushort *)(iVar3 + 0xe0), uVar1 != 0)) {
      iVar8 = 0;
      *(undefined4 *)(iVar3 + 0xdc) = 0;
      *(undefined2 *)(iVar3 + 0xe0) = 0;
      do {
        if (*(int *)(iVar10 + 0xc + iVar8 * 4) != 0) {
          func_0x0c597748();
        }
        iVar8 = iVar8 + 6;
      } while ((uint)uVar1 * 6 - iVar8 != 0);
      func_0x0c596b38(iVar10);
    }
    iVar8 = 0;
    *(undefined4 *)(iVar3 + 0xb4) = 0;
    *(undefined4 *)(iVar3 + 0xb8) = 0;
    iVar10 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
    if (0 < iVar10) {
      *(int *)(iVar3 + 0xbc) = iVar10;
      if (*(int *)(iVar3 + 0x10c) <= iVar10) {
        iVar10 = *(int *)(iVar3 + 0x10c);
      }
      if (iVar10 < 1) {
        iVar7 = *(int *)(iVar3 + 0xb8) + -1;
      }
      else {
        do {
          FUN_0c888490(iVar3,iVar8,1);
          iVar7 = *(int *)(iVar3 + 0xb8);
          iVar8 = iVar8 + 1;
          *(int *)(iVar3 + 0xb8) = iVar7 + 1;
        } while (iVar10 != iVar8);
      }
      *(int *)(iVar3 + 0xb8) = iVar7;
      if (*(short *)(iVar3 + 0xe0) != 0) {
        *(uint *)(iVar3 + 0x128) = (uint)*(ushort *)(iVar3 + 0xee);
        *(undefined4 *)(iVar3 + 0x124) = 0x80;
        *(undefined4 *)(iVar3 + 0x134) = 0;
        *(undefined4 *)(iVar3 + 0x138) = 0;
        *(undefined1 *)(iVar3 + 0x122) = 0;
        FUN_0c889490(iVar3,1);
        func_0x0c5974f0(iVar3);
        iVar8 = *(int *)(iVar3 + 0xdc) + *(char *)(iVar3 + 0x122) * 0x18;
        uVar2 = func_0x0c597298(*(undefined4 *)(iVar8 + 0xc));
        iVar10 = func_0x0c596100(uVar2,0,0x10);
        iVar8 = func_0x0c596100(*(undefined4 *)(iVar8 + 0xc),0,9);
        *(int *)(iVar3 + 0x548) = iVar10 + iVar8;
      }
      *(byte *)(iVar3 + 0xd9) = *(byte *)(iVar3 + 0xd9) | 2;
    }
  }
  if ((*(int *)(iVar3 + 0xbc) != 0) && (*(int *)(iVar3 + 0x540) == 0)) {
    FUN_0c887524(iVar3);
  }
  uVar6 = (uint)*(byte *)(iVar3 + 0x3c);
  if (uVar6 != 1) {
    uVar4 = func_0x0c596fa0(iVar3);
    uVar5 = *(uint *)(iVar3 + 0xbc);
    if ((uVar5 != 0) && (uVar5 = *(uint *)(iVar3 + 0x540), uVar5 == 0)) {
      uVar5 = FUN_0c887524(iVar3);
    }
    if (uVar4 < uVar5) {
      *(uint *)(iVar3 + 0x50) = uVar4;
      *(uint *)(iVar3 + 0x54) = uVar5;
      *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 1;
      if ((*(char *)(iVar3 + 0x3c) == '\x02') && (*(int *)(iVar3 + 0x44) == 0)) {
        uVar2 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar3,0,uVar6,unaff_r4,unaff_r7,in_lr);
        *(undefined4 *)(iVar3 + 0x44) = uVar2;
        func_0x0c595ea0();
      }
      (*(code *)0x1c02b969)(iVar3);
      return;
    }
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) & 0xfe;
    return;
  }
  return;
}


