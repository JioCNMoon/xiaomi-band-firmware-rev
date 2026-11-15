//  @ 0xc42b7e0  (thumb)

int FUN_0c42b7e0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint unaff_r4;
  byte *unaff_r5;
  uint uVar8;
  uint uVar9;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r11;
  uint uVar10;
  uint uVar11;
  
  if (unaff_r4 < 0x75) {
    return param_1;
  }
  do {
    if (param_1 != 0) goto LAB_0c42b578;
LAB_0c42b762:
    *(undefined4 *)(unaff_r7 + 0x18) = 0xffffffff;
    while( true ) {
      if ((*(int *)(unaff_r7 + 0x50) < 1) || (*(int *)(unaff_r7 + 0x18) < 0)) {
        uVar4 = *(uint *)(unaff_r7 + 0x14) + *(uint *)(unaff_r7 + 8);
        iVar5 = *(int *)(unaff_r7 + 4) +
                (*(int *)(unaff_r7 + 0x14) >> 0x1f) +
                (uint)CARRY4(*(uint *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 8));
        iVar3 = *(int *)(unaff_r5 + 0x84);
        if ((int)((iVar3 - iVar5) - (uint)(*(uint *)(unaff_r5 + 0x80) < uVar4)) < 0 !=
            (SBORROW4(iVar3,iVar5) !=
            SBORROW4(iVar3 - iVar5,(uint)(*(uint *)(unaff_r5 + 0x80) < uVar4)))) {
          *(uint *)(unaff_r5 + 0x80) = uVar4;
          *(int *)(unaff_r5 + 0x84) = iVar5;
        }
        iVar3 = *(int *)(unaff_r7 + 0x14);
        *unaff_r5 = *unaff_r5 | 0x40;
        return iVar3;
      }
      iVar3 = unaff_r7 + 0x24;
      uVar4 = unaff_r7 + 0x20;
      func_0x0c3073f4();
      uVar8 = *(uint *)(unaff_r7 + 0x20);
      uVar10 = *(uint *)(unaff_r4 + 0xc0);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x24);
      if (((ulonglong)uVar10 * (ulonglong)uVar8 +
           CONCAT44(uVar10 * ((int)uVar8 >> 0x1f),*(undefined4 *)(unaff_r7 + 0x1c)) !=
           CONCAT44(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x10))) ||
         (uVar10 <= *(uint *)(unaff_r7 + 0x1c))) {
        iVar3 = *(int *)(unaff_r7 + 0x1c);
        uVar4 = uVar8;
        func_0x0c06b0e8(6,0x2c76bcfd,*(undefined4 *)(unaff_r7 + 0x10),
                        *(undefined4 *)(unaff_r7 + 0xc),uVar8,iVar3);
      }
      uVar10 = *(int *)(unaff_r7 + 0x50) + *(int *)(unaff_r7 + 0x1c);
      unaff_r6 = *(uint *)(unaff_r4 + 0xc0);
      *(uint *)(unaff_r7 + 0x20) = uVar8 + 1;
      if (uVar10 < unaff_r6) {
        uVar11 = (uint)((ulonglong)unaff_r6 * (ulonglong)uVar8);
        uVar9 = *(uint *)(unaff_r5 + 0x80);
        iVar5 = *(int *)(unaff_r5 + 0x84);
        iVar6 = unaff_r6 * ((int)uVar8 >> 0x1f) +
                (int)((ulonglong)unaff_r6 * (ulonglong)uVar8 >> 0x20);
        iVar7 = (iVar5 - iVar6) - (uint)(uVar9 < uVar11);
        if (iVar7 < 0 == (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(uVar9 < uVar11))))
        {
          uVar9 = uVar9 - uVar11;
        }
        else {
          uVar9 = 0;
        }
        if (unaff_r6 <= uVar9) {
          uVar9 = unaff_r6;
        }
        if (uVar9 < uVar10) {
          uVar9 = uVar10;
        }
        if (((int)uVar9 < 0) || ((int)unaff_r6 < (int)uVar9)) {
          func_0x0c30241c(0x2c6f156c,0xd22,unaff_r6,iVar7,uVar4,iVar3);
        }
        unaff_r8 = *(uint *)(unaff_r7 + 0x50);
        unaff_r6 = uVar9;
      }
      else {
        unaff_r8 = unaff_r6 - *(int *)(unaff_r7 + 0x1c);
      }
      if (((*(uint *)(unaff_r4 + 0xc0) != unaff_r8) || (*(int *)(unaff_r4 + 0x24) == 0)) ||
         (*(int *)(unaff_r4 + 4) != 0)) break;
      uVar1 = func_0x0c30bd24();
      *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
      puVar2 = (undefined4 *)func_0x0c2ff00a();
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
      }
LAB_0c42b638:
      if (-1 < *(int *)(unaff_r7 + 0x18)) {
LAB_0c42b5ba:
        unaff_r9 = unaff_r9 + unaff_r8;
        *(uint *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x50) - unaff_r8;
        uVar4 = *(uint *)(unaff_r7 + 0x10);
        *(uint *)(unaff_r7 + 0x10) = unaff_r8 + uVar4;
        *(uint *)(unaff_r7 + 0xc) =
             *(int *)(unaff_r7 + 0xc) + ((int)unaff_r8 >> 0x1f) + (uint)CARRY4(unaff_r8,uVar4);
        *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + unaff_r8;
      }
    }
    if (*(int *)(unaff_r4 + 0x20) == 0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      iVar3 = func_0x0c307b3a();
      func_0x0c46e8aa();
      func_0x0c4349f0(*(int *)(unaff_r7 + 0x1c) + iVar3,unaff_r9,unaff_r8);
      uVar1 = func_0x0c30bd24();
      *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
      func_0x0c307b8a();
      goto LAB_0c42b638;
    }
    unaff_r11 = (undefined4 *)func_0x0c2ff00a();
    if (unaff_r11 == (undefined4 *)0x0) {
      iVar3 = func_0x0c307442();
      if (iVar3 != 0) {
        unaff_r11 = (undefined4 *)func_0x0c2fefb2();
        *unaff_r11 = unaff_r5;
        unaff_r11[1] = uVar8 + 1;
        unaff_r11[3] = 0;
        unaff_r11[5] = 0;
        func_0x0c46e8aa();
LAB_0c42b578:
        if (0 < *(int *)(unaff_r4 + 0xdb8)) {
          if (100000000 < *(uint *)(unaff_r4 + 0xdbc)) {
            for (iVar3 = 1; iVar3 < *(int *)(unaff_r4 + 0xdb8); iVar3 = iVar3 + 1) {
              *(undefined4 *)(iVar3 * 0x1c + *(int *)(unaff_r4 + 0xdb4) + 8) = 0;
            }
            *(undefined4 *)(unaff_r4 + 0xdbc) = 0;
          }
          iVar3 = *(int *)(unaff_r4 + 0xdbc) + 1;
          *(int *)(unaff_r4 + 0xdbc) = iVar3;
          unaff_r11[2] = iVar3;
          unaff_r11[3] = 1;
        }
        unaff_r11[5] = 1;
        func_0x0c4349f0(unaff_r11[6] + *(int *)(unaff_r7 + 0x1c),unaff_r9,unaff_r8);
        unaff_r11[4] = unaff_r6;
        unaff_r11[5] = 0;
        goto LAB_0c42b5ba;
      }
      goto LAB_0c42b762;
    }
    if (unaff_r11[3] != 0) goto LAB_0c42b578;
    param_1 = func_0x0c307442();
  } while( true );
}


