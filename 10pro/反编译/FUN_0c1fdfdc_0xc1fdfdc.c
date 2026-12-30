// FUN_0c1fdfdc @ 0xc1fdfdc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1fdcd8) */
/* WARNING: Removing unreachable block (ram,0x0c1fdd06) */

undefined8 FUN_0c1fdfdc(void)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar3;
  int extraout_r1_04;
  int extraout_r1_05;
  uint uVar4;
  undefined4 in_r3;
  int unaff_r4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint unaff_r6;
  uint uVar8;
  int unaff_r7;
  undefined4 unaff_r8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  char in_ZR;
  undefined8 uVar12;
  
  *(undefined4 *)(unaff_r7 + 0x24) = in_r3;
  if (in_ZR == '\0') {
    FUN_0c1c7794();
    iVar1 = extraout_r1_04;
    if (extraout_r1_04 != 6) {
      uVar12 = FUN_0c1c5b3c();
      iVar1 = (int)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) goto LAB_0c1fdfea;
    }
LAB_0c1fe31a:
    piVar10 = (int *)0x0;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
LAB_0c1fdfea:
    iVar1 = FUN_0c217c94(*(undefined4 *)(unaff_r7 + 0x40));
    if (iVar1 < 1) {
      piVar10 = (int *)0x0;
    }
    else {
      uVar12 = FUN_0c1d3ac4();
      iVar1 = (int)((ulonglong)uVar12 >> 0x20);
      piVar10 = (int *)uVar12;
      if (piVar10 == (int *)0x0) goto LAB_0c1fe31a;
    }
    uVar5 = 0;
    iVar2 = *(int *)(unaff_r7 + 0x44);
    uVar3 = *(uint *)(iVar2 + 4);
    uVar11 = (uint)(*(byte *)(iVar2 + 7) >> 7);
    uVar9 = *(uint *)(unaff_r7 + 0x58);
    iVar2 = iVar2 + 0x10;
    *(int *)(unaff_r7 + 0x30) = iVar2;
    if ((int)(uint)((uVar3 & 0x7fffffff) < uVar9) <= -*(int *)(unaff_r7 + 0x5c)) {
      if ((unaff_r6 & 1) == 0) {
        uVar12 = FUN_0c217be0(piVar10,*(undefined4 *)(unaff_r7 + 0x40),
                              *(undefined4 *)(unaff_r7 + 0x30),uVar9);
        uVar8 = 0;
        if ((int)uVar12 == 1) {
          uVar5 = piVar10[1] - *(int *)(unaff_r7 + 0x30) >> uVar11;
          iVar1 = *piVar10;
          *(uint *)(unaff_r7 + 0x54) = uVar5;
          *(uint *)(unaff_r7 + 0x58) = uVar5;
          *(int *)(unaff_r7 + 0x5c) = (int)uVar5 >> 0x1f;
          if (0 < iVar1 - *(int *)(unaff_r7 + 0x30) >> uVar11) {
            uVar12 = FUN_0c1d22f4(unaff_r7 + 0x78,*(undefined4 *)(unaff_r7 + 0x44),0);
            iVar1 = (int)((ulonglong)uVar12 >> 0x20);
            if ((int)uVar12 != 0) goto LAB_0c1fdef4;
          }
          uVar12 = FUN_0c1df45c();
          iVar1 = (int)((ulonglong)uVar12 >> 0x20);
          if (-1 < (int)uVar12) goto LAB_0c1fe3c0;
        }
        else {
LAB_0c1fe3e0:
          if (-1 < (int)uVar12) {
            uVar5 = uVar8;
            if (((int)uVar12 == 2) || (*(int *)(unaff_r7 + 0x24) != 0)) {
              uVar12 = FUN_0c1df45c(unaff_r4,(int)((ulonglong)uVar12 >> 0x20),unaff_r8,0xffffffff);
              iVar1 = (int)((ulonglong)uVar12 >> 0x20);
              if ((int)uVar12 < 0) goto LAB_0c1fdef4;
            }
LAB_0c1fe3c0:
            uVar3 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 4);
            goto LAB_0c1fe0b2;
          }
          FUN_0c1cfd50(unaff_r4,0x2cb3b878);
          iVar1 = extraout_r1_05;
        }
        goto LAB_0c1fdef4;
      }
      *(int *)(unaff_r7 + 0x34) = unaff_r4;
      if ((unaff_r6 & 0x10) == 0) {
        *(undefined4 *)(unaff_r7 + 0x30) = unaff_r8;
        uVar8 = 0;
        do {
          while( true ) {
            uVar12 = FUN_0c217be0(piVar10,*(undefined4 *)(unaff_r7 + 0x40),iVar2,uVar9);
            if ((int)uVar12 != 1) {
              unaff_r8 = *(undefined4 *)(unaff_r7 + 0x30);
              unaff_r4 = *(int *)(unaff_r7 + 0x34);
              goto LAB_0c1fe3e0;
            }
            uVar5 = piVar10[1] - iVar2 >> uVar11;
            uVar9 = *piVar10 - iVar2 >> uVar11;
            *(uint *)(unaff_r7 + 0x58) = uVar5;
            *(int *)(unaff_r7 + 0x5c) = (int)uVar5 >> 0x1f;
            *(uint *)(unaff_r7 + 0x54) = uVar5;
            if ((int)uVar8 < (int)uVar9) {
              *(uint *)(unaff_r7 + 0x1c) = uVar9;
              uVar12 = FUN_0c1d22f4(unaff_r7 + 0x78,*(undefined4 *)(unaff_r7 + 0x44),uVar8);
              iVar1 = (int)((ulonglong)uVar12 >> 0x20);
              uVar9 = *(uint *)(unaff_r7 + 0x1c);
              if ((int)uVar12 != 0) goto LAB_0c1fe104;
            }
            uVar3 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 4);
            uVar8 = uVar5;
            if (uVar9 == uVar5) break;
            uVar9 = uVar5;
            if (-((int)uVar5 >> 0x1f) < (int)(uint)((uVar3 & 0x7fffffff) < uVar5))
            goto LAB_0c1fe0b0;
          }
          uVar9 = uVar5 + 1;
          *(uint *)(unaff_r7 + 0x54) = uVar9;
          *(uint *)(unaff_r7 + 0x58) = uVar9;
          *(int *)(unaff_r7 + 0x5c) = (int)uVar9 >> 0x1f;
        } while ((int)(uint)((uVar3 & 0x7fffffff) < uVar9) <= -((int)uVar9 >> 0x1f));
LAB_0c1fe0b0:
        unaff_r4 = *(int *)(unaff_r7 + 0x34);
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r8;
        iVar2 = *(int *)(unaff_r7 + 0x30);
        uVar8 = 0;
        do {
          uVar12 = FUN_0c217be0(piVar10,*(undefined4 *)(unaff_r7 + 0x40),iVar2,uVar9);
          if ((int)uVar12 != 1) {
            unaff_r4 = *(int *)(unaff_r7 + 0x34);
            unaff_r8 = *(undefined4 *)(unaff_r7 + 0x1c);
            goto LAB_0c1fe3e0;
          }
          uVar5 = piVar10[1] - iVar2 >> uVar11;
          iVar7 = (int)uVar5 >> 0x1f;
          uVar3 = *piVar10 - iVar2 >> uVar11;
          *(uint *)(unaff_r7 + 0x58) = uVar5;
          *(int *)(unaff_r7 + 0x5c) = iVar7;
          *(uint *)(unaff_r7 + 0x54) = uVar5;
          if ((int)uVar8 < (int)uVar3) {
            *(uint *)(unaff_r7 + 0x30) = uVar3;
            uVar12 = FUN_0c1d22f4(unaff_r7 + 0x78,*(undefined4 *)(unaff_r7 + 0x44),uVar8);
            iVar1 = (int)((ulonglong)uVar12 >> 0x20);
            uVar3 = *(uint *)(unaff_r7 + 0x30);
            if ((int)uVar12 != 0) goto LAB_0c1fe104;
          }
          uVar4 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 4) & 0x7fffffff;
          uVar9 = uVar5;
          if (uVar3 == uVar5) {
            if ((uVar5 < uVar4) && (*(char *)(*(int *)(unaff_r7 + 0x44) + 7) < '\0')) {
              *(uint *)(unaff_r7 + 0x30) = uVar4;
              FUN_0c1b2f20(*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x54);
              uVar9 = *(uint *)(unaff_r7 + 0x54);
              uVar4 = *(uint *)(unaff_r7 + 0x30);
              iVar7 = (int)uVar9 >> 0x1f;
            }
            else {
              uVar9 = uVar5 + 1;
              *(uint *)(unaff_r7 + 0x54) = uVar9;
              iVar7 = (int)uVar9 >> 0x1f;
            }
          }
          *(uint *)(unaff_r7 + 0x58) = uVar9;
          *(int *)(unaff_r7 + 0x5c) = iVar7;
          uVar8 = uVar5;
        } while ((int)(uint)(uVar4 < uVar9) <= -iVar7);
        unaff_r4 = *(int *)(unaff_r7 + 0x34);
        uVar3 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 4);
      }
    }
LAB_0c1fe0b2:
    uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
    uVar12 = FUN_0c1d22f4(unaff_r7 + 0x78,uVar6,uVar5,uVar3 & 0x7fffffff);
    iVar1 = (int)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) {
      FUN_0c1b8294(unaff_r4,iVar1,uVar6,*(undefined4 *)(unaff_r7 + 0x28));
      (**(code **)(*(int *)(unaff_r4 + 0x10) + 4))(*(int *)(unaff_r4 + 0x10) + 0x10,piVar10);
      uVar12 = FUN_0c1b636c(unaff_r7 + 0x78);
      goto LAB_0c1fdc78;
    }
  }
  goto LAB_0c1fdef4;
LAB_0c1fe104:
  unaff_r4 = *(int *)(unaff_r7 + 0x34);
LAB_0c1fdef4:
  FUN_0c1b8294(unaff_r4,iVar1,*(undefined4 *)(unaff_r7 + 0x44),*(undefined4 *)(unaff_r7 + 0x28));
  (**(code **)(*(int *)(unaff_r4 + 0x10) + 4))(*(int *)(unaff_r4 + 0x10) + 0x10,piVar10);
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x78) + 0x10);
  (**(code **)(iVar1 + 4))(iVar1 + 0x10,*(undefined4 *)(unaff_r7 + 0x7c));
  uVar12 = 0x600000000;
LAB_0c1fdc78:
  *(undefined4 *)(unaff_r7 + 0x40) = 3;
  *(undefined4 *)(unaff_r7 + 0x44) = 3;
  *(undefined4 *)(unaff_r7 + 0x34) = 3;
  *(undefined4 *)(unaff_r7 + 0x18) = 3;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 3;
  *(undefined4 *)(unaff_r7 + 0x24) = 3;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  (**(code **)(*(int *)(unaff_r4 + 0x10) + 4))
            (*(int *)(unaff_r4 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x3c));
  FUN_0c1b834c(unaff_r7 + 0xa8);
  uVar6 = extraout_r1;
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x38)) {
    piVar10 = *(int **)(unaff_r7 + 0x2c);
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1,piVar10,
                   *(undefined4 *)(unaff_r7 + 0x20));
      uVar6 = extraout_r1_02;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x34)) {
    piVar10 = *(int **)(unaff_r7 + 0x30);
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar6,piVar10,3);
      uVar6 = extraout_r1_03;
    }
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x44)) &&
     (iRam00000000 = iRam00000000 + -1, iRam00000000 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar6,0,*(undefined4 *)(unaff_r7 + 0x24));
    uVar6 = extraout_r1_00;
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x40)) {
    piVar10 = *(int **)(unaff_r7 + 0x28);
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar6,piVar10,*(undefined4 *)(unaff_r7 + 0x1c));
      uVar6 = extraout_r1_01;
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x4c)) {
    piVar10 = *(int **)(unaff_r7 + 0x48);
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar6,piVar10,*(undefined4 *)(unaff_r7 + 0x4c));
    }
  }
  return uVar12;
}


