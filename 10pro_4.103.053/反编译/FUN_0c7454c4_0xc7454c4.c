// FUN_0c7454c4 @ 0xc7454c4  (thumb)

void FUN_0c7454c4(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r4;
  int iVar10;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined1 uVar11;
  undefined4 in_stack_ffffffe4;
  
  uVar11 = (undefined1)((uint)in_stack_ffffffe4 >> 0x18);
  if (param_2 != 0x12) {
    return;
  }
  if (piRam2010d000 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9898,0x2cc870a0,0x2cc52434);
  }
  else if (*piRam2010d000 != 0) {
    FUN_0c744edc();
    if (piRam2010d000 == (int *)0x0) {
      uVar11 = 0x2c;
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd996c,0x2cc870a0,0x2cc52434);
    }
    else {
      FUN_0c7449ec();
    }
    FUN_0c744bf4();
    piVar2 = piRam2010d000;
    if (piRam2010d000 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd98e0,0x2cc870a0,0x2cc52434);
    }
    else if (*piRam2010d000 != 0) {
      if (piRam2010d000[1] == 0) {
        iVar3 = FUN_0c889960(*piRam2010d000);
        piVar2[1] = iVar3;
      }
      else {
        iVar3 = func_0x0c597550();
        func_0x0c597748(piRam2010d000[1]);
        piVar2 = piRam2010d000;
        iVar4 = *piRam2010d000;
        piRam2010d000[1] = 0;
        iVar4 = FUN_0c889960(iVar4);
        piVar2[1] = iVar4;
        if (-1 < iVar3) {
          func_0x0c5973a8(piRam2010d000[1],iVar3);
        }
      }
      FUN_0c889fb8(piRam2010d000[1],uRam2010cffc,1,0,0);
      uVar5 = FUN_0c889fc8(piRam2010d000[1]);
      FUN_0c5f9860(uVar5,CONCAT13(uVar11,0xffffff));
      FUN_0c88997c(piRam2010d000[1],0x200e08d8);
      FUN_0c88b598(piRam2010d000[1],0);
      func_0x0c5964b8(piRam2010d000[1],0x1000);
      func_0x0c596568(piRam2010d000[1],0x38,0);
      func_0x0c596f00(piRam2010d000[1],8,0);
      func_0x0c595d88(piRam2010d000[1],0x20,0);
      iVar3 = piRam2010d000[1];
      *(undefined4 *)(iVar3 + 0x540) = 0;
      func_0x0c595e00(iVar3 + 0x144,0,0x3fc);
      if (*(int *)(iVar3 + 0xa4) != 0) {
        func_0x0c5972e8();
      }
      func_0x0c596ba8(iVar3 + 0xa8,0);
      uVar8 = uRam20116bb4;
      if (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1f)) {
        *(ushort *)(iVar3 + 0xd8) = *(ushort *)(iVar3 + 0xd8) & 0xfe00 | 0x100;
        if (uVar8 == 0) {
          uVar8 = func_0x0c596978(&UNK_0c886b91);
          uRam20116bb4 = uVar8;
        }
        func_0x0c596d90(iVar3,uVar8 & 0xffff,0);
        func_0x0c5961c0(iVar3,0xc);
      }
      if (*(char *)(iVar3 + 0xd8) == '\0') {
        FUN_0c8875e0(iVar3);
      }
      else if (*(char *)(iVar3 + 0xd8) == '\x01') {
        if (-1 < (int)((uint)*(byte *)(iVar3 + 0x550) << 0x1f)) {
          uVar8 = (uint)*(byte *)(iVar3 + 0x13d);
          *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) | 1;
          if ((int)(uVar8 << 0x1d) < 0) {
            func_0x0c5966b0(iVar3,&UNK_0c88b401);
            uVar8 = (uint)*(byte *)(iVar3 + 0x13d);
          }
          if ((int)(uVar8 << 0x1e) < 0) {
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
        iVar4 = *(int *)(iVar3 + 0xdc);
        if ((iVar4 != 0) && (uVar1 = *(ushort *)(iVar3 + 0xe0), uVar1 != 0)) {
          iVar10 = 0;
          *(undefined4 *)(iVar3 + 0xdc) = 0;
          *(undefined2 *)(iVar3 + 0xe0) = 0;
          do {
            if (*(int *)(iVar4 + 0xc + iVar10 * 4) != 0) {
              func_0x0c597748();
            }
            iVar10 = iVar10 + 6;
          } while ((uint)uVar1 * 6 - iVar10 != 0);
          func_0x0c596b38(iVar4);
        }
        iVar10 = 0;
        *(undefined4 *)(iVar3 + 0xb4) = 0;
        *(undefined4 *)(iVar3 + 0xb8) = 0;
        iVar4 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
        if (0 < iVar4) {
          *(int *)(iVar3 + 0xbc) = iVar4;
          if (*(int *)(iVar3 + 0x10c) <= iVar4) {
            iVar4 = *(int *)(iVar3 + 0x10c);
          }
          if (iVar4 < 1) {
            iVar9 = *(int *)(iVar3 + 0xb8) + -1;
          }
          else {
            do {
              FUN_0c888490(iVar3,iVar10,1);
              iVar9 = *(int *)(iVar3 + 0xb8);
              iVar10 = iVar10 + 1;
              *(int *)(iVar3 + 0xb8) = iVar9 + 1;
            } while (iVar4 != iVar10);
          }
          *(int *)(iVar3 + 0xb8) = iVar9;
          if (*(short *)(iVar3 + 0xe0) != 0) {
            *(uint *)(iVar3 + 0x128) = (uint)*(ushort *)(iVar3 + 0xee);
            *(undefined4 *)(iVar3 + 0x124) = 0x80;
            *(undefined4 *)(iVar3 + 0x134) = 0;
            *(undefined4 *)(iVar3 + 0x138) = 0;
            *(undefined1 *)(iVar3 + 0x122) = 0;
            FUN_0c889490(iVar3,1);
            func_0x0c5974f0(iVar3);
            iVar10 = *(int *)(iVar3 + 0xdc) + *(char *)(iVar3 + 0x122) * 0x18;
            uVar5 = func_0x0c597298(*(undefined4 *)(iVar10 + 0xc));
            iVar4 = func_0x0c596100(uVar5,0,0x10);
            iVar10 = func_0x0c596100(*(undefined4 *)(iVar10 + 0xc),0,9);
            *(int *)(iVar3 + 0x548) = iVar4 + iVar10;
          }
          *(byte *)(iVar3 + 0xd9) = *(byte *)(iVar3 + 0xd9) | 2;
        }
      }
      if ((*(int *)(iVar3 + 0xbc) != 0) && (*(int *)(iVar3 + 0x540) == 0)) {
        FUN_0c887524(iVar3);
      }
      uVar8 = (uint)*(byte *)(iVar3 + 0x3c);
      if (uVar8 != 1) {
        uVar6 = func_0x0c596fa0(iVar3);
        uVar7 = *(uint *)(iVar3 + 0xbc);
        if ((uVar7 != 0) && (uVar7 = *(uint *)(iVar3 + 0x540), uVar7 == 0)) {
          uVar7 = FUN_0c887524(iVar3);
        }
        if (uVar6 < uVar7) {
          *(uint *)(iVar3 + 0x50) = uVar6;
          *(uint *)(iVar3 + 0x54) = uVar7;
          *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 1;
          if ((*(char *)(iVar3 + 0x3c) == '\x02') && (*(int *)(iVar3 + 0x44) == 0)) {
            uVar5 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar3,0,uVar8,unaff_r4,unaff_r7,in_lr);
            *(undefined4 *)(iVar3 + 0x44) = uVar5;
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
    return;
  }
  return;
}


