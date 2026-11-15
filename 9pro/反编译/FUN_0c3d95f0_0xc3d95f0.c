//  @ 0xc3d95f0  (thumb)

void FUN_0c3d95f0(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  ushort uVar1;
  short sVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 uVar5;
  short extraout_r1;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  int unaff_r4;
  short unaff_r5;
  int iVar11;
  uint unaff_r6;
  undefined1 *puVar12;
  int *unaff_r7;
  int unaff_r9;
  int unaff_r11;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  
  uVar1 = (param_4 + 1) - param_3;
  unaff_r7[3] = (int)(short)uVar1;
  uVar15 = func_0x0c1baf34();
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  iVar11 = (int)uVar15;
  if (unaff_r11 == 1) {
    if (iVar11 != 1) {
      iVar6 = (int)*(short *)(unaff_r4 + 0x14);
    }
    if (iVar11 != 1) {
      iVar6 = (short)unaff_r7[5] - iVar6;
    }
    else {
      iVar6 = (int)*(short *)(unaff_r4 + 0x18) - (int)(short)unaff_r7[5];
    }
    if (iVar6 < 0x28) {
      *(byte *)(unaff_r4 + 0x7c) = *(byte *)(unaff_r4 + 0x7c) | 1;
      iVar11 = (int)unaff_r5 * unaff_r7[3] * 4;
      if (*(int *)(unaff_r4 + 0x70) == 0) {
        iVar6 = func_0x0c1d78e8(iVar11);
        *(int *)(unaff_r4 + 0x70) = iVar6;
        if (iVar6 != 0) {
LAB_0c3d9674:
          uVar10 = unaff_r7[1];
          *(int *)(unaff_r4 + 0x74) = iVar11;
          *(int *)(unaff_r4 + 0x44) = iVar6;
          *(uint *)(unaff_r4 + 0x3c) =
               (uVar10 & 0x7ff) << 10 | 5 | (uint)uVar1 << 0x15 | *(uint *)(unaff_r4 + 0x3c) & 0x3e0
          ;
          func_0x0c1e17d8();
          func_0x0c1c1c88(unaff_r4 + 0x3c);
LAB_0c3d96a4:
          bVar9 = *(byte *)(unaff_r4 + 0x7c) | 2;
          goto LAB_0c3d965c;
        }
        *(undefined4 *)(unaff_r4 + 0x74) = 0;
      }
      else {
        if (iVar11 - *(int *)(unaff_r4 + 0x74) == 0) goto LAB_0c3d96a4;
        iVar6 = func_0x0c1d998c(*(int *)(unaff_r4 + 0x70),iVar11);
        if (iVar6 != 0) {
          *(int *)(unaff_r4 + 0x70) = iVar6;
          goto LAB_0c3d9674;
        }
      }
    }
    else {
      bVar9 = *(byte *)(unaff_r4 + 0x7c) & 0xfe;
LAB_0c3d965c:
      *(byte *)(unaff_r4 + 0x7c) = bVar9;
    }
  }
  else if (unaff_r11 == 2) {
    if (((int)((uint)*(byte *)(unaff_r4 + 0x7c) << 0x1f) < 0) &&
       (iVar6 = unaff_r7[5], (int)*(short *)(unaff_r4 + 0x78) != (int)(short)iVar6)) {
      iVar8 = (int)(short)((int)*(short *)(unaff_r4 + 0x60) << 2);
      *(int *)(unaff_r4 + 0x78) = unaff_r7[5];
      *unaff_r7 = iVar8;
      puVar3 = (undefined4 *)func_0x0c1d9b80(iVar8 + 8);
      if (puVar3 != (undefined4 *)0x0) {
        func_0x0c1ba740(puVar3,*(undefined4 *)(unaff_r4 + 100),*unaff_r7);
        if (iVar11 == 1) {
          for (; (int)unaff_r6 < (int)*(short *)(unaff_r4 + 0x60); unaff_r6 = unaff_r6 + 1) {
            *(short *)(puVar3 + unaff_r6) = (short)unaff_r7[1] - *(short *)(puVar3 + unaff_r6);
          }
        }
        sVar2 = func_0x0c1d8286((int)(short)iVar6);
        iVar6 = (int)sVar2;
        *(short *)(puVar3 + 2) = sVar2;
        *(short *)(puVar3 + 3) = sVar2;
        *(short *)(puVar3 + 4) = sVar2;
        if (iVar11 == 1) {
          iVar7 = (int)*(short *)(*(int *)(unaff_r4 + 0x5c) + 0x14);
          iVar6 = (0x150 - unaff_r5) + iVar6;
          bVar14 = SBORROW4(iVar6,iVar7);
          iVar8 = iVar6 - iVar7;
          bVar13 = iVar6 == iVar7;
        }
        else {
          iVar7 = (int)*(short *)(*(int *)(unaff_r4 + 0x5c) + 0x18);
          bVar14 = SBORROW4(iVar7,iVar6);
          iVar8 = iVar7 - iVar6;
          bVar13 = iVar7 == iVar6;
        }
        uVar5 = 0xff;
        if (!bVar13 && iVar8 < 0 == bVar14) {
          uVar5 = 0;
        }
        func_0x0c1c2fca(*(undefined4 *)(unaff_r4 + 0x5c),uVar5,0);
        func_0x0c1c3e7c(unaff_r7 + 0x20);
        func_0x0c1ba83a();
        bVar13 = iVar11 != 1;
        sVar2 = extraout_r1;
        if (bVar13) {
          sVar2 = 0xa8;
        }
        if (!bVar13) {
          sVar2 = (short)unaff_r7[2];
        }
        iVar11 = (int)(short)(*(short *)(unaff_r4 + 0x60) + 2);
        if (!bVar13) {
          sVar2 = sVar2 + -0xa7;
        }
        *(short *)(puVar3 + iVar11 + 0x3ffffffe) = sVar2;
        *(undefined2 *)((int)puVar3 + (iVar11 + 0x3ffffffe) * 4 + 2) = 0xf0;
        puVar3[iVar11 + 0x3fffffff] = *puVar3;
        uVar5 = uRam2c753654;
        iVar6 = iRam2c753650;
        unaff_r7[6] = iRam2c75364c;
        unaff_r7[7] = iVar6;
        *(undefined1 *)(unaff_r7 + 8) = uVar5;
        iVar6 = func_0x0c4349c0(unaff_r7 + 9,0,0x14);
        iVar8 = 0;
        *(undefined1 *)(unaff_r7 + 0xb) = *(undefined1 *)((int)unaff_r7 + 0x83);
        unaff_r7[0xe] = (int)puVar3;
        unaff_r7[0xf] = 0;
        unaff_r7[10] = unaff_r7[0x21];
        unaff_r7[0x11] = (int)(unaff_r7 + 6);
        unaff_r7[0x12] = iVar6;
        unaff_r7[0x10] = iVar11;
        uVar10 = func_0x0c1ba766();
        bVar9 = func_0x0c1c427c();
        iVar11 = func_0x0c1c1c78(unaff_r4 + 0x3c,uVar10 & 0xffffff | (uint)bVar9 << 0x18,0);
        if (**(int **)(iVar11 + 0x18) == 0x7615600d) {
          iVar8 = (*(int **)(iVar11 + 0x18))[6];
        }
        piVar4 = (int *)func_0x0c1c06dc();
        puVar12 = *(undefined1 **)(*piVar4 + 0x60);
        if (iVar8 == 0) {
LAB_0c3d9892:
          FUN_0c3d925c();
        }
        else {
          func_0x0c4349c0(unaff_r7 + 0x14,0,0x10);
          *(short *)((int)unaff_r7 + 0x5a) = (short)unaff_r7[3];
          *(undefined1 *)(unaff_r7 + 0x17) = *puVar12;
          uVar1 = (short)unaff_r7[2] + 0x10U & 0xfff0;
          *(ushort *)(unaff_r7 + 0x16) = uVar1;
          unaff_r7[0x13] = iVar8;
          func_0x0c066740(iVar8,unaff_r7[3] * (int)(short)uVar1 * 4);
          iVar11 = func_0x0c1ebf04(unaff_r7 + 0xe,unaff_r7 + 0x13);
          piVar4 = (int *)func_0x0c1c06dc();
          func_0x0c1c13e0(*(undefined4 *)(*piVar4 + 0x60));
          if (iVar11 != 1) {
            func_0x0c1d97ec(3,0x2c752e5c,0x1a1,0x2c75469b);
            goto LAB_0c3d9892;
          }
        }
        func_0x0c1bb38a();
        func_0x0c1d99dc(puVar3);
      }
    }
  }
  else if (unaff_r11 == 8) {
    uVar10 = func_0x0c1ba758(*(undefined4 *)(unaff_r4 + 0x5c));
    func_0x0c1c2fca(*(undefined4 *)(unaff_r4 + 0x5c));
    func_0x0c1d8e88();
    func_0x0c1c1c88(unaff_r4 + 0x3c);
    func_0x0c1bb38a();
    *(byte *)(unaff_r4 + 0x7c) = *(byte *)(unaff_r4 + 0x7c) & 0xfd | (byte)((unaff_r6 & 1) << 1);
    if (2 < uVar10) goto LAB_0c3d98fe;
  }
  if (*(char *)(unaff_r9 + 8) != '6') {
    return;
  }
LAB_0c3d98fe:
  *(undefined1 *)(unaff_r7 + 0x1b) = 0x36;
  func_0x0c3c8c60(unaff_r7 + 0x18);
  return;
}


