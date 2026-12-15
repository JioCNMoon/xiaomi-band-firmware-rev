// FUN_0c668f50 @ 0xc668f50  (thumb)

void FUN_0c668f50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 unaff_r4;
  int iVar10;
  undefined4 unaff_r7;
  int iVar11;
  undefined4 in_lr;
  
  if (piRam2010701c != (int *)0x0) {
    uVar3 = func_0x0c596428(param_2);
    piVar8 = piRam2010701c;
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    if (*(byte *)(piRam2010701c + 4) != uVar3) {
      iVar6 = piRam2010701c[1];
      *(char *)(piRam2010701c + 4) = (char)uVar3;
      if ((iVar6 != 0) && (*piVar8 != 0)) {
        if (piVar8[5] != 0) {
          func_0x0c597748();
          piVar8 = piRam2010701c;
          piVar1 = piRam2010701c + 2;
          piRam2010701c[5] = 0;
          if (*piVar1 != 0) {
            func_0x0c596cf0(*piVar1,0x10);
            piVar8 = piRam2010701c;
          }
          iVar6 = piVar8[1];
        }
        *(undefined4 *)(iVar6 + 0x18) = 0;
        iVar6 = *(int *)(*piVar8 + 4);
        *(undefined4 *)(iVar6 + 0x540) = 0;
        func_0x0c595e00(iVar6 + 0x144,0,0x3fc,param_4);
        if (*(int *)(iVar6 + 0xa4) != 0) {
          func_0x0c5972e8();
        }
        func_0x0c596ba8(iVar6 + 0xa8,0);
        uVar3 = uRam20116bb4;
        if (-1 < (int)((uint)*(byte *)(iVar6 + 0xd9) << 0x1f)) {
          *(ushort *)(iVar6 + 0xd8) = *(ushort *)(iVar6 + 0xd8) & 0xfe00 | 0x100;
          if (uVar3 == 0) {
            uVar3 = func_0x0c596978(&UNK_0c886b91);
            uRam20116bb4 = uVar3;
          }
          func_0x0c596d90(iVar6,uVar3 & 0xffff,0);
          func_0x0c5961c0(iVar6,0xc);
        }
        if (*(char *)(iVar6 + 0xd8) == '\0') {
          FUN_0c8875e0(iVar6);
        }
        else if (*(char *)(iVar6 + 0xd8) == '\x01') {
          if (-1 < (int)((uint)*(byte *)(iVar6 + 0x550) << 0x1f)) {
            uVar3 = (uint)*(byte *)(iVar6 + 0x13d);
            *(byte *)(iVar6 + 0x550) = *(byte *)(iVar6 + 0x550) | 1;
            if ((int)(uVar3 << 0x1d) < 0) {
              func_0x0c5966b0(iVar6,&UNK_0c88b401);
              uVar3 = (uint)*(byte *)(iVar6 + 0x13d);
            }
            if ((int)(uVar3 << 0x1e) < 0) {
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
          iVar11 = *(int *)(iVar6 + 0xdc);
          if ((iVar11 != 0) && (uVar2 = *(ushort *)(iVar6 + 0xe0), uVar2 != 0)) {
            iVar10 = 0;
            *(undefined4 *)(iVar6 + 0xdc) = 0;
            *(undefined2 *)(iVar6 + 0xe0) = 0;
            do {
              if (*(int *)(iVar11 + 0xc + iVar10 * 4) != 0) {
                func_0x0c597748();
              }
              iVar10 = iVar10 + 6;
            } while ((uint)uVar2 * 6 - iVar10 != 0);
            func_0x0c596b38(iVar11);
          }
          iVar10 = 0;
          *(undefined4 *)(iVar6 + 0xb4) = 0;
          *(undefined4 *)(iVar6 + 0xb8) = 0;
          iVar11 = (**(code **)(iVar6 + 0x90))(iVar6,*(undefined4 *)(iVar6 + 0x7c));
          if (0 < iVar11) {
            *(int *)(iVar6 + 0xbc) = iVar11;
            if (*(int *)(iVar6 + 0x10c) <= iVar11) {
              iVar11 = *(int *)(iVar6 + 0x10c);
            }
            if (iVar11 < 1) {
              iVar9 = *(int *)(iVar6 + 0xb8) + -1;
            }
            else {
              do {
                FUN_0c888490(iVar6,iVar10,1);
                iVar9 = *(int *)(iVar6 + 0xb8);
                iVar10 = iVar10 + 1;
                *(int *)(iVar6 + 0xb8) = iVar9 + 1;
              } while (iVar11 != iVar10);
            }
            *(int *)(iVar6 + 0xb8) = iVar9;
            if (*(short *)(iVar6 + 0xe0) != 0) {
              *(uint *)(iVar6 + 0x128) = (uint)*(ushort *)(iVar6 + 0xee);
              *(undefined4 *)(iVar6 + 0x124) = 0x80;
              *(undefined4 *)(iVar6 + 0x134) = 0;
              *(undefined4 *)(iVar6 + 0x138) = 0;
              *(undefined1 *)(iVar6 + 0x122) = 0;
              FUN_0c889490(iVar6,1);
              func_0x0c5974f0(iVar6);
              iVar10 = *(int *)(iVar6 + 0xdc) + *(char *)(iVar6 + 0x122) * 0x18;
              uVar5 = func_0x0c597298(*(undefined4 *)(iVar10 + 0xc));
              iVar11 = func_0x0c596100(uVar5,0,0x10);
              iVar10 = func_0x0c596100(*(undefined4 *)(iVar10 + 0xc),0,9);
              *(int *)(iVar6 + 0x548) = iVar11 + iVar10;
            }
            *(byte *)(iVar6 + 0xd9) = *(byte *)(iVar6 + 0xd9) | 2;
          }
        }
        if ((*(int *)(iVar6 + 0xbc) != 0) && (*(int *)(iVar6 + 0x540) == 0)) {
          FUN_0c887524(iVar6);
        }
        uVar3 = (uint)*(byte *)(iVar6 + 0x3c);
        if (uVar3 != 1) {
          uVar4 = func_0x0c596fa0(iVar6);
          uVar7 = *(uint *)(iVar6 + 0xbc);
          if ((uVar7 != 0) && (uVar7 = *(uint *)(iVar6 + 0x540), uVar7 == 0)) {
            uVar7 = FUN_0c887524(iVar6);
          }
          if (uVar4 < uVar7) {
            *(uint *)(iVar6 + 0x50) = uVar4;
            *(uint *)(iVar6 + 0x54) = uVar7;
            *(byte *)(iVar6 + 0x58) = *(byte *)(iVar6 + 0x58) | 1;
            if ((*(char *)(iVar6 + 0x3c) == '\x02') && (*(int *)(iVar6 + 0x44) == 0)) {
              uVar5 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar6,0,uVar3,unaff_r4,unaff_r7,in_lr);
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
    }
  }
  return;
}


