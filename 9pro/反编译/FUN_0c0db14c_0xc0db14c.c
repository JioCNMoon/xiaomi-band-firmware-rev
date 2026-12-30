// FUN_0c0db14c @ 0xc0db14c  (thumb)

undefined4 FUN_0c0db14c(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  undefined4 in_r3;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *unaff_r6;
  int unaff_r7;
  int iVar11;
  int unaff_r9;
  uint uVar12;
  int unaff_r11;
  bool bVar13;
  
  iVar11 = unaff_r6[100];
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  uVar10 = *(uint *)(unaff_r9 + 0xc);
  uVar5 = *(uint *)(unaff_r9 + 0x10);
  if (*(int *)(unaff_r7 + 0x1c) == 0) {
    for (; iVar11 <= *(int *)(unaff_r7 + 8); iVar11 = iVar11 + 1) {
      if ((int)uVar5 < 8) {
        iVar2 = FUN_0c0dab54(unaff_r7 + 0x24,uVar10,uVar5,0);
        if (iVar2 == 0) goto LAB_0c0db1ee;
        uVar10 = *(uint *)(unaff_r7 + 0x2c);
        uVar5 = *(uint *)(unaff_r7 + 0x30);
        if (7 < (int)uVar5) goto LAB_0c0db196;
LAB_0c0db20c:
        uVar3 = FUN_0c0dacc8(unaff_r7 + 0x24,uVar10,uVar5,*(undefined4 *)(unaff_r7 + 4));
        if ((int)uVar3 < 0) goto LAB_0c0db1ee;
        uVar10 = *(uint *)(unaff_r7 + 0x2c);
        uVar5 = *(uint *)(unaff_r7 + 0x30);
      }
      else {
LAB_0c0db196:
        uVar3 = *(uint *)(*(int *)(unaff_r7 + 4) + (uVar10 >> (uVar5 - 8 & 0xff) & 0xff) * 4 + 0x94)
        ;
        if (0x8ff < (int)uVar3) goto LAB_0c0db20c;
        uVar5 = uVar5 - ((int)uVar3 >> 8);
        uVar3 = uVar3 & 0xff;
      }
      uVar12 = (int)uVar3 >> 4;
      if ((uVar3 & 0xf) == 0) {
        iVar2 = 0;
        if (uVar12 != 0xf) {
          *(int *)(unaff_r7 + 0x1c) = 1 << (uVar12 & 0xff);
          if (uVar12 != 0) {
            if ((int)uVar5 < (int)uVar12) {
              iVar2 = FUN_0c0dab54(unaff_r7 + 0x24,uVar10,uVar5,uVar12);
              if (iVar2 == 0) goto LAB_0c0db1ee;
              uVar10 = *(uint *)(unaff_r7 + 0x2c);
              uVar5 = *(uint *)(unaff_r7 + 0x30);
            }
            uVar5 = uVar5 - uVar12;
            *(uint *)(unaff_r7 + 0x1c) =
                 *(int *)(unaff_r7 + 0x1c) +
                 (uVar10 >> (uVar5 & 0xff) & *(int *)(unaff_r7 + 0x1c) - 1U);
          }
          if (*(int *)(unaff_r7 + 0x1c) != 0) goto LAB_0c0db2e4;
          break;
        }
      }
      else {
        if ((uVar3 & 0xf) != 1) {
          *(undefined4 *)(*unaff_r6 + 0x14) = 0x76;
          pcVar7 = *(code **)(*unaff_r6 + 4);
          *(uint *)(unaff_r7 + 0x10) = uVar5;
          (*pcVar7)();
          uVar5 = *(uint *)(unaff_r7 + 0x10);
        }
        if ((int)uVar5 < 1) {
          iVar2 = FUN_0c0dab54(unaff_r7 + 0x24,uVar10,uVar5,1);
          if (iVar2 == 0) goto LAB_0c0db1ee;
          uVar10 = *(uint *)(unaff_r7 + 0x2c);
          uVar5 = *(uint *)(unaff_r7 + 0x30);
        }
        uVar5 = uVar5 - 1;
        iVar2 = *(int *)(unaff_r7 + 0xc);
        if ((uVar10 >> (uVar5 & 0xff) & 1) != 0) {
          iVar2 = *(int *)(unaff_r7 + 0x14);
        }
      }
      do {
        iVar8 = *(int *)(iVar11 * 4 + 0x2c63c598);
        *(int *)(unaff_r7 + 0x10) = iVar8;
        if (*(short *)(unaff_r11 + iVar8 * 2) == 0) {
          bVar13 = uVar12 == 0;
          uVar12 = uVar12 - 1;
          if (bVar13) break;
        }
        else {
          if ((int)uVar5 < 1) {
            iVar8 = FUN_0c0dab54(unaff_r7 + 0x24,uVar10,uVar5,1);
            if (iVar8 == 0) goto LAB_0c0db1ee;
            uVar10 = *(uint *)(unaff_r7 + 0x2c);
            uVar5 = *(uint *)(unaff_r7 + 0x30);
          }
          uVar5 = uVar5 - 1;
          if ((int)((uVar10 >> (uVar5 & 0xff)) << 0x1f) < 0) {
            sVar1 = *(short *)(unaff_r11 + *(int *)(unaff_r7 + 0x10) * 2);
            if (((int)sVar1 & *(uint *)(unaff_r7 + 0x14)) == 0) {
              if (sVar1 < 0) {
                sVar4 = (short)*(undefined4 *)(unaff_r7 + 0xc);
              }
              else {
                sVar4 = (short)*(undefined4 *)(unaff_r7 + 0x14);
              }
              *(short *)(unaff_r11 + *(int *)(unaff_r7 + 0x10) * 2) = sVar1 + sVar4;
            }
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 <= *(int *)(unaff_r7 + 8));
      if (iVar2 != 0) {
        iVar8 = *(int *)(unaff_r7 + 0x18);
        iVar9 = *(int *)(iVar11 * 4 + 0x2c63c598);
        *(short *)(unaff_r11 + iVar9 * 2) = (short)iVar2;
        *(int *)(unaff_r7 + 0x38 + iVar8 * 4) = iVar9;
        *(int *)(unaff_r7 + 0x18) = iVar8 + 1;
      }
    }
  }
  else {
LAB_0c0db2e4:
    for (; iVar11 <= *(int *)(unaff_r7 + 8); iVar11 = iVar11 + 1) {
      iVar2 = *(int *)(iVar11 * 4 + 0x2c63c598);
      if (*(short *)(unaff_r11 + iVar2 * 2) != 0) {
        if ((int)uVar5 < 1) {
          iVar8 = FUN_0c0dab54(unaff_r7 + 0x24,uVar10,uVar5,1);
          if (iVar8 == 0) {
LAB_0c0db1ee:
            while (*(int *)(unaff_r7 + 0x18) != 0) {
              iVar11 = *(int *)(unaff_r7 + 0x18) + -1;
              *(int *)(unaff_r7 + 0x18) = iVar11;
              *(undefined2 *)(unaff_r11 + *(int *)(unaff_r7 + 0x38 + iVar11 * 4) * 2) = 0;
            }
            return 0;
          }
          uVar10 = *(uint *)(unaff_r7 + 0x2c);
          uVar5 = *(uint *)(unaff_r7 + 0x30);
        }
        uVar5 = uVar5 - 1;
        if ((int)((uVar10 >> (uVar5 & 0xff)) << 0x1f) < 0) {
          sVar1 = *(short *)(unaff_r11 + iVar2 * 2);
          if (((int)sVar1 & *(uint *)(unaff_r7 + 0x14)) == 0) {
            if (sVar1 < 0) {
              sVar4 = (short)*(undefined4 *)(unaff_r7 + 0xc);
            }
            else {
              sVar4 = (short)*(undefined4 *)(unaff_r7 + 0x14);
            }
            *(short *)(unaff_r11 + iVar2 * 2) = sVar1 + sVar4;
          }
        }
      }
    }
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + -1;
  }
  *(undefined4 *)unaff_r6[6] = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r6[6] + 4) = *(undefined4 *)(unaff_r7 + 0x28);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r9 + 0xc) = uVar10;
  *(uint *)(unaff_r9 + 0x10) = uVar5;
  *(undefined4 *)(unaff_r9 + 0x14) = uVar6;
  if (unaff_r6[0x45] != 0) {
    *(int *)(unaff_r9 + 0x28) = *(int *)(unaff_r9 + 0x28) + -1;
  }
  return 1;
}


