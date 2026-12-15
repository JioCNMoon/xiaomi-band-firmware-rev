// FUN_0c74ae3c @ 0xc74ae3c  (thumb)

void FUN_0c74ae3c(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r4;
  int *piVar10;
  int iVar11;
  undefined4 unaff_r7;
  int iVar12;
  undefined4 in_lr;
  undefined1 uVar13;
  
  if (piRam2010d234 == (int *)0x0) {
    piRam2010d234 = (int *)func_0x0c596910(0x9c);
    if (piRam2010d234 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9f2c,0x2cc877b8,0x2cc52434);
      return;
    }
  }
  piVar10 = piRam2010d234;
  iVar4 = FUN_0c735dec(0xc74add5,piRam2010d234);
  piVar2 = piRam2010d234;
  piVar10[0x23] = iVar4;
  iVar4 = piVar2[0x23];
  iVar4 = (**(code **)(iVar4 + 0x24))(iVar4,0,param_2);
  piVar10 = piRam2010d234;
  piVar2[0x24] = iVar4;
  iVar4 = piVar10[0x23];
  iVar4 = (**(code **)(iVar4 + 0x50))(iVar4,0,param_2);
  piVar2 = piRam2010d234;
  piVar10[0x25] = iVar4;
  iVar4 = piVar2[0x23];
  iVar4 = (**(code **)(iVar4 + 0x20))(iVar4,0,param_2);
  piVar10 = piRam2010d234;
  piVar2[0x26] = iVar4;
  *piVar10 = param_2;
  FUN_0c74a6a8();
  FUN_0c74acf0();
  if (piRam2010d234 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9ee0,0x2cc877b8,0x2cc52434);
  }
  else if (*piRam2010d234 != 0) {
    piVar10 = piRam2010d234;
    uVar6 = unaff_r4;
    if (piRam2010d234[1] != 0) {
      func_0x0c597748();
      piVar10 = piRam2010d234;
      piRam2010d234[1] = 0;
    }
    uVar13 = (undefined1)((uint)unaff_r4 >> 0x18);
    if (piVar10[2] != 0) {
      FUN_0c88e50c();
      piVar10 = piRam2010d234;
    }
    iVar4 = FUN_0c88e4f4();
    piVar2 = piRam2010d234;
    piVar10[2] = iVar4;
    iVar4 = FUN_0c889960(*piVar2);
    piVar2[1] = iVar4;
    FUN_0c889fb8(piRam2010d234[1],uRam2010d19c,1,0,0);
    uVar3 = FUN_0c889fc8(piRam2010d234[1]);
    FUN_0c5f9860(uVar3,CONCAT13(uVar13,0xffffff));
    FUN_0c88997c(piRam2010d234[1],0x200e0e88);
    FUN_0c88b598(piRam2010d234[1],0);
    func_0x0c5964b8(piRam2010d234[1],0x1000);
    func_0x0c596f00(piRam2010d234[1],8,0);
    func_0x0c595d88(piRam2010d234[1],0x20,0);
    iVar4 = piRam2010d234[1];
    *(undefined4 *)(iVar4 + 0x540) = 0;
    func_0x0c595e00(iVar4 + 0x144,0,0x3fc);
    if (*(int *)(iVar4 + 0xa4) != 0) {
      func_0x0c5972e8();
    }
    func_0x0c596ba8(iVar4 + 0xa8,0);
    uVar8 = uRam20116bb4;
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1f)) {
      *(ushort *)(iVar4 + 0xd8) = *(ushort *)(iVar4 + 0xd8) & 0xfe00 | 0x100;
      if (uVar8 == 0) {
        uVar8 = func_0x0c596978(&UNK_0c886b91);
        uRam20116bb4 = uVar8;
      }
      func_0x0c596d90(iVar4,uVar8 & 0xffff,0);
      func_0x0c5961c0(iVar4,0xc);
    }
    if (*(char *)(iVar4 + 0xd8) == '\0') {
      FUN_0c8875e0(iVar4);
    }
    else if (*(char *)(iVar4 + 0xd8) == '\x01') {
      if (-1 < (int)((uint)*(byte *)(iVar4 + 0x550) << 0x1f)) {
        uVar8 = (uint)*(byte *)(iVar4 + 0x13d);
        *(byte *)(iVar4 + 0x550) = *(byte *)(iVar4 + 0x550) | 1;
        if ((int)(uVar8 << 0x1d) < 0) {
          func_0x0c5966b0(iVar4,&UNK_0c88b401);
          uVar8 = (uint)*(byte *)(iVar4 + 0x13d);
        }
        if ((int)(uVar8 << 0x1e) < 0) {
          func_0x0c5966b0(iVar4,&UNK_0c88b37d);
        }
        *(byte *)(iVar4 + 0x13d) = *(byte *)(iVar4 + 0x13d) & 0xd8;
        *(undefined4 *)(iVar4 + 0x134) = 0;
        *(undefined4 *)(iVar4 + 0x138) = 0;
        *(undefined1 *)(iVar4 + 0x122) = 0;
        *(undefined4 *)(iVar4 + 0xd0) = 0;
        func_0x0c5964b8(iVar4,0x300);
        *(byte *)(iVar4 + 0x550) = *(byte *)(iVar4 + 0x550) & 0xfe;
      }
      iVar12 = *(int *)(iVar4 + 0xdc);
      if ((iVar12 != 0) && (uVar1 = *(ushort *)(iVar4 + 0xe0), uVar1 != 0)) {
        iVar11 = 0;
        *(undefined4 *)(iVar4 + 0xdc) = 0;
        *(undefined2 *)(iVar4 + 0xe0) = 0;
        do {
          if (*(int *)(iVar12 + 0xc + iVar11 * 4) != 0) {
            func_0x0c597748();
          }
          iVar11 = iVar11 + 6;
        } while ((uint)uVar1 * 6 - iVar11 != 0);
        func_0x0c596b38(iVar12);
      }
      iVar11 = 0;
      *(undefined4 *)(iVar4 + 0xb4) = 0;
      *(undefined4 *)(iVar4 + 0xb8) = 0;
      iVar12 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
      if (0 < iVar12) {
        *(int *)(iVar4 + 0xbc) = iVar12;
        if (*(int *)(iVar4 + 0x10c) <= iVar12) {
          iVar12 = *(int *)(iVar4 + 0x10c);
        }
        if (iVar12 < 1) {
          iVar9 = *(int *)(iVar4 + 0xb8) + -1;
        }
        else {
          do {
            FUN_0c888490(iVar4,iVar11,1);
            iVar9 = *(int *)(iVar4 + 0xb8);
            iVar11 = iVar11 + 1;
            *(int *)(iVar4 + 0xb8) = iVar9 + 1;
          } while (iVar12 != iVar11);
        }
        *(int *)(iVar4 + 0xb8) = iVar9;
        if (*(short *)(iVar4 + 0xe0) != 0) {
          *(uint *)(iVar4 + 0x128) = (uint)*(ushort *)(iVar4 + 0xee);
          *(undefined4 *)(iVar4 + 0x124) = 0x80;
          *(undefined4 *)(iVar4 + 0x134) = 0;
          *(undefined4 *)(iVar4 + 0x138) = 0;
          *(undefined1 *)(iVar4 + 0x122) = 0;
          FUN_0c889490(iVar4,1);
          func_0x0c5974f0(iVar4);
          iVar11 = *(int *)(iVar4 + 0xdc) + *(char *)(iVar4 + 0x122) * 0x18;
          uVar3 = func_0x0c597298(*(undefined4 *)(iVar11 + 0xc));
          iVar12 = func_0x0c596100(uVar3,0,0x10);
          iVar11 = func_0x0c596100(*(undefined4 *)(iVar11 + 0xc),0,9);
          *(int *)(iVar4 + 0x548) = iVar12 + iVar11;
        }
        *(byte *)(iVar4 + 0xd9) = *(byte *)(iVar4 + 0xd9) | 2;
      }
    }
    if ((*(int *)(iVar4 + 0xbc) != 0) && (*(int *)(iVar4 + 0x540) == 0)) {
      FUN_0c887524(iVar4);
    }
    uVar8 = (uint)*(byte *)(iVar4 + 0x3c);
    if (uVar8 != 1) {
      uVar5 = func_0x0c596fa0(iVar4);
      uVar7 = *(uint *)(iVar4 + 0xbc);
      if ((uVar7 != 0) && (uVar7 = *(uint *)(iVar4 + 0x540), uVar7 == 0)) {
        uVar7 = FUN_0c887524(iVar4);
      }
      if (uVar5 < uVar7) {
        *(uint *)(iVar4 + 0x50) = uVar5;
        *(uint *)(iVar4 + 0x54) = uVar7;
        *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) | 1;
        if ((*(char *)(iVar4 + 0x3c) == '\x02') && (*(int *)(iVar4 + 0x44) == 0)) {
          uVar6 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar4,0,uVar8,uVar6,unaff_r7,in_lr);
          *(undefined4 *)(iVar4 + 0x44) = uVar6;
          func_0x0c595ea0();
        }
        (*(code *)0x1c02b969)(iVar4);
        return;
      }
      *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) & 0xfe;
      return;
    }
    return;
  }
  return;
}


