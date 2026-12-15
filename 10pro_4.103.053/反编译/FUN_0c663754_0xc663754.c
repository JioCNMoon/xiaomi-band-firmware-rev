// FUN_0c663754 @ 0xc663754  (thumb)

void FUN_0c663754(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r4;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar9 = *(int *)(param_1 + 0xc);
  if (((iVar9 != 0) && (*(char *)(iVar9 + 0x10) != '\0')) &&
     (iVar2 = func_0x0c595db0(param_2), iVar2 != 0)) {
    piVar8 = (int *)(iVar9 + 0x24);
    do {
      piVar8 = piVar8 + 1;
      if (*piVar8 != 0) {
        func_0x0c596b38();
        *piVar8 = 0;
      }
    } while (piVar8 != (int *)(iVar9 + 0x34));
    FUN_0c663344(iVar9,iVar2);
    iVar9 = *(int *)(iVar9 + 8);
    if (iVar9 != 0) {
      *(undefined4 *)(iVar9 + 0x540) = 0;
      func_0x0c595e00(iVar9 + 0x144,0,0x3fc,param_4);
      if (*(int *)(iVar9 + 0xa4) != 0) {
        func_0x0c5972e8();
      }
      func_0x0c596ba8(iVar9 + 0xa8,0);
      uVar6 = uRam20116bb4;
      if (-1 < (int)((uint)*(byte *)(iVar9 + 0xd9) << 0x1f)) {
        *(ushort *)(iVar9 + 0xd8) = *(ushort *)(iVar9 + 0xd8) & 0xfe00 | 0x100;
        if (uVar6 == 0) {
          uVar6 = func_0x0c596978(&UNK_0c886b91);
          uRam20116bb4 = uVar6;
        }
        func_0x0c596d90(iVar9,uVar6 & 0xffff,0);
        func_0x0c5961c0(iVar9,0xc);
      }
      if (*(char *)(iVar9 + 0xd8) == '\0') {
        FUN_0c8875e0(iVar9);
      }
      else if (*(char *)(iVar9 + 0xd8) == '\x01') {
        if (-1 < (int)((uint)*(byte *)(iVar9 + 0x550) << 0x1f)) {
          uVar6 = (uint)*(byte *)(iVar9 + 0x13d);
          *(byte *)(iVar9 + 0x550) = *(byte *)(iVar9 + 0x550) | 1;
          if ((int)(uVar6 << 0x1d) < 0) {
            func_0x0c5966b0(iVar9,&UNK_0c88b401);
            uVar6 = (uint)*(byte *)(iVar9 + 0x13d);
          }
          if ((int)(uVar6 << 0x1e) < 0) {
            func_0x0c5966b0(iVar9,&UNK_0c88b37d);
          }
          *(byte *)(iVar9 + 0x13d) = *(byte *)(iVar9 + 0x13d) & 0xd8;
          *(undefined4 *)(iVar9 + 0x134) = 0;
          *(undefined4 *)(iVar9 + 0x138) = 0;
          *(undefined1 *)(iVar9 + 0x122) = 0;
          *(undefined4 *)(iVar9 + 0xd0) = 0;
          func_0x0c5964b8(iVar9,0x300);
          *(byte *)(iVar9 + 0x550) = *(byte *)(iVar9 + 0x550) & 0xfe;
        }
        iVar2 = *(int *)(iVar9 + 0xdc);
        if ((iVar2 != 0) && (uVar1 = *(ushort *)(iVar9 + 0xe0), uVar1 != 0)) {
          iVar10 = 0;
          *(undefined4 *)(iVar9 + 0xdc) = 0;
          *(undefined2 *)(iVar9 + 0xe0) = 0;
          do {
            if (*(int *)(iVar2 + 0xc + iVar10 * 4) != 0) {
              func_0x0c597748();
            }
            iVar10 = iVar10 + 6;
          } while ((uint)uVar1 * 6 - iVar10 != 0);
          func_0x0c596b38(iVar2);
        }
        iVar10 = 0;
        *(undefined4 *)(iVar9 + 0xb4) = 0;
        *(undefined4 *)(iVar9 + 0xb8) = 0;
        iVar2 = (**(code **)(iVar9 + 0x90))(iVar9,*(undefined4 *)(iVar9 + 0x7c));
        if (0 < iVar2) {
          *(int *)(iVar9 + 0xbc) = iVar2;
          if (*(int *)(iVar9 + 0x10c) <= iVar2) {
            iVar2 = *(int *)(iVar9 + 0x10c);
          }
          if (iVar2 < 1) {
            iVar7 = *(int *)(iVar9 + 0xb8) + -1;
          }
          else {
            do {
              FUN_0c888490(iVar9,iVar10,1);
              iVar7 = *(int *)(iVar9 + 0xb8);
              iVar10 = iVar10 + 1;
              *(int *)(iVar9 + 0xb8) = iVar7 + 1;
            } while (iVar2 != iVar10);
          }
          *(int *)(iVar9 + 0xb8) = iVar7;
          if (*(short *)(iVar9 + 0xe0) != 0) {
            *(uint *)(iVar9 + 0x128) = (uint)*(ushort *)(iVar9 + 0xee);
            *(undefined4 *)(iVar9 + 0x124) = 0x80;
            *(undefined4 *)(iVar9 + 0x134) = 0;
            *(undefined4 *)(iVar9 + 0x138) = 0;
            *(undefined1 *)(iVar9 + 0x122) = 0;
            FUN_0c889490(iVar9,1);
            func_0x0c5974f0(iVar9);
            iVar10 = *(int *)(iVar9 + 0xdc) + *(char *)(iVar9 + 0x122) * 0x18;
            uVar4 = func_0x0c597298(*(undefined4 *)(iVar10 + 0xc));
            iVar2 = func_0x0c596100(uVar4,0,0x10);
            iVar10 = func_0x0c596100(*(undefined4 *)(iVar10 + 0xc),0,9);
            *(int *)(iVar9 + 0x548) = iVar2 + iVar10;
          }
          *(byte *)(iVar9 + 0xd9) = *(byte *)(iVar9 + 0xd9) | 2;
        }
      }
      if ((*(int *)(iVar9 + 0xbc) != 0) && (*(int *)(iVar9 + 0x540) == 0)) {
        FUN_0c887524(iVar9);
      }
      uVar6 = (uint)*(byte *)(iVar9 + 0x3c);
      if (uVar6 != 1) {
        uVar3 = func_0x0c596fa0(iVar9);
        uVar5 = *(uint *)(iVar9 + 0xbc);
        if ((uVar5 != 0) && (uVar5 = *(uint *)(iVar9 + 0x540), uVar5 == 0)) {
          uVar5 = FUN_0c887524(iVar9);
        }
        if (uVar3 < uVar5) {
          *(uint *)(iVar9 + 0x50) = uVar3;
          *(uint *)(iVar9 + 0x54) = uVar5;
          *(byte *)(iVar9 + 0x58) = *(byte *)(iVar9 + 0x58) | 1;
          if ((*(char *)(iVar9 + 0x3c) == '\x02') && (*(int *)(iVar9 + 0x44) == 0)) {
            uVar4 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar9,0,uVar6,unaff_r4,unaff_r7,in_lr);
            *(undefined4 *)(iVar9 + 0x44) = uVar4;
            func_0x0c595ea0();
          }
          (*(code *)0x1c02b969)(iVar9);
          return;
        }
        *(byte *)(iVar9 + 0x58) = *(byte *)(iVar9 + 0x58) & 0xfe;
        return;
      }
      return;
    }
  }
  return;
}


