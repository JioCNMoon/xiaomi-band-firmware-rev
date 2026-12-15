// FUN_0c80de8c @ 0xc80de8c  (thumb)

/* WARNING: Possible PIC construction at 0x0c80de12: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c80de16) */

void FUN_0c80de8c(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int unaff_r4;
  int iVar10;
  int unaff_r5;
  int iVar11;
  int aiStack_40 [4];
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_18 = 0x2cdeae9c;
  FUN_0ca4ef40(6,0,0x2ccabfd0,0x2ccab48c);
  iVar6 = *(int *)(param_1 + 0x44);
  if (iVar6 == 0) {
    return;
  }
  *(undefined1 *)(iVar6 + 0xb8) = 1;
  if (*(char *)(iVar6 + 0xb8) == '\0') {
    return;
  }
  if (*(int *)(iVar6 + 4) == 0) {
    return;
  }
  iStack_18 = unaff_r4;
  iStack_14 = unaff_r5;
  FUN_0ca4ef40(6,0,0x2ccabf88,0x2ccab48c);
  iStack_1c = iStack_18;
  iVar10 = *(int *)(iVar6 + 8);
  iVar11 = *(int *)(iVar6 + 0x14);
  if (iVar10 == 0) {
    func_0x0c5972e8(*(undefined4 *)(iVar6 + 4));
    *(undefined4 *)(iVar6 + 8) = 0;
    if (iVar11 != 0) {
      uVar2 = FUN_0ca41974(0x2ccabd14);
      *(undefined4 *)(iVar6 + 0xc) = uVar2;
      uVar2 = FUN_0ca41974(0x2ccabd28);
      uVar5 = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(iVar6 + 0x10) = uVar2;
      func_0x0c5975c0(uVar5,0,0);
      func_0x0c595bc8(uVar5,0,0);
      func_0x0c596568(uVar5,0,0);
      func_0x0c595d88(uVar5,0,0);
      iVar11 = FUN_0c889960(uVar5);
      *(int *)(iVar6 + 8) = iVar11;
      if (iVar11 == 0) {
        FUN_0ca4ef40(3,0,0x2ccabfac,0x2ccab48c);
        return;
      }
      aiStack_40[2] = 0xc80d945;
      aiStack_40[3] = 0xc80d8b9;
      aiStack_40[1] = 0xc80d831;
      uStack_2c = 0xc80d841;
      aiStack_40[0] = iVar6;
      iStack_30 = iVar10;
      iStack_28 = iVar10;
      iStack_24 = iVar10;
      iStack_20 = iVar10;
      iStack_1c = iVar10;
      FUN_0c88997c(iVar11,aiStack_40);
      func_0x0c596568(*(undefined4 *)(iVar6 + 8),0x40,0);
      func_0x0c595d88(*(undefined4 *)(iVar6 + 8),0,0);
      uVar3 = *(undefined4 *)(iVar6 + 8);
      uVar2 = FUN_0ca41974(0x2ccab478);
      FUN_0c889fb8(uVar3,uVar2,0,0);
      FUN_0c8899d8(*(undefined4 *)(iVar6 + 8));
      func_0x0c5964b8(uVar5,0x10);
      iVar6 = FUN_0c8fd8bc();
      if (iVar6 != 1) {
        return;
      }
      uVar2 = FUN_0c8753e0(uVar5);
      func_0x0c596248(uVar2,0xa0,0x58);
      func_0x0c597238(uVar2,100,0);
      FUN_0c87552c(uVar2,0xffa30f);
      FUN_0c875458(uVar2,0x2ccaae68);
      func_0x0c597290(uVar2,5,0,0xfffffffc);
      goto SUB_0c595e50;
    }
  }
  else {
    if (iVar11 != 0) {
      iStack_18 = iStack_14;
      *(undefined4 *)(iVar10 + 0x540) = 0;
      func_0x0c595e00(iVar10 + 0x144,0,0x3fc);
      if (*(int *)(iVar10 + 0xa4) != 0) {
        func_0x0c5972e8();
      }
      func_0x0c596ba8(iVar10 + 0xa8,0);
      uVar7 = uRam20116bb4;
      if (-1 < (int)((uint)*(byte *)(iVar10 + 0xd9) << 0x1f)) {
        *(ushort *)(iVar10 + 0xd8) = *(ushort *)(iVar10 + 0xd8) & 0xfe00 | 0x100;
        if (uVar7 == 0) {
          uVar7 = func_0x0c596978(&UNK_0c886b91);
          uRam20116bb4 = uVar7;
        }
        func_0x0c596d90(iVar10,uVar7 & 0xffff,0);
        func_0x0c5961c0(iVar10,0xc);
      }
      if (*(char *)(iVar10 + 0xd8) == '\0') {
        FUN_0c8875e0(iVar10);
      }
      else if (*(char *)(iVar10 + 0xd8) == '\x01') {
        if (-1 < (int)((uint)*(byte *)(iVar10 + 0x550) << 0x1f)) {
          uVar7 = (uint)*(byte *)(iVar10 + 0x13d);
          *(byte *)(iVar10 + 0x550) = *(byte *)(iVar10 + 0x550) | 1;
          if ((int)(uVar7 << 0x1d) < 0) {
            func_0x0c5966b0(iVar10,&UNK_0c88b401);
            uVar7 = (uint)*(byte *)(iVar10 + 0x13d);
          }
          if ((int)(uVar7 << 0x1e) < 0) {
            func_0x0c5966b0(iVar10,&UNK_0c88b37d);
          }
          *(byte *)(iVar10 + 0x13d) = *(byte *)(iVar10 + 0x13d) & 0xd8;
          *(undefined4 *)(iVar10 + 0x134) = 0;
          *(undefined4 *)(iVar10 + 0x138) = 0;
          *(undefined1 *)(iVar10 + 0x122) = 0;
          *(undefined4 *)(iVar10 + 0xd0) = 0;
          func_0x0c5964b8(iVar10,0x300);
          *(byte *)(iVar10 + 0x550) = *(byte *)(iVar10 + 0x550) & 0xfe;
        }
        iVar6 = *(int *)(iVar10 + 0xdc);
        if ((iVar6 != 0) && (uVar1 = *(ushort *)(iVar10 + 0xe0), uVar1 != 0)) {
          iVar11 = 0;
          *(undefined4 *)(iVar10 + 0xdc) = 0;
          *(undefined2 *)(iVar10 + 0xe0) = 0;
          do {
            if (*(int *)(iVar6 + 0xc + iVar11 * 4) != 0) {
              func_0x0c597748();
            }
            iVar11 = iVar11 + 6;
          } while ((uint)uVar1 * 6 - iVar11 != 0);
          func_0x0c596b38(iVar6);
        }
        iVar11 = 0;
        *(undefined4 *)(iVar10 + 0xb4) = 0;
        *(undefined4 *)(iVar10 + 0xb8) = 0;
        iVar6 = (**(code **)(iVar10 + 0x90))(iVar10,*(undefined4 *)(iVar10 + 0x7c));
        if (0 < iVar6) {
          *(int *)(iVar10 + 0xbc) = iVar6;
          if (*(int *)(iVar10 + 0x10c) <= iVar6) {
            iVar6 = *(int *)(iVar10 + 0x10c);
          }
          if (iVar6 < 1) {
            iVar9 = *(int *)(iVar10 + 0xb8) + -1;
          }
          else {
            do {
              FUN_0c888490(iVar10,iVar11,1);
              iVar9 = *(int *)(iVar10 + 0xb8);
              iVar11 = iVar11 + 1;
              *(int *)(iVar10 + 0xb8) = iVar9 + 1;
            } while (iVar6 != iVar11);
          }
          *(int *)(iVar10 + 0xb8) = iVar9;
          if (*(short *)(iVar10 + 0xe0) != 0) {
            *(uint *)(iVar10 + 0x128) = (uint)*(ushort *)(iVar10 + 0xee);
            *(undefined4 *)(iVar10 + 0x124) = 0x80;
            *(undefined4 *)(iVar10 + 0x134) = 0;
            *(undefined4 *)(iVar10 + 0x138) = 0;
            *(undefined1 *)(iVar10 + 0x122) = 0;
            FUN_0c889490(iVar10,1);
            func_0x0c5974f0(iVar10);
            iVar11 = *(int *)(iVar10 + 0xdc) + *(char *)(iVar10 + 0x122) * 0x18;
            uVar2 = func_0x0c597298(*(undefined4 *)(iVar11 + 0xc));
            iVar6 = func_0x0c596100(uVar2,0,0x10);
            iStack_24 = iVar6;
            iStack_24 = func_0x0c596100(*(undefined4 *)(iVar11 + 0xc),0,9);
            *(int *)(iVar10 + 0x548) = iVar6 + iStack_24;
          }
          *(byte *)(iVar10 + 0xd9) = *(byte *)(iVar10 + 0xd9) | 2;
        }
      }
      if ((*(int *)(iVar10 + 0xbc) != 0) && (*(int *)(iVar10 + 0x540) == 0)) {
        FUN_0c887524(iVar10);
      }
      if (*(char *)(iVar10 + 0x3c) == '\x01') {
        return;
      }
      uVar7 = func_0x0c596fa0(iVar10);
      uVar8 = *(uint *)(iVar10 + 0xbc);
      if ((uVar8 != 0) && (uVar8 = *(uint *)(iVar10 + 0x540), uVar8 == 0)) {
        uVar8 = FUN_0c887524(iVar10);
      }
      if (uVar8 <= uVar7) {
        *(byte *)(iVar10 + 0x58) = *(byte *)(iVar10 + 0x58) & 0xfe;
        return;
      }
      *(uint *)(iVar10 + 0x50) = uVar7;
      *(uint *)(iVar10 + 0x54) = uVar8;
      *(byte *)(iVar10 + 0x58) = *(byte *)(iVar10 + 0x58) | 1;
      if ((*(char *)(iVar10 + 0x3c) == '\x02') && (*(int *)(iVar10 + 0x44) == 0)) {
        uVar2 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar10);
        *(undefined4 *)(iVar10 + 0x44) = uVar2;
        func_0x0c595ea0();
      }
      (*(code *)0x1c02b969)(iVar10);
      return;
    }
    func_0x0c5972e8(*(undefined4 *)(iVar6 + 4));
    *(undefined4 *)(iVar6 + 8) = 0;
  }
  uVar5 = *(undefined4 *)(iVar6 + 4);
  iStack_1c = iStack_14;
  iStack_20 = iStack_18;
  func_0x0c596cf0(uVar5,0x10);
  uVar2 = FUN_0ca41974(0x2ccab478);
  aiStack_40[2] = 0;
  uVar2 = FUN_0c5f96d8(uVar5,uVar2,0,0);
  iStack_24 = CONCAT13(iStack_24._3_1_,0xffffff);
  FUN_0c5f9860(uVar2,iStack_24);
  func_0x0c5964b8(uVar2,0x10);
  uVar2 = FUN_0c89e6c8(uVar5);
  func_0x0c597290(uVar2,2,0,0x38);
  func_0x0c596248(uVar2,0x150,0x1a8);
  func_0x0c596f60(uVar2,0xff,0);
  func_0x0c596078(uVar2,0xc);
  func_0x0c595d88(uVar2,4,0);
  func_0x0c596568(uVar2,0,0);
  uVar5 = func_0x0c5965a8(uVar2);
  func_0x0c5963e8(uVar5,0x2ccabf44);
  func_0x0c597290(uVar5,2,0,0xe);
  uVar3 = func_0x0c597170(uVar2);
  uVar4 = FUN_0c909348(0x20119f8c);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c595b38(uVar3,2,0);
  iStack_28 = CONCAT13(iStack_28._3_1_,0xffffff);
  func_0x0c5966a0(uVar3,iStack_28,0);
  func_0x0c5964c0(uVar3,0x144);
  aiStack_40[2] = 8;
  func_0x0c596ac8(uVar3,uVar5,0xe,0);
  uVar5 = FUN_0ca41974(0x2ccabf68);
  func_0x0c595c20(uVar3,uVar5);
  uVar5 = func_0x0c597170(uVar2);
  uVar4 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar5,uVar4,0);
  func_0x0c595b38(uVar5,2,0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x999999);
  func_0x0c5966a0(uVar5,uStack_2c,0);
  func_0x0c5964c0(uVar5,0x144);
  aiStack_40[2] = 8;
  func_0x0c596ac8(uVar5,uVar3,0xe,0);
  uVar3 = FUN_0ca41974(0x2ccabf74);
  func_0x0c595c20(uVar5,uVar3);
  iVar6 = FUN_0c8fd8bc();
  if (iVar6 != 1) {
    return;
  }
  uVar2 = FUN_0c8753e0(uVar2);
  func_0x0c596248(uVar2,0xa0,0x58);
  iStack_30 = CONCAT13(iStack_30._3_1_,0xff0000);
  iStack_30 = CONCAT22(iStack_30._2_2_,0xa30f);
  FUN_0c87552c(uVar2,iStack_30);
  FUN_0c875458(uVar2,0x2ccaae68);
  aiStack_40[2] = 0x18;
  func_0x0c596ac8(uVar2,uVar5,0xe,0);
SUB_0c595e50:
  (*(code *)0x2c6c0d)(uVar2,0xc80d851,7,0);
  return;
}


