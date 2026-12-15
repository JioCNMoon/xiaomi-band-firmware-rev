// FUN_0c7bf850 @ 0xc7bf850  (thumb)

void FUN_0c7bf850(undefined4 param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 unaff_r4;
  int iVar9;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar2 = func_0x0c597210(param_1,0);
  uVar2 = FUN_0c77e064(param_1,uVar2);
  iVar3 = func_0x0c597210(uVar2,0);
  if (iRam201120bc != 0) {
    if (iVar3 != 0) {
      iVar4 = func_0x0c596168(iVar3,0x2cdfa648);
      if (iVar4 != 0) {
        *(int *)(iRam201120bc + 0x34) = iVar3;
        FUN_0c8899d8(iVar3);
        FUN_0ca4ef40(6,0,0x2cc9cf58,0x2cc91070,0x2cde5b94);
        goto LAB_0c7bf89c;
      }
      func_0x0c597748(iVar3);
    }
    iVar3 = FUN_0c889960(uVar2);
    if (iVar3 != 0) {
      func_0x0c596670(iVar3,0x1a8);
      func_0x0c596568(iVar3,0);
      func_0x0c597290(iVar3,2,0,0x38);
      FUN_0c88997c(iVar3,iRam201120bc + 8);
      FUN_0c88b598(iVar3,0);
      func_0x0c5973a8(iVar3,0);
      *(int *)(iRam201120bc + 0x34) = iVar3;
      FUN_0c8899d8(iVar3);
LAB_0c7bf89c:
      iVar4 = (**(code **)(iRam200eb21c + 0x24))(0x2f);
      if (iVar4 == 0) {
        iVar4 = 0x2ccef414;
      }
      uVar2 = FUN_0c89e6e4(uVar2,iVar4,0,0,0);
      func_0x0c596670(uVar2,0x38);
      *(undefined4 *)(iVar3 + 0x540) = 0;
      func_0x0c595e00(iVar3 + 0x144,0,0x3fc);
      if (*(int *)(iVar3 + 0xa4) != 0) {
        func_0x0c5972e8();
      }
      func_0x0c596ba8(iVar3 + 0xa8,0);
      uVar7 = uRam20116bb4;
      if (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1f)) {
        *(ushort *)(iVar3 + 0xd8) = *(ushort *)(iVar3 + 0xd8) & 0xfe00 | 0x100;
        if (uVar7 == 0) {
          uVar7 = func_0x0c596978(&UNK_0c886b91);
          uRam20116bb4 = uVar7;
        }
        func_0x0c596d90(iVar3,uVar7 & 0xffff,0);
        func_0x0c5961c0(iVar3,0xc);
      }
      if (*(char *)(iVar3 + 0xd8) == '\0') {
        FUN_0c8875e0(iVar3);
      }
      else if (*(char *)(iVar3 + 0xd8) == '\x01') {
        if (-1 < (int)((uint)*(byte *)(iVar3 + 0x550) << 0x1f)) {
          uVar7 = (uint)*(byte *)(iVar3 + 0x13d);
          *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) | 1;
          if ((int)(uVar7 << 0x1d) < 0) {
            func_0x0c5966b0(iVar3,&UNK_0c88b401);
            uVar7 = (uint)*(byte *)(iVar3 + 0x13d);
          }
          if ((int)(uVar7 << 0x1e) < 0) {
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
          iVar9 = 0;
          *(undefined4 *)(iVar3 + 0xdc) = 0;
          *(undefined2 *)(iVar3 + 0xe0) = 0;
          do {
            if (*(int *)(iVar4 + 0xc + iVar9 * 4) != 0) {
              func_0x0c597748();
            }
            iVar9 = iVar9 + 6;
          } while ((uint)uVar1 * 6 - iVar9 != 0);
          func_0x0c596b38(iVar4);
        }
        iVar9 = 0;
        *(undefined4 *)(iVar3 + 0xb4) = 0;
        *(undefined4 *)(iVar3 + 0xb8) = 0;
        iVar4 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
        if (0 < iVar4) {
          *(int *)(iVar3 + 0xbc) = iVar4;
          if (*(int *)(iVar3 + 0x10c) <= iVar4) {
            iVar4 = *(int *)(iVar3 + 0x10c);
          }
          if (iVar4 < 1) {
            iVar8 = *(int *)(iVar3 + 0xb8) + -1;
          }
          else {
            do {
              FUN_0c888490(iVar3,iVar9,1);
              iVar8 = *(int *)(iVar3 + 0xb8);
              iVar9 = iVar9 + 1;
              *(int *)(iVar3 + 0xb8) = iVar8 + 1;
            } while (iVar4 != iVar9);
          }
          *(int *)(iVar3 + 0xb8) = iVar8;
          if (*(short *)(iVar3 + 0xe0) != 0) {
            *(uint *)(iVar3 + 0x128) = (uint)*(ushort *)(iVar3 + 0xee);
            *(undefined4 *)(iVar3 + 0x124) = 0x80;
            *(undefined4 *)(iVar3 + 0x134) = 0;
            *(undefined4 *)(iVar3 + 0x138) = 0;
            *(undefined1 *)(iVar3 + 0x122) = 0;
            FUN_0c889490(iVar3,1);
            func_0x0c5974f0(iVar3);
            iVar9 = *(int *)(iVar3 + 0xdc) + *(char *)(iVar3 + 0x122) * 0x18;
            uVar2 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
            iVar4 = func_0x0c596100(uVar2,0,0x10);
            iVar9 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,9);
            *(int *)(iVar3 + 0x548) = iVar4 + iVar9;
          }
          *(byte *)(iVar3 + 0xd9) = *(byte *)(iVar3 + 0xd9) | 2;
        }
      }
      if ((*(int *)(iVar3 + 0xbc) != 0) && (*(int *)(iVar3 + 0x540) == 0)) {
        FUN_0c887524(iVar3);
      }
      uVar7 = (uint)*(byte *)(iVar3 + 0x3c);
      if (uVar7 != 1) {
        uVar5 = func_0x0c596fa0(iVar3);
        uVar6 = *(uint *)(iVar3 + 0xbc);
        if ((uVar6 != 0) && (uVar6 = *(uint *)(iVar3 + 0x540), uVar6 == 0)) {
          uVar6 = FUN_0c887524(iVar3);
        }
        if (uVar5 < uVar6) {
          *(uint *)(iVar3 + 0x50) = uVar5;
          *(uint *)(iVar3 + 0x54) = uVar6;
          *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 1;
          if ((*(char *)(iVar3 + 0x3c) == '\x02') && (*(int *)(iVar3 + 0x44) == 0)) {
            uVar2 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar3,0,uVar7,unaff_r4,unaff_r7,in_lr);
            *(undefined4 *)(iVar3 + 0x44) = uVar2;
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
    FUN_0ca4ef40(3,0,0x2cc59678,0x2cc91070,0x2cde5b88);
  }
  return;
}


