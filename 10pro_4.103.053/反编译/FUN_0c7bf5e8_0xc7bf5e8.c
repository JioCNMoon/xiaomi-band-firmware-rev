// FUN_0c7bf5e8 @ 0xc7bf5e8  (thumb)

void FUN_0c7bf5e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  int iVar9;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar8 = *(int *)(param_1 + 0xc);
  if (((iVar8 != 0) && (*(int *)(iVar8 + 0x30) != 0)) &&
     (iVar2 = func_0x0c595db0(param_2), iVar2 != 0)) {
    *(int *)(iVar8 + 0x3c) = iVar2;
    if ((*(int *)(iVar8 + 0x34) != 0) &&
       (iVar2 = func_0x0c596168(*(int *)(iVar8 + 0x34),0x2cdfa648), iVar2 != 0)) {
      iVar8 = *(int *)(iVar8 + 0x34);
      *(undefined4 *)(iVar8 + 0x540) = 0;
      func_0x0c595e00(iVar8 + 0x144,0,0x3fc,param_4);
      if (*(int *)(iVar8 + 0xa4) != 0) {
        func_0x0c5972e8();
      }
      func_0x0c596ba8(iVar8 + 0xa8,0);
      uVar6 = uRam20116bb4;
      if (-1 < (int)((uint)*(byte *)(iVar8 + 0xd9) << 0x1f)) {
        *(ushort *)(iVar8 + 0xd8) = *(ushort *)(iVar8 + 0xd8) & 0xfe00 | 0x100;
        if (uVar6 == 0) {
          uVar6 = func_0x0c596978(&UNK_0c886b91);
          uRam20116bb4 = uVar6;
        }
        func_0x0c596d90(iVar8,uVar6 & 0xffff,0);
        func_0x0c5961c0(iVar8,0xc);
      }
      if (*(char *)(iVar8 + 0xd8) == '\0') {
        FUN_0c8875e0(iVar8);
      }
      else if (*(char *)(iVar8 + 0xd8) == '\x01') {
        if (-1 < (int)((uint)*(byte *)(iVar8 + 0x550) << 0x1f)) {
          uVar6 = (uint)*(byte *)(iVar8 + 0x13d);
          *(byte *)(iVar8 + 0x550) = *(byte *)(iVar8 + 0x550) | 1;
          if ((int)(uVar6 << 0x1d) < 0) {
            func_0x0c5966b0(iVar8,&UNK_0c88b401);
            uVar6 = (uint)*(byte *)(iVar8 + 0x13d);
          }
          if ((int)(uVar6 << 0x1e) < 0) {
            func_0x0c5966b0(iVar8,&UNK_0c88b37d);
          }
          *(byte *)(iVar8 + 0x13d) = *(byte *)(iVar8 + 0x13d) & 0xd8;
          *(undefined4 *)(iVar8 + 0x134) = 0;
          *(undefined4 *)(iVar8 + 0x138) = 0;
          *(undefined1 *)(iVar8 + 0x122) = 0;
          *(undefined4 *)(iVar8 + 0xd0) = 0;
          func_0x0c5964b8(iVar8,0x300);
          *(byte *)(iVar8 + 0x550) = *(byte *)(iVar8 + 0x550) & 0xfe;
        }
        iVar2 = *(int *)(iVar8 + 0xdc);
        if ((iVar2 != 0) && (uVar1 = *(ushort *)(iVar8 + 0xe0), uVar1 != 0)) {
          iVar9 = 0;
          *(undefined4 *)(iVar8 + 0xdc) = 0;
          *(undefined2 *)(iVar8 + 0xe0) = 0;
          do {
            if (*(int *)(iVar2 + 0xc + iVar9 * 4) != 0) {
              func_0x0c597748();
            }
            iVar9 = iVar9 + 6;
          } while ((uint)uVar1 * 6 - iVar9 != 0);
          func_0x0c596b38(iVar2);
        }
        iVar9 = 0;
        *(undefined4 *)(iVar8 + 0xb4) = 0;
        *(undefined4 *)(iVar8 + 0xb8) = 0;
        iVar2 = (**(code **)(iVar8 + 0x90))(iVar8,*(undefined4 *)(iVar8 + 0x7c));
        if (0 < iVar2) {
          *(int *)(iVar8 + 0xbc) = iVar2;
          if (*(int *)(iVar8 + 0x10c) <= iVar2) {
            iVar2 = *(int *)(iVar8 + 0x10c);
          }
          if (iVar2 < 1) {
            iVar7 = *(int *)(iVar8 + 0xb8) + -1;
          }
          else {
            do {
              FUN_0c888490(iVar8,iVar9,1);
              iVar7 = *(int *)(iVar8 + 0xb8);
              iVar9 = iVar9 + 1;
              *(int *)(iVar8 + 0xb8) = iVar7 + 1;
            } while (iVar2 != iVar9);
          }
          *(int *)(iVar8 + 0xb8) = iVar7;
          if (*(short *)(iVar8 + 0xe0) != 0) {
            *(uint *)(iVar8 + 0x128) = (uint)*(ushort *)(iVar8 + 0xee);
            *(undefined4 *)(iVar8 + 0x124) = 0x80;
            *(undefined4 *)(iVar8 + 0x134) = 0;
            *(undefined4 *)(iVar8 + 0x138) = 0;
            *(undefined1 *)(iVar8 + 0x122) = 0;
            FUN_0c889490(iVar8,1);
            func_0x0c5974f0(iVar8);
            iVar9 = *(int *)(iVar8 + 0xdc) + *(char *)(iVar8 + 0x122) * 0x18;
            uVar4 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
            iVar2 = func_0x0c596100(uVar4,0,0x10);
            iVar9 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,9);
            *(int *)(iVar8 + 0x548) = iVar2 + iVar9;
          }
          *(byte *)(iVar8 + 0xd9) = *(byte *)(iVar8 + 0xd9) | 2;
        }
      }
      if ((*(int *)(iVar8 + 0xbc) != 0) && (*(int *)(iVar8 + 0x540) == 0)) {
        FUN_0c887524(iVar8);
      }
      uVar6 = (uint)*(byte *)(iVar8 + 0x3c);
      if (uVar6 != 1) {
        uVar3 = func_0x0c596fa0(iVar8);
        uVar5 = *(uint *)(iVar8 + 0xbc);
        if ((uVar5 != 0) && (uVar5 = *(uint *)(iVar8 + 0x540), uVar5 == 0)) {
          uVar5 = FUN_0c887524(iVar8);
        }
        if (uVar3 < uVar5) {
          *(uint *)(iVar8 + 0x50) = uVar3;
          *(uint *)(iVar8 + 0x54) = uVar5;
          *(byte *)(iVar8 + 0x58) = *(byte *)(iVar8 + 0x58) | 1;
          if ((*(char *)(iVar8 + 0x3c) == '\x02') && (*(int *)(iVar8 + 0x44) == 0)) {
            uVar4 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar8,0,uVar6,unaff_r4,unaff_r7,in_lr);
            *(undefined4 *)(iVar8 + 0x44) = uVar4;
            func_0x0c595ea0();
          }
          (*(code *)0x1c02b969)(iVar8);
          return;
        }
        *(byte *)(iVar8 + 0x58) = *(byte *)(iVar8 + 0x58) & 0xfe;
        return;
      }
      return;
    }
  }
  return;
}


