// FUN_0c82f04e @ 0xc82f04e  (thumb)

void FUN_0c82f04e(void)

{
  byte bVar1;
  ushort *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  ushort uVar9;
  undefined4 in_r3;
  ushort *unaff_r4;
  uint unaff_r5;
  int iVar10;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int iVar11;
  int iVar12;
  code *pcVar13;
  int unaff_r10;
  undefined4 *unaff_r11;
  bool bVar14;
  
  do {
    unaff_r7[7] = in_r3;
    unaff_r7[3] = unaff_r5;
    do {
      while (puVar2 = (ushort *)func_0x0c597628(unaff_r7 + 0xd,unaff_r4),
            (byte)unaff_r4[1] != unaff_r6) {
        unaff_r4 = puVar2;
        if (puVar2 == (ushort *)0x0) goto LAB_0c82f06a;
      }
      if ((char)unaff_r4[10] == '\0') {
        if ((**(int **)(unaff_r10 + 0x48) == 0) || (iRam2011585c == 0)) {
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
        }
        else {
          iVar10 = (**(code **)(iRam2011585c + 0xb0))
                             (iRam2011585c,**(int **)(unaff_r10 + 0x48),
                              *(undefined1 *)(unaff_r10 + 0x4c));
          if (iVar10 != 0) {
            *(int *)(unaff_r4 + 0xe) = iVar10;
            if (iRam2011585c == 0) {
              pcVar3 = (char *)0x2ccef414;
LAB_0c82f2ce:
              FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
LAB_0c82f2e0:
              *(undefined1 *)((int)unaff_r4 + 3) = 1;
            }
            else {
              pcVar3 = (char *)(**(code **)(iRam2011585c + 0xcc))(iRam2011585c,iVar10);
              if (pcVar3 == (char *)0x0) {
                pcVar3 = (char *)0x2ccef414;
              }
              else if (-1 < *(char *)(iVar10 + 0x45)) {
                pcVar3 = (char *)FUN_0ca41974(iVar10 + 8);
              }
              iVar11 = iRam2011585c;
              iVar12 = **(int **)(unaff_r10 + 0x48);
              uVar7 = *(undefined1 *)(unaff_r10 + 0x4c);
              if ((iVar12 == 0) || (iRam2011585c == 0)) goto LAB_0c82f2ce;
              pcVar13 = *(code **)(iRam2011585c + 0xb0);
              *unaff_r7 = *(undefined4 *)(iVar10 + 0x34);
              iVar10 = (*pcVar13)(iVar11,iVar12,uVar7);
              if (iVar10 == 0) goto LAB_0c82f2e0;
              uVar5 = (uint)*(ushort *)(iVar10 + 0xc);
              uVar4 = *unaff_r7;
              if ((uVar5 == 0) || (uVar8 = (uint)*(ushort *)(iVar10 + 0xe), uVar8 == 0)) {
LAB_0c82f1bc:
                uVar7 = 1;
              }
              else {
                uVar6 = uVar5;
                if (uVar5 < uVar8) {
                  uVar6 = uVar8;
                }
                if (uVar6 < 0x65) goto LAB_0c82f1bc;
                uVar8 = (uVar5 * 10) / uVar8;
                if (uVar8 < 0x15) {
                  if (uVar6 < 0x91) {
                    uVar8 = uVar8 - 9;
                    bVar14 = uVar8 < 3;
                    if (bVar14) {
                      uVar8 = 1;
                    }
                    uVar7 = (undefined1)uVar8;
                    if (!bVar14) {
                      uVar7 = 3;
                    }
                  }
                  else {
                    uVar7 = 3;
                  }
                }
                else {
                  uVar7 = 4;
                }
              }
              *(undefined1 *)((int)unaff_r4 + 3) = uVar7;
              if ((**(int **)(unaff_r10 + 0x48) == 0) || (iRam2011585c == 0)) {
                FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
              }
              else {
                (**(code **)(iRam2011585c + 0xb4))
                          (iRam2011585c,**(int **)(unaff_r10 + 0x48),
                           *(undefined1 *)(unaff_r10 + 0x4c),uVar4);
              }
            }
            if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
              uVar4 = FUN_0c909348(0x20119f74);
              goto LAB_0c82f0b2;
            }
            goto LAB_0c82f110;
          }
        }
        *(undefined2 *)((int)unaff_r4 + 3) = 0x101;
        uVar5 = unaff_r7[2];
        if (uVar5 != 0) {
          uVar9 = 0;
          goto LAB_0c82f128;
        }
LAB_0c82f234:
        uVar9 = (ushort)uVar5 | 0x10;
      }
      else {
        *(undefined1 *)((int)unaff_r4 + 3) = 2;
        iVar10 = (**(code **)(iRam200eb21c + 0x78))(*(undefined4 *)(unaff_r4 + 0xc));
        if (((iVar10 == 0) ||
            (pcVar3 = (char *)(**(code **)(iVar10 + 0x38))(0), pcVar3 == (char *)0x0)) ||
           (*pcVar3 == '\0')) {
LAB_0c82f110:
          uVar8 = 1;
          bVar1 = *(byte *)((int)unaff_r4 + 3);
          *(undefined1 *)(unaff_r4 + 2) = 1;
          if (bVar1 != 1) goto LAB_0c82f0e4;
LAB_0c82f11a:
          iVar10 = unaff_r7[2];
          uVar5 = (uint)(1 < uVar8);
          uVar9 = (ushort)(1 < uVar8);
        }
        else {
          uVar4 = FUN_0c909348(0x20119f74);
LAB_0c82f0b2:
          func_0x0c596f78(unaff_r7 + 0xb,pcVar3,uVar4);
          iVar10 = FUN_0c909348(0x20119f74);
          if (*(int *)(iVar10 + 0xc) < 1) goto LAB_0c82f110;
          uVar8 = (int)unaff_r7[0xc] / *(int *)(iVar10 + 0xc) & 0xff;
          if (uVar8 == 0) {
            uVar8 = 1;
          }
          bVar1 = *(byte *)((int)unaff_r4 + 3);
          *(char *)(unaff_r4 + 2) = (char)uVar8;
          if (bVar1 == 1) goto LAB_0c82f11a;
LAB_0c82f0e4:
          uVar9 = (ushort)bVar1;
          iVar10 = unaff_r7[2];
          uVar5 = (uint)(short)uVar9;
        }
        if (iVar10 == 0) {
          if (uVar8 == 1) goto LAB_0c82f234;
          uVar9 = (ushort)uVar5 | 0x30;
        }
        else {
LAB_0c82f128:
          if (unaff_r7[6] == 0) {
            uVar9 = uVar9 | ((short)unaff_r7[7] + 1) * 0x10;
          }
        }
      }
      *unaff_r4 = uVar9;
      func_0x0c5960c8(unaff_r7 + 0xd,0x201158c0,unaff_r4,0);
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      unaff_r4 = puVar2;
    } while (puVar2 != (ushort *)0x0);
LAB_0c82f06a:
    iVar12 = unaff_r7[4];
    iVar11 = unaff_r7[5];
    iVar10 = unaff_r7[3];
    if (iVar10 == 0x13) {
LAB_0c82ee4c:
      func_0x0c596ba8(unaff_r7 + 0xd,0);
      if (iVar11 != 0) {
        if ((**(int **)(unaff_r10 + 0x48) == 0) || (iRam2011585c == 0)) {
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
        }
        else {
          (**(code **)(iRam2011585c + 0xb4))
                    (iRam2011585c,**(int **)(unaff_r10 + 0x48),*(undefined1 *)(unaff_r10 + 0x4c),
                     0x8800000);
        }
      }
      iVar10 = FUN_0c889960(unaff_r7[1]);
      func_0x0c5964b8(iVar10,0x20);
      func_0x0c596248(iVar10,0x150,0x1e0);
      func_0x0c5975c0(iVar10,0);
      func_0x0c595bc8(iVar10,0);
      func_0x0c596568(iVar10,0);
      func_0x0c595d88(iVar10,0);
      func_0x0c596568(iVar10,0x38,0);
      func_0x0c595d88(iVar10,0x20,0);
      FUN_0c889fd8(iVar10,2);
      FUN_0c889fb8(iVar10,*(undefined4 *)*unaff_r11,1,0xc82d6e5);
      iVar11 = FUN_0c889fc8(iVar10);
      *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
      *(undefined1 *)((int)unaff_r7 + 0x42) = 0xff;
      FUN_0c5f9860(iVar11,unaff_r7[0x10]);
      FUN_0c8357d8(*(undefined4 *)(iVar11 + 0x38));
      func_0x0c597290(iVar10,2,0,0);
      unaff_r7[0x18] = 0xc82d759;
      unaff_r7[0x19] = 0xc82d759;
      unaff_r7[0x1a] = 0xc82d759;
      unaff_r7[0x1b] = 0;
      unaff_r7[0x15] = 0xc82e74d;
      unaff_r7[0x16] = 0xc82e519;
      unaff_r7[0x14] = 0xc82d9c5;
      unaff_r7[0x17] = 0;
      unaff_r7[0x13] = 0x201158c0;
      unaff_r7[0x1c] = 0;
      FUN_0c88997c(iVar10,iVar12);
      FUN_0c8899d8(iVar10);
      iRam20115860 = iVar10;
      if (0 < *(int *)(unaff_r10 + 0x6c)) {
        uVar4 = func_0x0c595b18(0x201158c0);
        FUN_0c889c18(iRam20115860,*(undefined4 *)(unaff_r10 + 0x6c),uVar4);
        FUN_0c88a7c0(iRam20115860);
        iVar10 = iRam20115860;
        uVar4 = FUN_0c88a134(iRam20115860);
        if (-1 < (int)((uint)*(byte *)(iVar10 + 0x58) << 0x1f)) {
          return;
        }
        unaff_r7[0x2f] = unaff_r7[0x2f];
        unaff_r7[0x2e] = unaff_r7[0x2a];
        unaff_r7[0x2d] = unaff_r7[0x29];
        unaff_r7[0x2c] = unaff_r7[0x28];
        unaff_r7[0x2b] = unaff_r7[0x27];
        *(undefined4 *)(iVar10 + 0x4c) = uVar4;
        if (*(char *)(iVar10 + 0x3c) == '\x02') {
          *(byte *)(iVar10 + 0x48) = *(byte *)(iVar10 + 0x48) | 1;
          func_0x0c5966b0(iVar10,&UNK_0c89d7ad);
          uVar5 = func_0x0c596100(iVar10,0x20000,0x4d);
          unaff_r7[0xc] = uVar5;
          func_0x0c595d30(unaff_r7 + 0xc);
          unaff_r7[0x19] = 100;
          unaff_r7[0x16] = (float)(uVar5 & 0xff);
          unaff_r7[0xc] = iVar10;
          unaff_r7[0x17] = 0xcf000000;
          unaff_r7[0x18] = 0x437f0000;
          unaff_r7[0xd] = &UNK_0c89d7ad;
          unaff_r7[0x14] = 0x1c05e5c1;
          func_0x0c597680(unaff_r7 + 0xc);
          if (*(int *)(iVar10 + 0x44) != 0) {
            func_0x0c596470();
            func_0x0c596148(*(undefined4 *)(iVar10 + 0x44));
          }
        }
        (*(code *)0x1c02b969)(iVar10);
        return;
      }
      return;
    }
    for (; iVar10 != 0x12; iVar10 = iVar10 + 1) {
      if ((0 < *(int *)(iVar12 + iVar10 * 4 + 4)) &&
         (unaff_r4 = (ushort *)func_0x0c597308(unaff_r7 + 0xd), unaff_r4 != (ushort *)0x0)) {
        unaff_r5 = iVar10 + 1;
        unaff_r6 = unaff_r5 & 0xff;
        goto LAB_0c82f048;
      }
    }
    if (((int)unaff_r7[0x13] < 1) ||
       (unaff_r4 = (ushort *)func_0x0c597308(unaff_r7 + 0xd), unaff_r4 == (ushort *)0x0))
    goto LAB_0c82ee4c;
    unaff_r6 = 0;
    unaff_r5 = 0x13;
LAB_0c82f048:
    in_r3 = 1;
    unaff_r7[4] = iVar12;
    unaff_r7[5] = iVar11;
  } while( true );
}


