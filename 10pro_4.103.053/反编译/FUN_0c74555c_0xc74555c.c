// FUN_0c74555c @ 0xc74555c  (thumb)

void FUN_0c74555c(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 unaff_r4;
  int iVar11;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0ca4ef40(6,0,0x2cc87220,0x2cc87ddc,0x2cdd98c4);
  if (piRam2010d000 == (int *)0x0) {
    piRam2010d000 = (int *)func_0x0c596910(0x98);
    if (piRam2010d000 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd98c4,0x2cc870a0,0x2cc52434);
      return;
    }
  }
  piVar2 = piRam2010d000;
  iVar6 = FUN_0c735dec(&UNK_0c745701,piRam2010d000);
  piVar3 = piRam2010d000;
  piVar2[0x21] = iVar6;
  iVar6 = piVar3[0x21];
  iVar6 = (**(code **)(iVar6 + 0x4c))(iVar6,0,param_2);
  piVar2 = piRam2010d000;
  piVar3[0x22] = iVar6;
  iVar6 = piVar2[0x21];
  iVar6 = (**(code **)(iVar6 + 0x30))(iVar6,0,param_2);
  piVar3 = piRam2010d000;
  piVar2[0x23] = iVar6;
  iVar6 = piVar3[0x21];
  iVar6 = (**(code **)(iVar6 + 0x24))(iVar6,0,param_2);
  piVar2 = piRam2010d000;
  piVar3[0x24] = iVar6;
  iVar6 = piVar2[0x21];
  iVar6 = (**(code **)(iVar6 + 0x20))(iVar6,0,param_2);
  piVar3 = piRam2010d000;
  piVar2[0x25] = iVar6;
  *piVar3 = param_2;
  FUN_0c744edc();
  if (piRam2010d000 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd996c,0x2cc870a0,0x2cc52434);
    FUN_0c744bf4();
  }
  else {
    FUN_0c7449ec();
    FUN_0c744bf4();
  }
  piVar2 = piRam2010d000;
  if (piRam2010d000 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd98e0,0x2cc870a0,0x2cc52434);
  }
  else if (*piRam2010d000 != 0) {
    if (piRam2010d000[1] == 0) {
      iVar6 = FUN_0c889960(*piRam2010d000);
      piVar2[1] = iVar6;
    }
    else {
      iVar6 = func_0x0c597550();
      func_0x0c597748(piRam2010d000[1]);
      piVar2 = piRam2010d000;
      iVar4 = *piRam2010d000;
      piRam2010d000[1] = 0;
      iVar4 = FUN_0c889960(iVar4);
      piVar2[1] = iVar4;
      if (-1 < iVar6) {
        func_0x0c5973a8(piRam2010d000[1],iVar6);
      }
    }
    FUN_0c889fb8(piRam2010d000[1],uRam2010cffc,1,0,0);
    uVar5 = FUN_0c889fc8(piRam2010d000[1]);
    FUN_0c5f9860(uVar5,0xffffff);
    FUN_0c88997c(piRam2010d000[1],0x200e08d8);
    FUN_0c88b598(piRam2010d000[1],0);
    func_0x0c5964b8(piRam2010d000[1],0x1000);
    func_0x0c596568(piRam2010d000[1],0x38,0);
    func_0x0c596f00(piRam2010d000[1],8,0);
    func_0x0c595d88(piRam2010d000[1],0x20,0);
    iVar6 = piRam2010d000[1];
    *(undefined4 *)(iVar6 + 0x540) = 0;
    func_0x0c595e00(iVar6 + 0x144,0,0x3fc);
    if (*(int *)(iVar6 + 0xa4) != 0) {
      func_0x0c5972e8();
    }
    func_0x0c596ba8(iVar6 + 0xa8,0);
    uVar9 = uRam20116bb4;
    if (-1 < (int)((uint)*(byte *)(iVar6 + 0xd9) << 0x1f)) {
      *(ushort *)(iVar6 + 0xd8) = *(ushort *)(iVar6 + 0xd8) & 0xfe00 | 0x100;
      if (uVar9 == 0) {
        uVar9 = func_0x0c596978(&UNK_0c886b91);
        uRam20116bb4 = uVar9;
      }
      func_0x0c596d90(iVar6,uVar9 & 0xffff,0);
      func_0x0c5961c0(iVar6,0xc);
    }
    if (*(char *)(iVar6 + 0xd8) == '\0') {
      FUN_0c8875e0(iVar6);
    }
    else if (*(char *)(iVar6 + 0xd8) == '\x01') {
      if (-1 < (int)((uint)*(byte *)(iVar6 + 0x550) << 0x1f)) {
        uVar9 = (uint)*(byte *)(iVar6 + 0x13d);
        *(byte *)(iVar6 + 0x550) = *(byte *)(iVar6 + 0x550) | 1;
        if ((int)(uVar9 << 0x1d) < 0) {
          func_0x0c5966b0(iVar6,&UNK_0c88b401);
          uVar9 = (uint)*(byte *)(iVar6 + 0x13d);
        }
        if ((int)(uVar9 << 0x1e) < 0) {
          func_0x0c5966b0(iVar6,&UNK_0c88b37d);
        }
        *(byte *)(iVar6 + 0x13d) = *(byte *)(iVar6 + 0x13d) & 0xd8;
        *(undefined4 *)(iVar6 + 0x134) = 0;
        *(undefined4 *)(iVar6 + 0x138) = 0;
        *(undefined1 *)(iVar6 + 0x122) = 0;
        *(undefined4 *)(iVar6 + 0xd0) = 0;
        func_0x0c5964b8(iVar6,0x300);
        *(byte *)(iVar6 + 0x550) = *(byte *)(iVar6 + 0x550) & 0xfe;
      }
      iVar4 = *(int *)(iVar6 + 0xdc);
      if ((iVar4 != 0) && (uVar1 = *(ushort *)(iVar6 + 0xe0), uVar1 != 0)) {
        iVar11 = 0;
        *(undefined4 *)(iVar6 + 0xdc) = 0;
        *(undefined2 *)(iVar6 + 0xe0) = 0;
        do {
          if (*(int *)(iVar4 + 0xc + iVar11 * 4) != 0) {
            func_0x0c597748();
          }
          iVar11 = iVar11 + 6;
        } while ((uint)uVar1 * 6 - iVar11 != 0);
        func_0x0c596b38(iVar4);
      }
      iVar11 = 0;
      *(undefined4 *)(iVar6 + 0xb4) = 0;
      *(undefined4 *)(iVar6 + 0xb8) = 0;
      iVar4 = (**(code **)(iVar6 + 0x90))(iVar6,*(undefined4 *)(iVar6 + 0x7c));
      if (0 < iVar4) {
        *(int *)(iVar6 + 0xbc) = iVar4;
        if (*(int *)(iVar6 + 0x10c) <= iVar4) {
          iVar4 = *(int *)(iVar6 + 0x10c);
        }
        if (iVar4 < 1) {
          iVar10 = *(int *)(iVar6 + 0xb8) + -1;
        }
        else {
          do {
            FUN_0c888490(iVar6,iVar11,1);
            iVar10 = *(int *)(iVar6 + 0xb8);
            iVar11 = iVar11 + 1;
            *(int *)(iVar6 + 0xb8) = iVar10 + 1;
          } while (iVar4 != iVar11);
        }
        *(int *)(iVar6 + 0xb8) = iVar10;
        if (*(short *)(iVar6 + 0xe0) != 0) {
          *(uint *)(iVar6 + 0x128) = (uint)*(ushort *)(iVar6 + 0xee);
          *(undefined4 *)(iVar6 + 0x124) = 0x80;
          *(undefined4 *)(iVar6 + 0x134) = 0;
          *(undefined4 *)(iVar6 + 0x138) = 0;
          *(undefined1 *)(iVar6 + 0x122) = 0;
          FUN_0c889490(iVar6,1);
          func_0x0c5974f0(iVar6);
          iVar11 = *(int *)(iVar6 + 0xdc) + *(char *)(iVar6 + 0x122) * 0x18;
          uVar5 = func_0x0c597298(*(undefined4 *)(iVar11 + 0xc));
          iVar4 = func_0x0c596100(uVar5,0,0x10);
          iVar11 = func_0x0c596100(*(undefined4 *)(iVar11 + 0xc),0,9);
          *(int *)(iVar6 + 0x548) = iVar4 + iVar11;
        }
        *(byte *)(iVar6 + 0xd9) = *(byte *)(iVar6 + 0xd9) | 2;
      }
    }
    if ((*(int *)(iVar6 + 0xbc) != 0) && (*(int *)(iVar6 + 0x540) == 0)) {
      FUN_0c887524(iVar6);
    }
    uVar9 = (uint)*(byte *)(iVar6 + 0x3c);
    if (uVar9 != 1) {
      uVar7 = func_0x0c596fa0(iVar6);
      uVar8 = *(uint *)(iVar6 + 0xbc);
      if ((uVar8 != 0) && (uVar8 = *(uint *)(iVar6 + 0x540), uVar8 == 0)) {
        uVar8 = FUN_0c887524(iVar6);
      }
      if (uVar7 < uVar8) {
        *(uint *)(iVar6 + 0x50) = uVar7;
        *(uint *)(iVar6 + 0x54) = uVar8;
        *(byte *)(iVar6 + 0x58) = *(byte *)(iVar6 + 0x58) | 1;
        if ((*(char *)(iVar6 + 0x3c) == '\x02') && (*(int *)(iVar6 + 0x44) == 0)) {
          uVar5 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar6,0,uVar9,unaff_r4,unaff_r7,in_lr);
          *(undefined4 *)(iVar6 + 0x44) = uVar5;
          func_0x0c595ea0();
        }
        (*(code *)0x1c02b969)(iVar6);
        return;
      }
      *(byte *)(iVar6 + 0x58) = *(byte *)(iVar6 + 0x58) & 0xfe;
      return;
    }
    return;
  }
  return;
}


