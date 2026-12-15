// setlogmask_5 @ 0xc7e532c  (thumb)

void setlogmask_5(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r4;
  int iVar8;
  undefined4 uVar9;
  undefined4 unaff_r7;
  int iVar10;
  undefined4 in_lr;
  
  func_0x0c5976f0();
  iVar2 = func_0x0c597298();
  if (**(int **)(iVar2 + 0x18) != 0x4d) {
    (**(code **)(puRam201122c8[9] + 0x58))(puRam201122c8[9],0x4d);
    *(undefined4 *)(iVar2 + 0x540) = 0;
    func_0x0c595e00(iVar2 + 0x144,0,0x3fc);
    if (*(int *)(iVar2 + 0xa4) != 0) {
      func_0x0c5972e8();
    }
    func_0x0c596ba8(iVar2 + 0xa8,0);
    uVar6 = uRam20116bb4;
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0xd9) << 0x1f)) {
      *(ushort *)(iVar2 + 0xd8) = *(ushort *)(iVar2 + 0xd8) & 0xfe00 | 0x100;
      if (uVar6 == 0) {
        uVar6 = func_0x0c596978(&UNK_0c886b91);
        uRam20116bb4 = uVar6;
      }
      func_0x0c596d90(iVar2,uVar6 & 0xffff,0);
      func_0x0c5961c0(iVar2,0xc);
    }
    if (*(char *)(iVar2 + 0xd8) == '\0') {
      FUN_0c8875e0(iVar2);
    }
    else if (*(char *)(iVar2 + 0xd8) == '\x01') {
      if (-1 < (int)((uint)*(byte *)(iVar2 + 0x550) << 0x1f)) {
        uVar6 = (uint)*(byte *)(iVar2 + 0x13d);
        *(byte *)(iVar2 + 0x550) = *(byte *)(iVar2 + 0x550) | 1;
        if ((int)(uVar6 << 0x1d) < 0) {
          func_0x0c5966b0(iVar2,&UNK_0c88b401);
          uVar6 = (uint)*(byte *)(iVar2 + 0x13d);
        }
        if ((int)(uVar6 << 0x1e) < 0) {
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
      iVar10 = *(int *)(iVar2 + 0xdc);
      if ((iVar10 != 0) && (uVar1 = *(ushort *)(iVar2 + 0xe0), uVar1 != 0)) {
        iVar8 = 0;
        *(undefined4 *)(iVar2 + 0xdc) = 0;
        *(undefined2 *)(iVar2 + 0xe0) = 0;
        do {
          if (*(int *)(iVar10 + 0xc + iVar8 * 4) != 0) {
            func_0x0c597748();
          }
          iVar8 = iVar8 + 6;
        } while ((uint)uVar1 * 6 - iVar8 != 0);
        func_0x0c596b38(iVar10);
      }
      iVar8 = 0;
      *(undefined4 *)(iVar2 + 0xb4) = 0;
      *(undefined4 *)(iVar2 + 0xb8) = 0;
      iVar10 = (**(code **)(iVar2 + 0x90))(iVar2,*(undefined4 *)(iVar2 + 0x7c));
      if (0 < iVar10) {
        *(int *)(iVar2 + 0xbc) = iVar10;
        if (*(int *)(iVar2 + 0x10c) <= iVar10) {
          iVar10 = *(int *)(iVar2 + 0x10c);
        }
        if (iVar10 < 1) {
          iVar7 = *(int *)(iVar2 + 0xb8) + -1;
        }
        else {
          do {
            FUN_0c888490(iVar2,iVar8,1);
            iVar7 = *(int *)(iVar2 + 0xb8);
            iVar8 = iVar8 + 1;
            *(int *)(iVar2 + 0xb8) = iVar7 + 1;
          } while (iVar10 != iVar8);
        }
        *(int *)(iVar2 + 0xb8) = iVar7;
        if (*(short *)(iVar2 + 0xe0) != 0) {
          *(uint *)(iVar2 + 0x128) = (uint)*(ushort *)(iVar2 + 0xee);
          *(undefined4 *)(iVar2 + 0x124) = 0x80;
          *(undefined4 *)(iVar2 + 0x134) = 0;
          *(undefined4 *)(iVar2 + 0x138) = 0;
          *(undefined1 *)(iVar2 + 0x122) = 0;
          FUN_0c889490(iVar2,1);
          func_0x0c5974f0(iVar2);
          iVar8 = *(int *)(iVar2 + 0xdc) + *(char *)(iVar2 + 0x122) * 0x18;
          uVar4 = func_0x0c597298(*(undefined4 *)(iVar8 + 0xc));
          iVar10 = func_0x0c596100(uVar4,0,0x10);
          iVar8 = func_0x0c596100(*(undefined4 *)(iVar8 + 0xc),0,9);
          *(int *)(iVar2 + 0x548) = iVar10 + iVar8;
        }
        *(byte *)(iVar2 + 0xd9) = *(byte *)(iVar2 + 0xd9) | 2;
      }
    }
    if ((*(int *)(iVar2 + 0xbc) != 0) && (*(int *)(iVar2 + 0x540) == 0)) {
      FUN_0c887524(iVar2);
    }
    uVar6 = (uint)*(byte *)(iVar2 + 0x3c);
    if (uVar6 == 1) {
      return;
    }
    uVar3 = func_0x0c596fa0(iVar2);
    uVar5 = *(uint *)(iVar2 + 0xbc);
    if ((uVar5 != 0) && (uVar5 = *(uint *)(iVar2 + 0x540), uVar5 == 0)) {
      uVar5 = FUN_0c887524(iVar2);
    }
    if (uVar5 <= uVar3) {
      *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) & 0xfe;
      return;
    }
    *(uint *)(iVar2 + 0x50) = uVar3;
    *(uint *)(iVar2 + 0x54) = uVar5;
    *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) | 1;
    if ((*(char *)(iVar2 + 0x3c) == '\x02') && (*(int *)(iVar2 + 0x44) == 0)) {
      uVar4 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar2,0,uVar6,unaff_r4,unaff_r7,in_lr);
      *(undefined4 *)(iVar2 + 0x44) = uVar4;
      func_0x0c595ea0();
    }
    (*(code *)0x1c02b969)(iVar2);
    return;
  }
  do {
    iVar10 = func_0x0c596e28(iVar2,0x2cdfa648);
    if (iVar10 != 0) break;
    iVar2 = func_0x0c597298(iVar2);
  } while (iVar2 != 0);
  uVar9 = *puRam201122c8;
  uVar4 = FUN_0ca41974(0x2cca45f4);
  iVar2 = FUN_0c7ee5d0(uVar9,uVar4,&UNK_0c7e57dd,iVar2);
  if ((*(int *)(iVar2 + 0xa0) != 0) &&
     (iVar10 = func_0x0c596e28(*(int *)(iVar2 + 0xa0),0x2cd87834), iVar10 != 0)) {
    func_0x0c5964c0(*(undefined4 *)(iVar2 + 0xa0),0x144);
    FUN_0c5f935c(iVar2);
  }
  puRam201122c8[0xb] = iVar2;
  (*(code *)0x2c6c0d)(iVar2,0xc7e5285,0x27,0);
  return;
}


