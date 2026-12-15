// FUN_0c75b814 @ 0xc75b814  (thumb)

void FUN_0c75b814(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r4;
  undefined4 uVar8;
  int iVar9;
  undefined4 unaff_r7;
  int iVar10;
  undefined4 in_lr;
  
  FUN_0ca4ef40(6,0,0x2cc471c0,0x2cc87ddc,0x2cddafb4);
  if (param_2 == 0x12) {
    if (iRam2010d738 == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddafa0,0x2cc89d10,0x2cc52434);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc89d70,0x2cc87ddc,0x2cddafa0);
      iVar2 = func_0x0c596490(*(undefined4 *)(iRam2010d738 + 4),1);
      if (iVar2 == 0) {
        uVar8 = *(undefined4 *)(iRam2010d738 + 0xc);
        uVar3 = FUN_0ca41974(0x2cc88fd4);
        FUN_0c5f97ec(uVar8,uVar3);
        iVar2 = FUN_0c75b430();
        if (iVar2 == 0) {
          uRam2010d728 = FUN_0ca41974(0x2cc89d94);
          puRam2010d734 = (undefined4 *)0x2010d728;
        }
        else {
          uRam2010d720 = FUN_0ca41974(0x2cc89da8);
          uRam2010d724 = FUN_0ca41974(0x2cc89dbc);
          puRam2010d730 = (undefined4 *)0x2010d720;
        }
        iVar2 = FUN_0c75b430();
        if (iVar2 == 0) {
          uRam200e24cc = *puRam2010d734;
        }
        else {
          uRam200e2494 = *puRam2010d730;
          uRam200e24b0 = puRam2010d730[1];
        }
        iVar2 = *(int *)(iRam2010d738 + 8);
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
            iVar9 = 0;
            *(undefined4 *)(iVar2 + 0xdc) = 0;
            *(undefined2 *)(iVar2 + 0xe0) = 0;
            do {
              if (*(int *)(iVar10 + 0xc + iVar9 * 4) != 0) {
                func_0x0c597748();
              }
              iVar9 = iVar9 + 6;
            } while ((uint)uVar1 * 6 - iVar9 != 0);
            func_0x0c596b38(iVar10);
          }
          iVar9 = 0;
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
                FUN_0c888490(iVar2,iVar9,1);
                iVar7 = *(int *)(iVar2 + 0xb8);
                iVar9 = iVar9 + 1;
                *(int *)(iVar2 + 0xb8) = iVar7 + 1;
              } while (iVar10 != iVar9);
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
              iVar9 = *(int *)(iVar2 + 0xdc) + *(char *)(iVar2 + 0x122) * 0x18;
              uVar3 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
              iVar10 = func_0x0c596100(uVar3,0,0x10);
              iVar9 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,9);
              *(int *)(iVar2 + 0x548) = iVar10 + iVar9;
            }
            *(byte *)(iVar2 + 0xd9) = *(byte *)(iVar2 + 0xd9) | 2;
          }
        }
        if ((*(int *)(iVar2 + 0xbc) != 0) && (*(int *)(iVar2 + 0x540) == 0)) {
          FUN_0c887524(iVar2);
        }
        uVar6 = (uint)*(byte *)(iVar2 + 0x3c);
        if (uVar6 != 1) {
          uVar4 = func_0x0c596fa0(iVar2);
          uVar5 = *(uint *)(iVar2 + 0xbc);
          if ((uVar5 != 0) && (uVar5 = *(uint *)(iVar2 + 0x540), uVar5 == 0)) {
            uVar5 = FUN_0c887524(iVar2);
          }
          if (uVar4 < uVar5) {
            *(uint *)(iVar2 + 0x50) = uVar4;
            *(uint *)(iVar2 + 0x54) = uVar5;
            *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) | 1;
            if ((*(char *)(iVar2 + 0x3c) == '\x02') && (*(int *)(iVar2 + 0x44) == 0)) {
              uVar3 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar2,0,uVar6,unaff_r4,unaff_r7,in_lr);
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
    }
  }
  return;
}


