// FUN_0c80dec8 @ 0xc80dec8  (thumb)

/* WARNING: Possible PIC construction at 0x0c80de12: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c80de16) */

void FUN_0c80dec8(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  int iVar9;
  int unaff_r4;
  int *piVar10;
  int unaff_r5;
  int iVar11;
  int iVar12;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  piVar10 = *(int **)(param_1 + 0x44);
  switch(param_2) {
  case 2:
    if ((piVar10 != (int *)0x0) && (*piVar10 != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar10 + 0x20);
LAB_0c80df46:
                    /* WARNING: Could not recover jumptable at 0x0c80df4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    break;
  case 9:
  case 10:
    if ((piVar10 != (int *)0x0) && (iVar5 = *piVar10, iVar5 != 0)) {
      uVar7 = 1;
LAB_0c80defa:
                    /* WARNING: Could not recover jumptable at 0x0c80df02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar5 + 0x24))(iVar5,uVar7);
      return;
    }
    break;
  case 0x12:
    if (piVar10 == (int *)0x0) {
      return;
    }
    if ((char)piVar10[0x2e] == '\0') {
      return;
    }
    iStack_18 = unaff_r4;
    iStack_14 = unaff_r5;
    if (piVar10[2] == 0) {
      func_0x0c5972e8(piVar10[1]);
      iVar5 = piVar10[1];
    }
    else {
      piVar10[2] = 0;
      if ((char)piVar10[0x2e] == '\0') {
        return;
      }
      if (piVar10[1] == 0) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccabf88,0x2ccab48c);
      iStack_1c = iStack_18;
      iVar5 = piVar10[2];
      iVar12 = piVar10[5];
      if (iVar5 == 0) {
        func_0x0c5972e8(piVar10[1]);
        piVar10[2] = 0;
        if (iVar12 != 0) {
          iVar12 = FUN_0ca41974(0x2ccabd14);
          piVar10[3] = iVar12;
          iVar12 = FUN_0ca41974(0x2ccabd28);
          iVar11 = piVar10[1];
          piVar10[4] = iVar12;
          func_0x0c5975c0(iVar11,0,0);
          func_0x0c595bc8(iVar11,0,0);
          func_0x0c596568(iVar11,0,0);
          func_0x0c595d88(iVar11,0,0);
          iVar12 = FUN_0c889960(iVar11);
          piVar10[2] = iVar12;
          if (iVar12 == 0) {
            FUN_0ca4ef40(3,0,0x2ccabfac,0x2ccab48c);
            return;
          }
          uStack_38 = 0xc80d945;
          uStack_34 = 0xc80d8b9;
          uStack_3c = 0xc80d831;
          uStack_2c = 0xc80d841;
          piStack_40 = piVar10;
          iStack_30 = iVar5;
          iStack_28 = iVar5;
          iStack_24 = iVar5;
          iStack_20 = iVar5;
          iStack_1c = iVar5;
          FUN_0c88997c(iVar12,&piStack_40);
          func_0x0c596568(piVar10[2],0x40,0);
          func_0x0c595d88(piVar10[2],0,0);
          iVar5 = piVar10[2];
          uVar7 = FUN_0ca41974(0x2ccab478);
          FUN_0c889fb8(iVar5,uVar7,0,0);
          FUN_0c8899d8(piVar10[2]);
          func_0x0c5964b8(iVar11,0x10);
          iVar5 = FUN_0c8fd8bc();
          if (iVar5 != 1) {
            return;
          }
          uVar7 = FUN_0c8753e0(iVar11);
          func_0x0c596248(uVar7,0xa0,0x58);
          func_0x0c597238(uVar7,100,0);
          FUN_0c87552c(uVar7,0xffa30f);
          FUN_0c875458(uVar7,0x2ccaae68);
          func_0x0c597290(uVar7,5,0,0xfffffffc);
          goto SUB_0c595e50;
        }
      }
      else {
        if (iVar12 != 0) {
          iStack_18 = iStack_14;
          *(undefined4 *)(iVar5 + 0x540) = 0;
          func_0x0c595e00(iVar5 + 0x144,0,0x3fc);
          if (*(int *)(iVar5 + 0xa4) != 0) {
            func_0x0c5972e8();
          }
          func_0x0c596ba8(iVar5 + 0xa8,0);
          uVar6 = uRam20116bb4;
          if (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1f)) {
            *(ushort *)(iVar5 + 0xd8) = *(ushort *)(iVar5 + 0xd8) & 0xfe00 | 0x100;
            if (uVar6 == 0) {
              uVar6 = func_0x0c596978(&UNK_0c886b91);
              uRam20116bb4 = uVar6;
            }
            func_0x0c596d90(iVar5,uVar6 & 0xffff,0);
            func_0x0c5961c0(iVar5,0xc);
          }
          if (*(char *)(iVar5 + 0xd8) == '\0') {
            FUN_0c8875e0(iVar5);
          }
          else if (*(char *)(iVar5 + 0xd8) == '\x01') {
            if (-1 < (int)((uint)*(byte *)(iVar5 + 0x550) << 0x1f)) {
              uVar6 = (uint)*(byte *)(iVar5 + 0x13d);
              *(byte *)(iVar5 + 0x550) = *(byte *)(iVar5 + 0x550) | 1;
              if ((int)(uVar6 << 0x1d) < 0) {
                func_0x0c5966b0(iVar5,&UNK_0c88b401);
                uVar6 = (uint)*(byte *)(iVar5 + 0x13d);
              }
              if ((int)(uVar6 << 0x1e) < 0) {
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
            iVar12 = *(int *)(iVar5 + 0xdc);
            if ((iVar12 != 0) && (uVar1 = *(ushort *)(iVar5 + 0xe0), uVar1 != 0)) {
              iVar11 = 0;
              *(undefined4 *)(iVar5 + 0xdc) = 0;
              *(undefined2 *)(iVar5 + 0xe0) = 0;
              do {
                if (*(int *)(iVar12 + 0xc + iVar11 * 4) != 0) {
                  func_0x0c597748();
                }
                iVar11 = iVar11 + 6;
              } while ((uint)uVar1 * 6 - iVar11 != 0);
              func_0x0c596b38(iVar12);
            }
            iVar11 = 0;
            *(undefined4 *)(iVar5 + 0xb4) = 0;
            *(undefined4 *)(iVar5 + 0xb8) = 0;
            iVar12 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
            if (0 < iVar12) {
              *(int *)(iVar5 + 0xbc) = iVar12;
              if (*(int *)(iVar5 + 0x10c) <= iVar12) {
                iVar12 = *(int *)(iVar5 + 0x10c);
              }
              if (iVar12 < 1) {
                iVar9 = *(int *)(iVar5 + 0xb8) + -1;
              }
              else {
                do {
                  FUN_0c888490(iVar5,iVar11,1);
                  iVar9 = *(int *)(iVar5 + 0xb8);
                  iVar11 = iVar11 + 1;
                  *(int *)(iVar5 + 0xb8) = iVar9 + 1;
                } while (iVar12 != iVar11);
              }
              *(int *)(iVar5 + 0xb8) = iVar9;
              if (*(short *)(iVar5 + 0xe0) != 0) {
                *(uint *)(iVar5 + 0x128) = (uint)*(ushort *)(iVar5 + 0xee);
                *(undefined4 *)(iVar5 + 0x124) = 0x80;
                *(undefined4 *)(iVar5 + 0x134) = 0;
                *(undefined4 *)(iVar5 + 0x138) = 0;
                *(undefined1 *)(iVar5 + 0x122) = 0;
                FUN_0c889490(iVar5,1);
                func_0x0c5974f0(iVar5);
                iVar11 = *(int *)(iVar5 + 0xdc) + *(char *)(iVar5 + 0x122) * 0x18;
                uVar7 = func_0x0c597298(*(undefined4 *)(iVar11 + 0xc));
                iVar12 = func_0x0c596100(uVar7,0,0x10);
                iStack_24 = iVar12;
                iStack_24 = func_0x0c596100(*(undefined4 *)(iVar11 + 0xc),0,9);
                *(int *)(iVar5 + 0x548) = iVar12 + iStack_24;
              }
              *(byte *)(iVar5 + 0xd9) = *(byte *)(iVar5 + 0xd9) | 2;
            }
          }
          if ((*(int *)(iVar5 + 0xbc) != 0) && (*(int *)(iVar5 + 0x540) == 0)) {
            FUN_0c887524(iVar5);
          }
          if (*(char *)(iVar5 + 0x3c) == '\x01') {
            return;
          }
          uVar6 = func_0x0c596fa0(iVar5);
          uVar8 = *(uint *)(iVar5 + 0xbc);
          if ((uVar8 != 0) && (uVar8 = *(uint *)(iVar5 + 0x540), uVar8 == 0)) {
            uVar8 = FUN_0c887524(iVar5);
          }
          if (uVar8 <= uVar6) {
            *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) & 0xfe;
            return;
          }
          *(uint *)(iVar5 + 0x50) = uVar6;
          *(uint *)(iVar5 + 0x54) = uVar8;
          *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) | 1;
          if ((*(char *)(iVar5 + 0x3c) == '\x02') && (*(int *)(iVar5 + 0x44) == 0)) {
            uVar7 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar5);
            *(undefined4 *)(iVar5 + 0x44) = uVar7;
            func_0x0c595ea0();
          }
          (*(code *)0x1c02b969)(iVar5);
          return;
        }
        func_0x0c5972e8(piVar10[1]);
        piVar10[2] = 0;
      }
      iVar5 = piVar10[1];
    }
    iStack_20 = iStack_18;
    iStack_1c = iStack_14;
    func_0x0c596cf0(iVar5,0x10);
    uVar7 = FUN_0ca41974(0x2ccab478);
    uStack_38 = 0;
    uVar7 = FUN_0c5f96d8(iVar5,uVar7,0,0);
    iStack_24 = CONCAT13(iStack_24._3_1_,0xffffff);
    FUN_0c5f9860(uVar7,iStack_24);
    func_0x0c5964b8(uVar7,0x10);
    uVar7 = FUN_0c89e6c8(iVar5);
    func_0x0c597290(uVar7,2,0,0x38);
    func_0x0c596248(uVar7,0x150,0x1a8);
    func_0x0c596f60(uVar7,0xff,0);
    func_0x0c596078(uVar7,0xc);
    func_0x0c595d88(uVar7,4,0);
    func_0x0c596568(uVar7,0,0);
    uVar2 = func_0x0c5965a8(uVar7);
    func_0x0c5963e8(uVar2,0x2ccabf44);
    func_0x0c597290(uVar2,2,0,0xe);
    uVar3 = func_0x0c597170(uVar7);
    uVar4 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c595b38(uVar3,2,0);
    iStack_28 = CONCAT13(iStack_28._3_1_,0xffffff);
    func_0x0c5966a0(uVar3,iStack_28,0);
    func_0x0c5964c0(uVar3,0x144);
    uStack_38 = 8;
    func_0x0c596ac8(uVar3,uVar2,0xe,0);
    uVar2 = FUN_0ca41974(0x2ccabf68);
    func_0x0c595c20(uVar3,uVar2);
    uVar2 = func_0x0c597170(uVar7);
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar2,uVar4,0);
    func_0x0c595b38(uVar2,2,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x999999);
    func_0x0c5966a0(uVar2,uStack_2c,0);
    func_0x0c5964c0(uVar2,0x144);
    uStack_38 = 8;
    func_0x0c596ac8(uVar2,uVar3,0xe,0);
    uVar3 = FUN_0ca41974(0x2ccabf74);
    func_0x0c595c20(uVar2,uVar3);
    iVar5 = FUN_0c8fd8bc();
    if (iVar5 != 1) {
      return;
    }
    uVar7 = FUN_0c8753e0(uVar7);
    func_0x0c596248(uVar7,0xa0,0x58);
    iStack_30 = CONCAT13(iStack_30._3_1_,0xff0000);
    iStack_30 = CONCAT22(iStack_30._2_2_,0xa30f);
    FUN_0c87552c(uVar7,iStack_30);
    FUN_0c875458(uVar7,0x2ccaae68);
    uStack_38 = 0x18;
    func_0x0c596ac8(uVar7,uVar2,0xe,0);
SUB_0c595e50:
    (*(code *)0x2c6c0d)(uVar7,0xc80d851,7,0);
    return;
  case 0x15:
    if ((piVar10 != (int *)0x0) && (iVar5 = *piVar10, iVar5 != 0)) {
      (**(code **)(iVar5 + 0x24))(iVar5,0);
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar10 + 0x1c);
      goto LAB_0c80df46;
    }
    break;
  case 0x16:
    if ((piVar10 != (int *)0x0) && (iVar5 = *piVar10, iVar5 != 0)) {
      uVar7 = 0;
      goto LAB_0c80defa;
    }
  }
  return;
}


