// FUN_0c5f5d94 @ 0xc5f5d94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5f5d94(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint uVar12;
  int unaff_r9;
  int *unaff_r10;
  undefined4 *unaff_r11;
  bool bVar13;
  
  FUN_0c135d0c();
  uVar9 = *unaff_r11;
  iVar11 = unaff_r4 * 0xa8 + 0x20124eec;
  *(int *)(unaff_r7 + 4) = iVar11;
  iVar11 = FUN_0c2264f4(uVar9,iVar11,0x2ccf2fc4);
  if (iVar11 < 0) {
    if (unaff_r5 == 0) {
      FUN_0c5ed29c(0x2cbff768);
      FUN_0c135d0c(1000);
    }
    else {
      if (unaff_r5 == 1) {
        uVar9 = 0x2cbff7a4;
      }
      else {
        uVar9 = 0x2cbff7e0;
      }
      FUN_0c5ed29c(uVar9);
      FUN_0c135d0c(1000);
    }
    goto LAB_0c5f5e48;
  }
  FUN_0c21b9a4(*unaff_r11,0);
  uVar8 = uRam2cbff9c0;
  uVar7 = uRam2cbff9bc;
  uVar6 = uRam2cbff9b8;
  uVar5 = uRam2cbff944;
  uVar4 = uRam2cbff940;
  uVar3 = uRam2cbff93c;
  uVar2 = uRam2cbff8a4;
  uVar1 = uRam2cbff8a0;
  uVar9 = uRam2cbff89c;
  if (*(char *)(*unaff_r10 + 0x960) == '\x0f') {
    if (unaff_r5 != 0) {
      if (unaff_r5 == 1) {
        iVar11 = 0;
        uVar12 = 0x19;
        switch(unaff_r4) {
        case 1:
          *unaff_r6 = uRam2cbff938;
          unaff_r6[1] = uVar3;
          unaff_r6[2] = uVar4;
          unaff_r6[3] = uVar5;
          uVar1 = uRam2cbff950;
          uVar9 = uRam2cbff94c;
          unaff_r6[4] = uRam2cbff948;
          unaff_r6[5] = uVar9;
          *(short *)(unaff_r6 + 6) = (short)uVar1;
          do {
            iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff920,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x198));
            bVar13 = iVar11 == 4;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto code_r0x0c5f6a40;
          } while (uVar12 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f6a40:
          iVar11 = 5;
          uVar12 = 0;
          do {
            iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff920,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x198));
            bVar13 = iVar11 == 9;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto LAB_0c5f5f98;
          } while (uVar12 < 0x101);
          break;
        case 2:
          *unaff_r6 = uRam2cbff938;
          unaff_r6[1] = uVar3;
          unaff_r6[2] = uVar4;
          unaff_r6[3] = uVar5;
          uVar1 = uRam2cbff950;
          uVar9 = uRam2cbff94c;
          unaff_r6[4] = uRam2cbff948;
          unaff_r6[5] = uVar9;
          *(short *)(unaff_r6 + 6) = (short)uVar1;
          do {
            iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff954,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x328));
            bVar13 = iVar11 == 4;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto code_r0x0c5f6990;
          } while (uVar12 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f6990:
          iVar11 = 5;
          uVar12 = 0;
          do {
            iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff954,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x328));
            bVar13 = iVar11 == 9;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto LAB_0c5f5f98;
          } while (uVar12 < 0x101);
          break;
        case 3:
          *unaff_r6 = uRam2cbff938;
          unaff_r6[1] = uVar3;
          unaff_r6[2] = uVar4;
          unaff_r6[3] = uVar5;
          uVar1 = uRam2cbff950;
          uVar9 = uRam2cbff94c;
          unaff_r6[4] = uRam2cbff948;
          unaff_r6[5] = uVar9;
          *(short *)(unaff_r6 + 6) = (short)uVar1;
          do {
            iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff96c,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x4b8));
            bVar13 = iVar11 == 4;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto code_r0x0c5f68e0;
          } while (uVar12 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f68e0:
          iVar11 = 5;
          uVar12 = 0;
          do {
            iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff96c,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x4b8));
            bVar13 = iVar11 == 9;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto LAB_0c5f5f98;
          } while (uVar12 < 0x101);
          break;
        case 4:
          *unaff_r6 = uRam2cbff938;
          unaff_r6[1] = uVar3;
          unaff_r6[2] = uVar4;
          unaff_r6[3] = uVar5;
          uVar1 = uRam2cbff950;
          uVar9 = uRam2cbff94c;
          unaff_r6[4] = uRam2cbff948;
          unaff_r6[5] = uVar9;
          *(short *)(unaff_r6 + 6) = (short)uVar1;
          do {
            iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff984,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x648));
            bVar13 = iVar11 == 4;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto code_r0x0c5f6830;
          } while (uVar12 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f6830:
          iVar11 = 5;
          uVar12 = 0;
          do {
            iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff984,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x648));
            bVar13 = iVar11 == 9;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto LAB_0c5f5f98;
          } while (uVar12 < 0x101);
          break;
        case 5:
          *unaff_r6 = uRam2cbff938;
          unaff_r6[1] = uVar3;
          unaff_r6[2] = uVar4;
          unaff_r6[3] = uVar5;
          uVar1 = uRam2cbff950;
          uVar9 = uRam2cbff94c;
          unaff_r6[4] = uRam2cbff948;
          unaff_r6[5] = uVar9;
          *(short *)(unaff_r6 + 6) = (short)uVar1;
          do {
            iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff99c,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x7d8));
            bVar13 = iVar11 == 4;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto code_r0x0c5f6780;
          } while (uVar12 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f6780:
          iVar11 = 5;
          uVar12 = 0;
          do {
            iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff99c,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x7d8));
            bVar13 = iVar11 == 9;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto LAB_0c5f5f98;
          } while (uVar12 < 0x101);
          break;
        default:
          *unaff_r6 = uRam2cbff938;
          unaff_r6[1] = uVar3;
          unaff_r6[2] = uVar4;
          unaff_r6[3] = uVar5;
          uVar1 = uRam2cbff950;
          uVar9 = uRam2cbff94c;
          unaff_r6[4] = uRam2cbff948;
          unaff_r6[5] = uVar9;
          *(short *)(unaff_r6 + 6) = (short)uVar1;
          do {
            iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff8b4,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 8));
            bVar13 = iVar11 == 4;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto LAB_0c5f6b60;
          } while (uVar12 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
LAB_0c5f6b60:
          iVar11 = 5;
          uVar12 = 0;
          do {
            iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff8b4,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 8));
            bVar13 = iVar11 == 9;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto LAB_0c5f5f98;
          } while (uVar12 < 0x101);
        }
      }
      else {
        switch(unaff_r4) {
        case 0:
          iVar11 = 0;
          uVar12 = 0x14;
          *unaff_r6 = uRam2cbff9b4;
          unaff_r6[1] = uVar6;
          unaff_r6[2] = uVar7;
          unaff_r6[3] = uVar8;
          uVar9 = uRam2cbff9c8;
          unaff_r6[4] = uRam2cbff9c4;
          *(char *)(unaff_r6 + 5) = (char)uVar9;
          do {
            iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff8b4,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 8));
            bVar13 = iVar11 == 4;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto code_r0x0c5f6698;
          } while (uVar12 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f6698:
          iVar11 = 5;
          uVar12 = 0;
          do {
            iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff8b4,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 8));
            bVar13 = iVar11 == 9;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto LAB_0c5f5f98;
          } while (uVar12 < 0x101);
          break;
        case 1:
          iVar11 = 0;
          uVar12 = 0x14;
          *unaff_r6 = uRam2cbff9b4;
          unaff_r6[1] = uVar6;
          unaff_r6[2] = uVar7;
          unaff_r6[3] = uVar8;
          uVar9 = uRam2cbff9c8;
          unaff_r6[4] = uRam2cbff9c4;
          *(char *)(unaff_r6 + 5) = (char)uVar9;
          do {
            iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff8dc,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x198));
            bVar13 = iVar11 == 4;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto code_r0x0c5f6472;
          } while (uVar12 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f6472:
          iVar11 = 5;
          uVar12 = 0;
          do {
            iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff8dc,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x198));
            bVar13 = iVar11 == 9;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto LAB_0c5f5f98;
          } while (uVar12 < 0x101);
          break;
        case 2:
          iVar11 = 0;
          uVar12 = 0x14;
          *unaff_r6 = uRam2cbff9b4;
          unaff_r6[1] = uVar6;
          unaff_r6[2] = uVar7;
          unaff_r6[3] = uVar8;
          uVar9 = uRam2cbff9c8;
          unaff_r6[4] = uRam2cbff9c4;
          *(char *)(unaff_r6 + 5) = (char)uVar9;
          do {
            iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff8f4,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x328));
            bVar13 = iVar11 == 4;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto code_r0x0c5f63b8;
          } while (uVar12 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f63b8:
          iVar11 = 5;
          uVar12 = 0;
          do {
            iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff8f4,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x328));
            bVar13 = iVar11 == 9;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto LAB_0c5f5f98;
          } while (uVar12 < 0x101);
          break;
        case 3:
          iVar11 = 0;
          uVar12 = 0x14;
          *unaff_r6 = uRam2cbff9b4;
          unaff_r6[1] = uVar6;
          unaff_r6[2] = uVar7;
          unaff_r6[3] = uVar8;
          uVar9 = uRam2cbff9c8;
          unaff_r6[4] = uRam2cbff9c4;
          *(char *)(unaff_r6 + 5) = (char)uVar9;
          do {
            iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff908,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x4b8));
            bVar13 = iVar11 == 4;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto code_r0x0c5f65e6;
          } while (uVar12 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f65e6:
          iVar11 = 5;
          uVar12 = 0;
          do {
            iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff908,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x4b8));
            bVar13 = iVar11 == 9;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto LAB_0c5f5f98;
          } while (uVar12 < 0x101);
          break;
        case 4:
          iVar11 = 0;
          uVar12 = 0x14;
          *unaff_r6 = uRam2cbff9b4;
          unaff_r6[1] = uVar6;
          unaff_r6[2] = uVar7;
          unaff_r6[3] = uVar8;
          uVar9 = uRam2cbff9c8;
          unaff_r6[4] = uRam2cbff9c4;
          *(char *)(unaff_r6 + 5) = (char)uVar9;
          do {
            iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff920,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x648));
            bVar13 = iVar11 == 4;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto code_r0x0c5f652c;
          } while (uVar12 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f652c:
          iVar11 = 5;
          uVar12 = 0;
          do {
            iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff920,
                        *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x648));
            bVar13 = iVar11 == 9;
            uVar12 = uVar12 + iVar10;
            iVar11 = iVar11 + 1;
            if (bVar13) goto LAB_0c5f5f98;
          } while (uVar12 < 0x101);
          break;
        default:
          goto LAB_0c5f5f98;
        }
      }
      goto LAB_0c5f5f90;
    }
    switch(unaff_r4) {
    case 0:
      iVar11 = 0;
      uVar12 = 0x19;
      *unaff_r6 = uRam2cbff898;
      unaff_r6[1] = uVar9;
      unaff_r6[2] = uVar1;
      unaff_r6[3] = uVar2;
      uVar1 = uRam2cbff8b0;
      uVar9 = uRam2cbff8ac;
      unaff_r6[4] = uRam2cbff8a8;
      unaff_r6[5] = uVar9;
      *(short *)(unaff_r6 + 6) = (short)uVar1;
      do {
        iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff8b4,
                    *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 8));
        bVar13 = iVar11 == 4;
        uVar12 = uVar12 + iVar10;
        iVar11 = iVar11 + 1;
        if (bVar13) goto code_r0x0c5f62ea;
      } while (uVar12 < 0x101);
      FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f62ea:
      iVar11 = 5;
      uVar12 = 0;
      do {
        iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff8b4,
                    *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 8));
        bVar13 = iVar11 == 9;
        uVar12 = uVar12 + iVar10;
        iVar11 = iVar11 + 1;
        if (bVar13) goto LAB_0c5f5f98;
      } while (uVar12 < 0x101);
      break;
    case 1:
      iVar11 = 0;
      uVar12 = 0x19;
      *unaff_r6 = uRam2cbff898;
      unaff_r6[1] = uVar9;
      unaff_r6[2] = uVar1;
      unaff_r6[3] = uVar2;
      uVar1 = uRam2cbff8b0;
      uVar9 = uRam2cbff8ac;
      unaff_r6[4] = uRam2cbff8a8;
      unaff_r6[5] = uVar9;
      *(short *)(unaff_r6 + 6) = (short)uVar1;
      do {
        iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff8dc,
                    *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x198));
        bVar13 = iVar11 == 4;
        uVar12 = uVar12 + iVar10;
        iVar11 = iVar11 + 1;
        if (bVar13) goto code_r0x0c5f5f46;
      } while (uVar12 < 0x101);
      FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f5f46:
      iVar11 = 5;
      uVar12 = 0;
      do {
        iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff8dc,
                    *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x198));
        bVar13 = iVar11 == 9;
        uVar12 = uVar12 + iVar10;
        iVar11 = iVar11 + 1;
        if (bVar13) goto LAB_0c5f5f98;
      } while (uVar12 < 0x101);
      break;
    case 2:
      iVar11 = 0;
      uVar12 = 0x19;
      *unaff_r6 = uRam2cbff898;
      unaff_r6[1] = uVar9;
      unaff_r6[2] = uVar1;
      unaff_r6[3] = uVar2;
      uVar1 = uRam2cbff8b0;
      uVar9 = uRam2cbff8ac;
      unaff_r6[4] = uRam2cbff8a8;
      unaff_r6[5] = uVar9;
      *(short *)(unaff_r6 + 6) = (short)uVar1;
      do {
        iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff8f4,
                    *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x328));
        bVar13 = iVar11 == 4;
        uVar12 = uVar12 + iVar10;
        iVar11 = iVar11 + 1;
        if (bVar13) goto code_r0x0c5f6238;
      } while (uVar12 < 0x101);
      FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f6238:
      iVar11 = 5;
      uVar12 = 0;
      do {
        iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff8f4,
                    *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x328));
        bVar13 = iVar11 == 9;
        uVar12 = uVar12 + iVar10;
        iVar11 = iVar11 + 1;
        if (bVar13) goto LAB_0c5f5f98;
      } while (uVar12 < 0x101);
      break;
    case 3:
      iVar11 = 0;
      uVar12 = 0x19;
      *unaff_r6 = uRam2cbff898;
      unaff_r6[1] = uVar9;
      unaff_r6[2] = uVar1;
      unaff_r6[3] = uVar2;
      uVar1 = uRam2cbff8b0;
      uVar9 = uRam2cbff8ac;
      unaff_r6[4] = uRam2cbff8a8;
      unaff_r6[5] = uVar9;
      *(short *)(unaff_r6 + 6) = (short)uVar1;
      do {
        iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff908,
                    *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x4b8));
        bVar13 = iVar11 == 4;
        uVar12 = uVar12 + iVar10;
        iVar11 = iVar11 + 1;
        if (bVar13) goto code_r0x0c5f617e;
      } while (uVar12 < 0x101);
      FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f617e:
      iVar11 = 5;
      uVar12 = 0;
      do {
        iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff908,
                    *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x4b8));
        bVar13 = iVar11 == 9;
        uVar12 = uVar12 + iVar10;
        iVar11 = iVar11 + 1;
        if (bVar13) goto LAB_0c5f5f98;
      } while (uVar12 < 0x101);
      break;
    case 4:
      iVar11 = 0;
      uVar12 = 0x19;
      *unaff_r6 = uRam2cbff898;
      unaff_r6[1] = uVar9;
      unaff_r6[2] = uVar1;
      unaff_r6[3] = uVar2;
      uVar1 = uRam2cbff8b0;
      uVar9 = uRam2cbff8ac;
      unaff_r6[4] = uRam2cbff8a8;
      unaff_r6[5] = uVar9;
      *(short *)(unaff_r6 + 6) = (short)uVar1;
      do {
        iVar10 = FUN_0c12a8bc((int)unaff_r6 + uVar12,0x100 - uVar12,0x2cbff920,
                    *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x648));
        bVar13 = iVar11 == 4;
        uVar12 = uVar12 + iVar10;
        iVar11 = iVar11 + 1;
        if (bVar13) goto code_r0x0c5f60c4;
      } while (uVar12 < 0x101);
      FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f60c4:
      iVar11 = 5;
      uVar12 = 0;
      do {
        iVar10 = FUN_0c12a8bc(unaff_r9 + uVar12,0x100 - uVar12,0x2cbff920,
                    *(undefined4 *)(*unaff_r10 + iVar11 * 0x28 + 0x648));
        bVar13 = iVar11 == 9;
        uVar12 = uVar12 + iVar10;
        iVar11 = iVar11 + 1;
        if (bVar13) goto LAB_0c5f5f98;
      } while (uVar12 < 0x101);
      break;
    default:
      goto LAB_0c5f5f98;
    }
LAB_0c5f5f90:
    FUN_0c130d20(3,0x2cbff8cc);
LAB_0c5f5f98:
    FUN_0c5ed29c(0x2cb417c4);
    FUN_0c5ed29c(0x2cb417c4);
    FUN_0c135d0c(1000);
  }
  else {
    if (unaff_r5 == 0) {
      FUN_0c5ed29c(0x2cbff818);
    }
    else {
      if (unaff_r5 == 1) {
        uVar9 = 0x2cbff844;
      }
      else {
        uVar9 = 0x2cbff870;
      }
      FUN_0c5ed29c(uVar9);
    }
    FUN_0c130d20(3,0x2cbff880);
    FUN_0c135d0c(1000);
  }
  uVar9 = FUN_0c2266f8(*(undefined4 *)(unaff_r7 + 4));
  FUN_0c130d20(1,0x2cbff9cc,*(undefined4 *)(unaff_r4 * 0xa8 + 0x20124f74),uVar9);
LAB_0c5f5e48:
  *_FUN_0c5f600c = 0;
  uRam20124ee3 = 0;
  uRam20124ee4 = 0;
  uRam20124ee2 = 0;
  uRam20124ee1 = 0;
  aod_alarm_cb();
  aod_alarm_cb();
  if (*unaff_r10 != 0) {
    aod_alarm_cb();
    *unaff_r10 = 0;
  }
  uRam20124ee8 = 0;
  return 1;
}


