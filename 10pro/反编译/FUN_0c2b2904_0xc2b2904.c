// FUN_0c2b2904 @ 0xc2b2904  (thumb)

undefined4 FUN_0c2b2904(int *param_1,undefined4 param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  code *unaff_r4;
  short *psVar10;
  int iVar11;
  int unaff_r5;
  int *piVar12;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int iVar13;
  int unaff_r11;
  int iVar14;
  undefined4 uVar15;
  
  do {
    (*unaff_r4)(param_1,param_2);
    uVar5 = *(uint *)(unaff_r7 + 0xc);
    uVar7 = *(uint *)(unaff_r7 + 0x20);
    do {
      if ((int)uVar5 < 1) {
        iVar13 = FUN_0c2acec4();
        if (iVar13 == 0) goto LAB_0c2b2a7a;
        uVar7 = *(uint *)(unaff_r11 + 8);
        uVar5 = *(uint *)(unaff_r11 + 0xc);
      }
      uVar5 = uVar5 - 1;
      uVar2 = *(uint *)(unaff_r7 + 0x1c);
      if ((uVar7 >> (uVar5 & 0xff) & 1) != 0) {
        uVar2 = *(uint *)(unaff_r7 + 0x24);
      }
LAB_0c2b2924:
      piVar12 = (int *)((unaff_r5 + 0x3fffffff) * 4 + 0x2ccfd1d0);
      *(uint *)(unaff_r7 + 0x20) = uVar2;
      do {
        piVar12 = piVar12 + 1;
        psVar10 = (short *)(unaff_r8 + *piVar12 * 2);
        if (*(short *)(unaff_r8 + *piVar12 * 2) == 0) {
          unaff_r9 = unaff_r9 - 1;
          iVar13 = unaff_r5;
          if ((int)unaff_r9 < 0) break;
        }
        else {
          if ((int)uVar5 < 1) {
            iVar13 = FUN_0c2acec4();
            if (iVar13 == 0) goto LAB_0c2b2a7a;
            uVar7 = *(uint *)(unaff_r11 + 8);
            uVar5 = *(uint *)(unaff_r11 + 0xc);
          }
          uVar5 = uVar5 - 1;
          if ((int)((uVar7 >> (uVar5 & 0xff)) << 0x1f) < 0) {
            sVar1 = *psVar10;
            if (((int)sVar1 & *(uint *)(unaff_r7 + 0x24)) == 0) {
              if (sVar1 < 0) {
                sVar6 = (short)*(undefined4 *)(unaff_r7 + 0x1c);
              }
              else {
                sVar6 = (short)*(undefined4 *)(unaff_r7 + 0x24);
              }
              *psVar10 = sVar1 + sVar6;
            }
          }
        }
        unaff_r5 = unaff_r5 + 1;
        iVar13 = unaff_r5;
      } while (unaff_r5 <= unaff_r10);
      if (*(int *)(unaff_r7 + 0x20) != 0) {
        iVar4 = *(int *)(iVar13 * 4 + 0x2ccfd1d0);
        *(short *)(unaff_r8 + iVar4 * 2) = (short)*(int *)(unaff_r7 + 0x20);
        iVar11 = *(int *)(unaff_r7 + 0x14);
        *(int *)(unaff_r7 + 0x40 + iVar11 * 4) = iVar4;
        *(int *)(unaff_r7 + 0x14) = iVar11 + 1;
      }
      unaff_r5 = iVar13 + 1;
      if (unaff_r10 < unaff_r5) {
        iVar11 = *(int *)(unaff_r7 + 4);
        iVar4 = *(int *)(unaff_r7 + 8);
        goto LAB_0c2b29a2;
      }
      if (7 < (int)uVar5) {
LAB_0c2b28b8:
        uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x18) + (uVar7 >> (uVar5 - 8 & 0xff) & 0xff) * 4 +
                         0x94);
        if (0x8ff < (int)uVar9) goto LAB_0c2b29da;
        unaff_r9 = (int)(uVar9 & 0xff) >> 4;
        uVar2 = uVar9 & 0xf;
        uVar5 = uVar5 - ((int)uVar9 >> 8);
        if (uVar2 != 0) goto LAB_0c2b28ea;
LAB_0c2b29fa:
        if (unaff_r9 != 0xf) {
          iVar11 = *(int *)(unaff_r7 + 4);
          iVar4 = *(int *)(unaff_r7 + 8);
          if (unaff_r9 == 0) {
            iVar3 = 1;
          }
          else {
            if ((int)uVar5 < (int)unaff_r9) {
              iVar14 = *(int *)(unaff_r7 + 0x10);
              iVar3 = FUN_0c2acec4(iVar14,uVar7,uVar5,unaff_r9);
              if (iVar3 == 0) goto LAB_0c2b2a7a;
              uVar7 = *(uint *)(iVar14 + 8);
              uVar5 = *(uint *)(iVar14 + 0xc);
            }
            uVar5 = uVar5 - unaff_r9;
            iVar3 = 1 << (unaff_r9 & 0xff);
            iVar3 = (uVar7 >> (uVar5 & 0xff) & iVar3 - 1U) + iVar3;
            if (iVar3 == 0) {
LAB_0c2b29a2:
              iVar3 = 0;
              puVar8 = *(undefined4 **)(iVar4 + 0x18);
              uVar15 = **(undefined4 **)(unaff_r7 + 0x10);
              goto LAB_0c2b2a56;
            }
          }
          if (unaff_r10 < unaff_r5) goto LAB_0c2b2a4c;
          piVar12 = (int *)(iVar13 * 4 + 0x2ccfd1d0);
          *(int *)(unaff_r7 + 0xc) = iVar4;
          uVar2 = *(uint *)(unaff_r7 + 0x24);
          iVar13 = *(int *)(unaff_r7 + 0x10);
          *(int *)(unaff_r7 + 0x20) = iVar11;
          *(int *)(unaff_r7 + 0x18) = iVar3;
          goto LAB_0c2b27c6;
        }
        goto LAB_0c2b2924;
      }
      iVar4 = FUN_0c2acec4();
      if (iVar4 == 0) goto LAB_0c2b2a7a;
      uVar7 = *(uint *)(unaff_r11 + 8);
      uVar5 = *(uint *)(unaff_r11 + 0xc);
      if (7 < (int)uVar5) goto LAB_0c2b28b8;
LAB_0c2b29da:
      uVar2 = FUN_0c2acf88();
      if ((int)uVar2 < 0) goto LAB_0c2b2a7a;
      uVar7 = *(uint *)(unaff_r11 + 8);
      uVar5 = *(uint *)(unaff_r11 + 0xc);
      unaff_r9 = (int)uVar2 >> 4;
      uVar2 = uVar2 & 0xf;
      if (uVar2 == 0) goto LAB_0c2b29fa;
LAB_0c2b28ea:
    } while (uVar2 == 1);
    *(uint *)(unaff_r7 + 0x20) = uVar7;
    param_1 = *(int **)(unaff_r7 + 8);
    *(uint *)(unaff_r7 + 0xc) = uVar5;
    *(undefined4 *)(*param_1 + 0x14) = 0x76;
    unaff_r4 = *(code **)(*param_1 + 4);
    param_2 = 0xffffffff;
  } while( true );
LAB_0c2b27c6:
  piVar12 = piVar12 + 1;
  psVar10 = (short *)(unaff_r8 + *piVar12 * 2);
  if (*(short *)(unaff_r8 + *piVar12 * 2) != 0) {
    if ((int)uVar5 < 1) {
      iVar4 = FUN_0c2acec4(iVar13,uVar7,uVar5,1);
      if (iVar4 == 0) {
LAB_0c2b2a7a:
        if (0 < *(int *)(unaff_r7 + 0x14)) {
          piVar12 = (int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x14);
          do {
            piVar12 = piVar12 + -1;
            *(undefined2 *)(unaff_r8 + *piVar12 * 2) = 0;
          } while (piVar12 != (int *)(unaff_r7 + 0x40));
        }
        return 0;
      }
      uVar7 = *(uint *)(iVar13 + 8);
      uVar5 = *(uint *)(iVar13 + 0xc);
    }
    uVar5 = uVar5 - 1;
    if ((int)((uVar7 >> (uVar5 & 0xff)) << 0x1f) < 0) {
      sVar1 = *psVar10;
      if (((int)sVar1 & uVar2) == 0) {
        if (sVar1 < 0) {
          *psVar10 = sVar1 + (short)*(undefined4 *)(unaff_r7 + 0x1c);
        }
        else {
          *psVar10 = sVar1 + (short)uVar2;
        }
      }
    }
  }
  unaff_r5 = unaff_r5 + 1;
  if (unaff_r10 < unaff_r5) {
    iVar11 = *(int *)(unaff_r7 + 0x20);
    iVar3 = *(int *)(unaff_r7 + 0x18);
    iVar4 = *(int *)(unaff_r7 + 0xc);
LAB_0c2b2a4c:
    puVar8 = *(undefined4 **)(iVar4 + 0x18);
    uVar15 = **(undefined4 **)(unaff_r7 + 0x10);
    iVar3 = iVar3 + -1;
LAB_0c2b2a56:
    *puVar8 = uVar15;
    *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4) = *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 4);
    *(uint *)(iVar11 + 0xc) = uVar7;
    *(uint *)(iVar11 + 0x10) = uVar5;
    *(int *)(iVar11 + 0x14) = iVar3;
    if (*(int *)(iVar4 + 0x114) != 0) {
      *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + -1;
    }
    return 1;
  }
  goto LAB_0c2b27c6;
}


