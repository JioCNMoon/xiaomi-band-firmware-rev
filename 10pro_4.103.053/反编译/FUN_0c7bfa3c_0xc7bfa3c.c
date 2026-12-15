// FUN_0c7bfa3c @ 0xc7bfa3c  (thumb)

void FUN_0c7bfa3c(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 unaff_r4;
  int iVar9;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0ca4ef40(6,0,0x2cc9cfa0,0x2cc91070,0x2cde5ba8);
  if (((pcRam201120bc == (char *)0x0) || (*pcRam201120bc == '\0')) ||
     (iVar5 = *(int *)(pcRam201120bc + 0x30), iVar5 == 0)) {
    return;
  }
  if (*(int *)(pcRam201120bc + 0x34) != 0) {
    iVar5 = func_0x0c596168(*(int *)(pcRam201120bc + 0x34),0x2cdfa648);
    if (iVar5 != 0) {
      return;
    }
    iVar5 = *(int *)(pcRam201120bc + 0x30);
  }
  uVar2 = func_0x0c597210(iVar5,0);
  uVar2 = FUN_0c77e064(iVar5,uVar2);
  iVar5 = func_0x0c597210(uVar2,0);
  if (pcRam201120bc != (char *)0x0) {
    if (iVar5 != 0) {
      iVar3 = func_0x0c596168(iVar5,0x2cdfa648);
      if (iVar3 != 0) {
        *(int *)(pcRam201120bc + 0x34) = iVar5;
        FUN_0c8899d8(iVar5);
        FUN_0ca4ef40(6,0,0x2cc9cf58,0x2cc91070,0x2cde5b94);
        goto LAB_0c7bf89c;
      }
      func_0x0c597748(iVar5);
    }
    iVar5 = FUN_0c889960(uVar2);
    if (iVar5 != 0) {
      func_0x0c596670(iVar5,0x1a8);
      func_0x0c596568(iVar5,0);
      func_0x0c597290(iVar5,2,0,0x38);
      FUN_0c88997c(iVar5,pcRam201120bc + 8);
      FUN_0c88b598(iVar5,0);
      func_0x0c5973a8(iVar5,0);
      *(int *)(pcRam201120bc + 0x34) = iVar5;
      FUN_0c8899d8(iVar5);
LAB_0c7bf89c:
      iVar3 = (**(code **)(iRam200eb21c + 0x24))(0x2f);
      if (iVar3 == 0) {
        iVar3 = 0x2ccef414;
      }
      uVar2 = FUN_0c89e6e4(uVar2,iVar3,0,0,0);
      func_0x0c596670(uVar2,0x38);
      *(undefined4 *)(iVar5 + 0x540) = 0;
      func_0x0c595e00(iVar5 + 0x144,0,0x3fc);
      if (*(int *)(iVar5 + 0xa4) != 0) {
        func_0x0c5972e8();
      }
      func_0x0c596ba8(iVar5 + 0xa8,0);
      uVar7 = uRam20116bb4;
      if (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1f)) {
        *(ushort *)(iVar5 + 0xd8) = *(ushort *)(iVar5 + 0xd8) & 0xfe00 | 0x100;
        if (uVar7 == 0) {
          uVar7 = func_0x0c596978(&UNK_0c886b91);
          uRam20116bb4 = uVar7;
        }
        func_0x0c596d90(iVar5,uVar7 & 0xffff,0);
        func_0x0c5961c0(iVar5,0xc);
      }
      if (*(char *)(iVar5 + 0xd8) == '\0') {
        FUN_0c8875e0(iVar5);
      }
      else if (*(char *)(iVar5 + 0xd8) == '\x01') {
        if (-1 < (int)((uint)*(byte *)(iVar5 + 0x550) << 0x1f)) {
          uVar7 = (uint)*(byte *)(iVar5 + 0x13d);
          *(byte *)(iVar5 + 0x550) = *(byte *)(iVar5 + 0x550) | 1;
          if ((int)(uVar7 << 0x1d) < 0) {
            func_0x0c5966b0(iVar5,&UNK_0c88b401);
            uVar7 = (uint)*(byte *)(iVar5 + 0x13d);
          }
          if ((int)(uVar7 << 0x1e) < 0) {
            func_0x0c5966b0(iVar5,&UNK_0c88b37d);
          }
          *(byte *)(iVar5 + 0x13d) = *(byte *)(iVar5 + 0x13d) & 0xd8;
          *(undefined4 *)(iVar5 + 0x134) = 0;
          *(undefined4 *)(iVar5 + 0x138) = 0;
          *(undefined1 *)(iVar5 + 0x122) = 0;
          *(undefined4 *)(iVar5 + 0xd0) = 0;
          func_0x0c5964b8(iVar5,0x300);
          *(byte *)(iVar5 + 0x550) = *(byte *)(iVar5 + 0x550) & 0xfe;
        }
        iVar3 = *(int *)(iVar5 + 0xdc);
        if ((iVar3 != 0) && (uVar1 = *(ushort *)(iVar5 + 0xe0), uVar1 != 0)) {
          iVar9 = 0;
          *(undefined4 *)(iVar5 + 0xdc) = 0;
          *(undefined2 *)(iVar5 + 0xe0) = 0;
          do {
            if (*(int *)(iVar3 + 0xc + iVar9 * 4) != 0) {
              func_0x0c597748();
            }
            iVar9 = iVar9 + 6;
          } while ((uint)uVar1 * 6 - iVar9 != 0);
          func_0x0c596b38(iVar3);
        }
        iVar9 = 0;
        *(undefined4 *)(iVar5 + 0xb4) = 0;
        *(undefined4 *)(iVar5 + 0xb8) = 0;
        iVar3 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
        if (0 < iVar3) {
          *(int *)(iVar5 + 0xbc) = iVar3;
          if (*(int *)(iVar5 + 0x10c) <= iVar3) {
            iVar3 = *(int *)(iVar5 + 0x10c);
          }
          if (iVar3 < 1) {
            iVar8 = *(int *)(iVar5 + 0xb8) + -1;
          }
          else {
            do {
              FUN_0c888490(iVar5,iVar9,1);
              iVar8 = *(int *)(iVar5 + 0xb8);
              iVar9 = iVar9 + 1;
              *(int *)(iVar5 + 0xb8) = iVar8 + 1;
            } while (iVar3 != iVar9);
          }
          *(int *)(iVar5 + 0xb8) = iVar8;
          if (*(short *)(iVar5 + 0xe0) != 0) {
            *(uint *)(iVar5 + 0x128) = (uint)*(ushort *)(iVar5 + 0xee);
            *(undefined4 *)(iVar5 + 0x124) = 0x80;
            *(undefined4 *)(iVar5 + 0x134) = 0;
            *(undefined4 *)(iVar5 + 0x138) = 0;
            *(undefined1 *)(iVar5 + 0x122) = 0;
            FUN_0c889490(iVar5,1);
            func_0x0c5974f0(iVar5);
            iVar9 = *(int *)(iVar5 + 0xdc) + *(char *)(iVar5 + 0x122) * 0x18;
            uVar2 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
            iVar3 = func_0x0c596100(uVar2,0,0x10);
            iVar9 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,9);
            *(int *)(iVar5 + 0x548) = iVar3 + iVar9;
          }
          *(byte *)(iVar5 + 0xd9) = *(byte *)(iVar5 + 0xd9) | 2;
        }
      }
      if ((*(int *)(iVar5 + 0xbc) != 0) && (*(int *)(iVar5 + 0x540) == 0)) {
        FUN_0c887524(iVar5);
      }
      uVar7 = (uint)*(byte *)(iVar5 + 0x3c);
      if (uVar7 == 1) {
        return;
      }
      uVar4 = func_0x0c596fa0(iVar5);
      uVar6 = *(uint *)(iVar5 + 0xbc);
      if ((uVar6 != 0) && (uVar6 = *(uint *)(iVar5 + 0x540), uVar6 == 0)) {
        uVar6 = FUN_0c887524(iVar5);
      }
      if (uVar6 <= uVar4) {
        *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) & 0xfe;
        return;
      }
      *(uint *)(iVar5 + 0x50) = uVar4;
      *(uint *)(iVar5 + 0x54) = uVar6;
      *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) | 1;
      if ((*(char *)(iVar5 + 0x3c) == '\x02') && (*(int *)(iVar5 + 0x44) == 0)) {
        uVar2 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar5,0,uVar7,unaff_r4,unaff_r7,in_lr);
        *(undefined4 *)(iVar5 + 0x44) = uVar2;
        func_0x0c595ea0();
      }
      (*(code *)0x1c02b969)(iVar5);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc59678,0x2cc91070,0x2cde5b88);
  }
  return;
}


