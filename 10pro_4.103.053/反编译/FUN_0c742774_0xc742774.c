// FUN_0c742774 @ 0xc742774  (thumb)

void FUN_0c742774(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_r4;
  int iVar7;
  int iVar8;
  undefined4 unaff_r7;
  int iVar9;
  undefined4 in_lr;
  
  if (param_2 != 0x12) {
    return;
  }
  if (piRam2010ccd4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd95e0,0x2cc86c78,0x2cc52434);
  }
  else {
    iVar7 = *piRam2010ccd4;
    if (iVar7 != 0) {
      uVar2 = FUN_0ca41974(0x2cc86c88);
      FUN_0c889fb8(iVar7,uVar2,1,0,0);
      iVar7 = *piRam2010ccd4;
      *(undefined4 *)(iVar7 + 0x540) = 0;
      func_0x0c595e00(iVar7 + 0x144,0,0x3fc);
      if (*(int *)(iVar7 + 0xa4) != 0) {
        func_0x0c5972e8();
      }
      func_0x0c596ba8(iVar7 + 0xa8,0);
      uVar5 = uRam20116bb4;
      if (-1 < (int)((uint)*(byte *)(iVar7 + 0xd9) << 0x1f)) {
        *(ushort *)(iVar7 + 0xd8) = *(ushort *)(iVar7 + 0xd8) & 0xfe00 | 0x100;
        if (uVar5 == 0) {
          uVar5 = func_0x0c596978(&UNK_0c886b91);
          uRam20116bb4 = uVar5;
        }
        func_0x0c596d90(iVar7,uVar5 & 0xffff,0);
        func_0x0c5961c0(iVar7,0xc);
      }
      if (*(char *)(iVar7 + 0xd8) == '\0') {
        FUN_0c8875e0(iVar7);
      }
      else if (*(char *)(iVar7 + 0xd8) == '\x01') {
        if (-1 < (int)((uint)*(byte *)(iVar7 + 0x550) << 0x1f)) {
          uVar5 = (uint)*(byte *)(iVar7 + 0x13d);
          *(byte *)(iVar7 + 0x550) = *(byte *)(iVar7 + 0x550) | 1;
          if ((int)(uVar5 << 0x1d) < 0) {
            func_0x0c5966b0(iVar7,&UNK_0c88b401);
            uVar5 = (uint)*(byte *)(iVar7 + 0x13d);
          }
          if ((int)(uVar5 << 0x1e) < 0) {
            func_0x0c5966b0(iVar7,&UNK_0c88b37d);
          }
          *(byte *)(iVar7 + 0x13d) = *(byte *)(iVar7 + 0x13d) & 0xd8;
          *(undefined4 *)(iVar7 + 0x134) = 0;
          *(undefined4 *)(iVar7 + 0x138) = 0;
          *(undefined1 *)(iVar7 + 0x122) = 0;
          *(undefined4 *)(iVar7 + 0xd0) = 0;
          func_0x0c5964b8(iVar7,0x300);
          *(byte *)(iVar7 + 0x550) = *(byte *)(iVar7 + 0x550) & 0xfe;
        }
        iVar9 = *(int *)(iVar7 + 0xdc);
        if ((iVar9 != 0) && (uVar1 = *(ushort *)(iVar7 + 0xe0), uVar1 != 0)) {
          iVar8 = 0;
          *(undefined4 *)(iVar7 + 0xdc) = 0;
          *(undefined2 *)(iVar7 + 0xe0) = 0;
          do {
            if (*(int *)(iVar9 + 0xc + iVar8 * 4) != 0) {
              func_0x0c597748();
            }
            iVar8 = iVar8 + 6;
          } while ((uint)uVar1 * 6 - iVar8 != 0);
          func_0x0c596b38(iVar9);
        }
        iVar8 = 0;
        *(undefined4 *)(iVar7 + 0xb4) = 0;
        *(undefined4 *)(iVar7 + 0xb8) = 0;
        iVar9 = (**(code **)(iVar7 + 0x90))(iVar7,*(undefined4 *)(iVar7 + 0x7c));
        if (0 < iVar9) {
          *(int *)(iVar7 + 0xbc) = iVar9;
          if (*(int *)(iVar7 + 0x10c) <= iVar9) {
            iVar9 = *(int *)(iVar7 + 0x10c);
          }
          if (iVar9 < 1) {
            iVar6 = *(int *)(iVar7 + 0xb8) + -1;
          }
          else {
            do {
              FUN_0c888490(iVar7,iVar8,1);
              iVar6 = *(int *)(iVar7 + 0xb8);
              iVar8 = iVar8 + 1;
              *(int *)(iVar7 + 0xb8) = iVar6 + 1;
            } while (iVar9 != iVar8);
          }
          *(int *)(iVar7 + 0xb8) = iVar6;
          if (*(short *)(iVar7 + 0xe0) != 0) {
            *(uint *)(iVar7 + 0x128) = (uint)*(ushort *)(iVar7 + 0xee);
            *(undefined4 *)(iVar7 + 0x124) = 0x80;
            *(undefined4 *)(iVar7 + 0x134) = 0;
            *(undefined4 *)(iVar7 + 0x138) = 0;
            *(undefined1 *)(iVar7 + 0x122) = 0;
            FUN_0c889490(iVar7,1);
            func_0x0c5974f0(iVar7);
            iVar8 = *(int *)(iVar7 + 0xdc) + *(char *)(iVar7 + 0x122) * 0x18;
            uVar2 = func_0x0c597298(*(undefined4 *)(iVar8 + 0xc));
            iVar9 = func_0x0c596100(uVar2,0,0x10);
            iVar8 = func_0x0c596100(*(undefined4 *)(iVar8 + 0xc),0,9);
            *(int *)(iVar7 + 0x548) = iVar9 + iVar8;
          }
          *(byte *)(iVar7 + 0xd9) = *(byte *)(iVar7 + 0xd9) | 2;
        }
      }
      if ((*(int *)(iVar7 + 0xbc) != 0) && (*(int *)(iVar7 + 0x540) == 0)) {
        FUN_0c887524(iVar7);
      }
      uVar5 = (uint)*(byte *)(iVar7 + 0x3c);
      if (uVar5 != 1) {
        uVar3 = func_0x0c596fa0(iVar7);
        uVar4 = *(uint *)(iVar7 + 0xbc);
        if ((uVar4 != 0) && (uVar4 = *(uint *)(iVar7 + 0x540), uVar4 == 0)) {
          uVar4 = FUN_0c887524(iVar7);
        }
        if (uVar3 < uVar4) {
          *(uint *)(iVar7 + 0x50) = uVar3;
          *(uint *)(iVar7 + 0x54) = uVar4;
          *(byte *)(iVar7 + 0x58) = *(byte *)(iVar7 + 0x58) | 1;
          if ((*(char *)(iVar7 + 0x3c) == '\x02') && (*(int *)(iVar7 + 0x44) == 0)) {
            uVar2 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar7,0,uVar5,unaff_r4,unaff_r7,in_lr);
            *(undefined4 *)(iVar7 + 0x44) = uVar2;
            func_0x0c595ea0();
          }
          (*(code *)0x1c02b969)(iVar7);
          return;
        }
        *(byte *)(iVar7 + 0x58) = *(byte *)(iVar7 + 0x58) & 0xfe;
        return;
      }
      return;
    }
  }
  return;
}


