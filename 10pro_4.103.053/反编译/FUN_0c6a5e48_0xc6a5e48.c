// FUN_0c6a5e48 @ 0xc6a5e48  (thumb)

void FUN_0c6a5e48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  undefined8 uStack_90;
  uint uStack_88;
  int iStack_84;
  undefined1 auStack_80 [20];
  int iStack_6c;
  int iStack_64;
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar3 = func_0x0c596478(param_2);
  if (iVar3 == 0) {
    FUN_0c6a5a54(param_1,param_2,param_3,param_4);
  }
  uVar4 = func_0x0c596478(param_2);
  if (uVar4 < 9) {
    return;
  }
  iVar3 = func_0x0c597210(param_2,0);
  iVar5 = func_0x0c597210(param_2,1);
  iVar6 = func_0x0c597210(param_2,2);
  iVar7 = func_0x0c597210(param_2,3);
  iVar8 = func_0x0c597210(param_2,4);
  iVar9 = func_0x0c597210(param_2,5);
  if (iVar3 == 0) {
    return;
  }
  if (iVar9 == 0) {
    return;
  }
  if (iVar6 == 0) {
    return;
  }
  if (iVar7 == 0) {
    return;
  }
  if (iVar8 == 0) {
    return;
  }
  if (iVar5 == 0) {
    return;
  }
  piVar16 = *(int **)(param_1 + 0x48);
  if (piVar16 == (int *)0x0) {
LAB_0c6a6112:
    iVar3 = FUN_0c87c428(iVar9,0);
    if (iVar3 != 0) {
      iVar5 = 0;
      do {
        iVar3 = FUN_0c87c428(iVar9,iVar3);
        iVar5 = iVar5 + 1;
      } while (iVar3 != 0);
      if (iVar5 != 0) {
        iVar3 = 0;
        while (iVar5 = FUN_0c87c428(iVar9,0), iVar5 != 0) {
          FUN_0c87c2fc(iVar9,iVar5);
          iVar3 = iVar3 + 1;
        }
        if (iVar3 != 0) {
          if ((int)((uint)*(byte *)(iVar9 + 0xcc) << 0x1f) < 0) {
            uStack_28 = 0;
            iStack_40 = 0;
            iStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            iStack_3c = iVar9;
            func_0x0c596120(uRam20101458,&iStack_40);
          }
          (*(code *)0x1c02b969)(iVar9);
          return;
        }
      }
    }
    return;
  }
  if (*piVar16 == 0) {
    piVar16[5] = 0;
    goto LAB_0c6a6112;
  }
  iVar20 = piVar16[6];
  if (iVar20 == 0) {
    iVar21 = 0;
    piVar16[5] = 0;
    iVar20 = FUN_0c87c428(iVar9,0);
    if (iVar20 != 0) {
      do {
        iVar20 = FUN_0c87c428(iVar9,iVar20);
        iVar21 = iVar21 + 1;
      } while (iVar20 != 0);
      if (iVar21 != 0) {
        iVar20 = 0;
        while (iVar21 = FUN_0c87c428(iVar9,0), iVar21 != 0) {
          FUN_0c87c2fc(iVar9,iVar21);
          iVar20 = iVar20 + 1;
        }
        if (iVar20 != 0) {
          FUN_0c87c1a4(iVar9);
        }
      }
    }
    func_0x0c595c20(iVar7,0x2cbd9654);
    func_0x0c595c20(iVar8,0x2cbd9654);
    uVar4 = piVar16[4];
    if (uVar4 != 0) {
      uStack_90 = FUN_0ca4fa14(0);
      iStack_84 = 0;
      uStack_88 = uVar4;
      FUN_0ca52f8c(&uStack_90,auStack_80);
      FUN_0ca52f8c(&uStack_88,auStack_54);
      if ((iStack_6c == iStack_40) && (iStack_64 == iStack_38)) goto LAB_0c6a5f30;
    }
    piVar16[3] = 0;
    piVar16[4] = 0;
  }
  else {
    if (piVar16[5] != *(int *)(iVar20 + 0x14)) {
      iVar21 = 0;
      piVar16[5] = *(int *)(iVar20 + 0x14);
      while( true ) {
        iVar11 = FUN_0c87c428(iVar9,0);
        if (iVar11 == 0) break;
        FUN_0c87c2fc(iVar9,iVar11);
        iVar21 = iVar21 + 1;
      }
      if (iVar21 != 0) {
        FUN_0c87c1a4(iVar9);
      }
      uStack_90._0_4_ = CONCAT13(uStack_90._3_1_,0xff2750);
      iVar21 = FUN_0c87c204(iVar9,(undefined4)uStack_90,1);
      if (iVar21 == 0) {
        FUN_0ca4ef40(3,0,0x2cc66638,0x2cc65e90,0x2cdcf924);
      }
      else {
        iVar11 = 0;
        FUN_0c87c344(iVar9,iVar21,10);
        FUN_0c87c444(iVar9,iVar21,0x7fff);
        do {
          iVar18 = 0;
          iVar12 = 0;
          do {
            uVar4 = 0;
            do {
              while (-1 < (int)((*(uint *)(iVar20 + (iVar11 * 8 + iVar12 + 6) * 4) >> (uVar4 & 0xff)
                                ) << 0x1f)) {
                uVar4 = uVar4 + 1;
                if (uVar4 == 0x20) goto LAB_0c6a60f4;
              }
              iVar15 = uVar4 + iVar18;
              uVar4 = uVar4 + 1;
              FUN_0c87c4c4(iVar9,iVar21,iVar11,iVar15);
            } while (uVar4 != 0x20);
LAB_0c6a60f4:
            iVar18 = iVar18 + 0x20;
            iVar12 = iVar12 + 1;
          } while (iVar12 != 8);
          iVar11 = iVar11 + 1;
        } while (iVar11 != 0x30);
      }
    }
    if ((piVar16[3] < 1) && (*(byte *)(iVar20 + 0x13) != 0)) {
      piVar16[3] = (uint)*(byte *)(iVar20 + 0x13);
      piVar16[4] = *(int *)(iVar20 + 0x14);
    }
    bVar1 = *(byte *)(iVar20 + 0x11);
    if (bVar1 == *(byte *)(iVar20 + 0x12)) {
      bVar19 = bVar1;
      if (bVar1 < 0x1e) {
        bVar19 = 0x1e;
      }
      FUN_0c878c2c(iVar9,1,bVar19 - 0x1e,bVar1);
      func_0x0c5973b8(iVar7,0x2cc8e008,bVar19 - 0x1e);
      func_0x0c5973b8(iVar8,0x2cc8e008,bVar1);
    }
    else {
      FUN_0c878c2c(iVar9,1,bVar1);
      func_0x0c5973b8(iVar7,0x2cc8e008,*(undefined1 *)(iVar20 + 0x11));
      func_0x0c5973b8(iVar8,0x2cc8e008,*(undefined1 *)(iVar20 + 0x12));
    }
LAB_0c6a5f30:
    if (0 < piVar16[3]) {
      FUN_0c88ee60(iVar3,0,0x2cc8e008);
      uVar10 = FUN_0ca41974(0x2cc665ac);
      FUN_0c88ee60(iVar3,1,0x2cbe8de4,uVar10);
      func_0x0c596e18(auStack_80,0,0x20);
      uVar17 = piVar16[4];
      FUN_0ca4fa14(&uStack_88);
      uVar13 = uStack_88 - uVar17;
      uVar4 = iStack_84 - (uint)(uStack_88 < uVar17);
      if ((int)uVar4 < (int)(uint)(uVar13 < 0x3c)) {
        uVar10 = FUN_0ca41974(uRam2cdcba08);
        FUN_0ca46938(auStack_80,0x20,0x2cbe8de4,uVar10);
      }
      else if ((int)uVar4 < (int)(uint)(uVar13 < 0xe10)) {
        uVar17 = ((uVar13 & 0xfffffff) + (uVar13 >> 0x1c | uVar4 * 0x10 & 0xfffffff) +
                  (uVar4 >> 0x18) + ((int)uVar4 >> 0x1f & 0xdU)) % 0xf +
                 ((int)uVar4 >> 0x1f & 0xfffffff2U);
        lVar2 = (ulonglong)(uVar13 - uVar17) * 0xeeeeeeef;
        uVar14 = (uint)lVar2;
        iVar7 = ((uVar4 - ((int)uVar17 >> 0x1f)) - (uint)(uVar13 < uVar17)) * -0x11111111 +
                (uVar13 - uVar17) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
        if (iVar7 < 0) {
          bVar22 = 0xfffffffc < uVar14;
          uVar14 = uVar14 + 3;
          iVar7 = iVar7 + (uint)bVar22;
        }
        uVar4 = uVar14 >> 2 | iVar7 << 0x1e;
        uVar10 = FUN_0ca41990(0x2cc66678,0x2cc66660,uVar4);
        FUN_0ca46938(auStack_80,0x20,uVar10,uVar4);
      }
      else {
        FUN_0ca52f8c(&uStack_88,auStack_54);
        uVar4 = ((uStack_88 - uVar17) % 0xe10) / 0x3c;
        iStack_4c = iStack_4c - (uStack_88 - uVar17) / 0xe10;
        if (iStack_50 < (int)uVar4) {
          iStack_4c = iStack_4c + -1;
          iVar7 = 0x3c - (uVar4 - iStack_50);
        }
        else {
          iVar7 = iStack_50 - uVar4;
        }
        if (iStack_4c < 0) {
          iStack_4c = iStack_4c + 0x18;
        }
        uVar10 = FUN_0ca41974(uRam2cdcb9c0);
        FUN_0ca46938(auStack_80,0x20,uVar10,iStack_4c,iVar7);
      }
      func_0x0c5973b8(iVar6,0x2cbe8de4,auStack_80);
      goto LAB_0c6a6006;
    }
  }
  FUN_0c88ee60(iVar3,0,0x2cbe8de4,0x2cbd9654);
  func_0x0c595c20(iVar8,0x2cbd9654);
  func_0x0c595c20(iVar7,0x2cbd9654);
  func_0x0c595c20(iVar6,0x2cbd9654);
LAB_0c6a6006:
  func_0x0c597290(iVar6,3,0xfffffffc,0xd);
  func_0x0c596ac8(iVar5,iVar3,0x14,4,5);
  return;
}


