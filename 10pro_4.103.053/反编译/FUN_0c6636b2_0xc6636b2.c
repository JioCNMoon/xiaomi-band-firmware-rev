// FUN_0c6636b2 @ 0xc6636b2  (thumb)

void FUN_0c6636b2(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 unaff_r4;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined1 uVar12;
  
  iVar10 = *(int *)(param_1 + 0x44);
  if (((iVar10 == 0) || (*(undefined4 **)(iVar10 + 0xc) == (undefined4 *)0x0)) ||
     (iVar3 = func_0x0c595db0(**(undefined4 **)(iVar10 + 0xc)), iVar3 == 0)) {
    return;
  }
  piVar9 = (int *)(iVar10 + 0x24);
  do {
    piVar9 = piVar9 + 1;
    if (*piVar9 != 0) {
      func_0x0c596b38();
      *piVar9 = 0;
    }
  } while (piVar9 != (int *)(iVar10 + 0x34));
  FUN_0c663344(iVar10,iVar3);
  func_0x0c5972e8(*(undefined4 *)(iVar10 + 4));
  iRam200dae00 = iVar10;
  uVar5 = unaff_r4;
  iVar3 = FUN_0c889960(*(undefined4 *)(iVar10 + 4));
  uVar12 = (undefined1)((uint)unaff_r4 >> 0x18);
  *(int *)(iVar10 + 8) = iVar3;
  if (iVar3 != 0) {
    FUN_0c88997c(iVar3,0x200dae00);
    iVar3 = *(int *)(iVar10 + 0x14);
    if (iVar3 == 0) {
      iVar3 = 0x2ccef414;
    }
    iVar3 = FUN_0c889fb8(*(undefined4 *)(iVar10 + 8),iVar3,0,0,0);
    if (iVar3 != 0) {
      FUN_0c5f9860(iVar3,CONCAT13(uVar12,0xffffff));
      uVar2 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(iVar3,uVar2,0);
    }
    iVar10 = *(int *)(iVar10 + 8);
    *(undefined4 *)(iVar10 + 0x540) = 0;
    func_0x0c595e00(iVar10 + 0x144,0,0x3fc);
    if (*(int *)(iVar10 + 0xa4) != 0) {
      func_0x0c5972e8();
    }
    func_0x0c596ba8(iVar10 + 0xa8,0);
    uVar7 = uRam20116bb4;
    if (-1 < (int)((uint)*(byte *)(iVar10 + 0xd9) << 0x1f)) {
      *(ushort *)(iVar10 + 0xd8) = *(ushort *)(iVar10 + 0xd8) & 0xfe00 | 0x100;
      if (uVar7 == 0) {
        uVar7 = func_0x0c596978(&UNK_0c886b91);
        uRam20116bb4 = uVar7;
      }
      func_0x0c596d90(iVar10,uVar7 & 0xffff,0);
      func_0x0c5961c0(iVar10,0xc);
    }
    if (*(char *)(iVar10 + 0xd8) == '\0') {
      FUN_0c8875e0(iVar10);
    }
    else if (*(char *)(iVar10 + 0xd8) == '\x01') {
      if (-1 < (int)((uint)*(byte *)(iVar10 + 0x550) << 0x1f)) {
        uVar7 = (uint)*(byte *)(iVar10 + 0x13d);
        *(byte *)(iVar10 + 0x550) = *(byte *)(iVar10 + 0x550) | 1;
        if ((int)(uVar7 << 0x1d) < 0) {
          func_0x0c5966b0(iVar10,&UNK_0c88b401);
          uVar7 = (uint)*(byte *)(iVar10 + 0x13d);
        }
        if ((int)(uVar7 << 0x1e) < 0) {
          func_0x0c5966b0(iVar10,&UNK_0c88b37d);
        }
        *(byte *)(iVar10 + 0x13d) = *(byte *)(iVar10 + 0x13d) & 0xd8;
        *(undefined4 *)(iVar10 + 0x134) = 0;
        *(undefined4 *)(iVar10 + 0x138) = 0;
        *(undefined1 *)(iVar10 + 0x122) = 0;
        *(undefined4 *)(iVar10 + 0xd0) = 0;
        func_0x0c5964b8(iVar10,0x300);
        *(byte *)(iVar10 + 0x550) = *(byte *)(iVar10 + 0x550) & 0xfe;
      }
      iVar3 = *(int *)(iVar10 + 0xdc);
      if ((iVar3 != 0) && (uVar1 = *(ushort *)(iVar10 + 0xe0), uVar1 != 0)) {
        iVar11 = 0;
        *(undefined4 *)(iVar10 + 0xdc) = 0;
        *(undefined2 *)(iVar10 + 0xe0) = 0;
        do {
          if (*(int *)(iVar3 + 0xc + iVar11 * 4) != 0) {
            func_0x0c597748();
          }
          iVar11 = iVar11 + 6;
        } while ((uint)uVar1 * 6 - iVar11 != 0);
        func_0x0c596b38(iVar3);
      }
      iVar11 = 0;
      *(undefined4 *)(iVar10 + 0xb4) = 0;
      *(undefined4 *)(iVar10 + 0xb8) = 0;
      iVar3 = (**(code **)(iVar10 + 0x90))(iVar10,*(undefined4 *)(iVar10 + 0x7c));
      if (0 < iVar3) {
        *(int *)(iVar10 + 0xbc) = iVar3;
        if (*(int *)(iVar10 + 0x10c) <= iVar3) {
          iVar3 = *(int *)(iVar10 + 0x10c);
        }
        if (iVar3 < 1) {
          iVar8 = *(int *)(iVar10 + 0xb8) + -1;
        }
        else {
          do {
            FUN_0c888490(iVar10,iVar11,1);
            iVar8 = *(int *)(iVar10 + 0xb8);
            iVar11 = iVar11 + 1;
            *(int *)(iVar10 + 0xb8) = iVar8 + 1;
          } while (iVar3 != iVar11);
        }
        *(int *)(iVar10 + 0xb8) = iVar8;
        if (*(short *)(iVar10 + 0xe0) != 0) {
          *(uint *)(iVar10 + 0x128) = (uint)*(ushort *)(iVar10 + 0xee);
          *(undefined4 *)(iVar10 + 0x124) = 0x80;
          *(undefined4 *)(iVar10 + 0x134) = 0;
          *(undefined4 *)(iVar10 + 0x138) = 0;
          *(undefined1 *)(iVar10 + 0x122) = 0;
          FUN_0c889490(iVar10,1);
          func_0x0c5974f0(iVar10);
          iVar11 = *(int *)(iVar10 + 0xdc) + *(char *)(iVar10 + 0x122) * 0x18;
          uVar2 = func_0x0c597298(*(undefined4 *)(iVar11 + 0xc));
          iVar3 = func_0x0c596100(uVar2,0,0x10);
          iVar11 = func_0x0c596100(*(undefined4 *)(iVar11 + 0xc),0,9);
          *(int *)(iVar10 + 0x548) = iVar3 + iVar11;
        }
        *(byte *)(iVar10 + 0xd9) = *(byte *)(iVar10 + 0xd9) | 2;
      }
    }
    if ((*(int *)(iVar10 + 0xbc) != 0) && (*(int *)(iVar10 + 0x540) == 0)) {
      FUN_0c887524(iVar10);
    }
    uVar7 = (uint)*(byte *)(iVar10 + 0x3c);
    if (uVar7 != 1) {
      uVar4 = func_0x0c596fa0(iVar10);
      uVar6 = *(uint *)(iVar10 + 0xbc);
      if ((uVar6 != 0) && (uVar6 = *(uint *)(iVar10 + 0x540), uVar6 == 0)) {
        uVar6 = FUN_0c887524(iVar10);
      }
      if (uVar4 < uVar6) {
        *(uint *)(iVar10 + 0x50) = uVar4;
        *(uint *)(iVar10 + 0x54) = uVar6;
        *(byte *)(iVar10 + 0x58) = *(byte *)(iVar10 + 0x58) | 1;
        if ((*(char *)(iVar10 + 0x3c) == '\x02') && (*(int *)(iVar10 + 0x44) == 0)) {
          uVar5 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar10,0,uVar7,uVar5,unaff_r7,in_lr);
          *(undefined4 *)(iVar10 + 0x44) = uVar5;
          func_0x0c595ea0();
        }
        (*(code *)0x1c02b969)(iVar10);
        return;
      }
      *(byte *)(iVar10 + 0x58) = *(byte *)(iVar10 + 0x58) & 0xfe;
      return;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59678,0x2cc59350,0x2cdcbbe8);
  return;
}


