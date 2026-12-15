// FUN_0c2f77ac @ 0xc2f77ac  (thumb)

undefined4 FUN_0c2f77ac(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iStack_40a8;
  int iStack_40a4;
  undefined1 auStack_4028 [16388];
  
  iVar12 = *(int *)(param_1 + 0x74);
  iVar13 = *(int *)(param_1 + 0x78);
  uVar6 = iVar13 - iVar12;
  if (0x80 < uVar6) {
    uVar6 = ((uVar6 - 1) + (uVar6 + 0x7f >> 7)) / (uVar6 + 0x7f >> 7);
  }
  uVar3 = uVar6 * 4 + 0xf;
  puVar2 = auStack_4028;
  *(undefined1 **)(param_1 + 0x80) = puVar2;
  *(undefined1 **)(param_1 + 0x84) = puVar2 + (uVar3 & 0xfffffff0);
  *(uint *)(param_1 + 0x88) = 0x400 - (uVar3 >> 4);
  if (iVar13 <= iVar12) {
    return 0;
  }
  uVar14 = 0;
  iVar15 = param_1 + 0xbc;
LAB_0c2f7812:
  iVar7 = iVar12 + uVar6;
  iVar10 = iVar13;
  if (iVar7 <= iVar13) {
    iVar10 = iVar7;
  }
  piVar8 = &iStack_40a8;
  *(int *)(param_1 + 0x74) = iVar12;
  *(int *)(param_1 + 0x78) = iVar10;
  iStack_40a8 = iVar10;
  iStack_40a4 = iVar12;
  do {
    func_0x0c596e18(puVar2,0,uVar6 * 4);
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(int *)(param_1 + 0x74) = iVar12;
    *(int *)(param_1 + 0x78) = iVar10;
    iVar1 = FUN_0c2f7754(param_1,uVar14);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x74);
      iVar12 = iVar1;
      if (iVar1 < *(int *)(param_1 + 0x78)) {
        do {
          piVar9 = *(int **)(*(int *)(param_1 + 0x80) + (iVar12 - iVar1) * 4);
          iVar1 = *(int *)(param_1 + 0x6c);
          if (piVar9 == (int *)0x0) {
LAB_0c2f7946:
            iVar1 = *(int *)(param_1 + 0xf8);
            if (0 < iVar1) goto LAB_0c2f794e;
LAB_0c2f7988:
            if (*(int *)(param_1 + 0x78) <= iVar12 + 1) break;
          }
          else {
            iVar11 = 0;
            do {
              while( true ) {
                iVar4 = *piVar9;
                if ((iVar11 != 0) && (iVar1 < iVar4)) {
                  FUN_0c2f70ac(param_1,iVar1,iVar12,iVar11,iVar4 - iVar1);
                  iVar4 = *piVar9;
                }
                iVar11 = iVar11 + piVar9[1] * 0x200;
                iVar1 = iVar11 - piVar9[2];
                if ((iVar1 != 0) && (*(int *)(param_1 + 0x6c) <= iVar4)) break;
LAB_0c2f78d2:
                piVar9 = (int *)piVar9[3];
                iVar1 = iVar4 + 1;
                if (piVar9 == (int *)0x0) goto LAB_0c2f7942;
              }
              uVar3 = iVar1 >> 9;
              if (*(int *)(param_1 + 0xa8) << 0x1e < 0) {
                cVar5 = (char)uVar3;
                if ((int)(uVar3 << 0x17) < 0) {
                  cVar5 = -1 - cVar5;
                }
                iVar1 = *(int *)(param_1 + 0xf8);
                if (iVar1 < 0) goto LAB_0c2f79d0;
LAB_0c2f7918:
                *(int *)(param_1 + 0xf8) = iVar1 + 1;
                *(short *)(iVar15 + iVar1 * 6) = (short)iVar4;
                iVar1 = iVar15 + iVar1 * 6;
                *(char *)(iVar1 + 4) = cVar5;
                *(undefined2 *)(iVar1 + 2) = 1;
                if (*(int *)(param_1 + 0xf8) == 10) {
                  (**(code **)(param_1 + 0xb4))(iVar12,10,iVar15,*(undefined4 *)(param_1 + 0xb8));
                  *(undefined4 *)(param_1 + 0xf8) = 0;
                  iVar4 = *piVar9;
                  goto LAB_0c2f78d2;
                }
              }
              else {
                uVar3 = uVar3 ^ iVar1 >> 0x1f;
                if (0xfe < (int)uVar3) {
                  uVar3 = 0xff;
                }
                iVar1 = *(int *)(param_1 + 0xf8);
                cVar5 = (char)uVar3;
                if (-1 < iVar1) goto LAB_0c2f7918;
LAB_0c2f79d0:
                *(char *)(*(int *)(param_1 + 0xac) + (iVar4 - *(int *)(param_1 + 0xb0) * iVar12)) =
                     cVar5;
              }
              iVar1 = *piVar9;
              piVar9 = (int *)piVar9[3];
              iVar1 = iVar1 + 1;
            } while (piVar9 != (int *)0x0);
LAB_0c2f7942:
            if (iVar11 == 0) goto LAB_0c2f7946;
            FUN_0c2f70ac(param_1,iVar1,iVar12,iVar11,*(int *)(param_1 + 0x70) - iVar1);
            iVar1 = *(int *)(param_1 + 0xf8);
            if (iVar1 < 1) goto LAB_0c2f7988;
LAB_0c2f794e:
            (**(code **)(param_1 + 0xb4))(iVar12,iVar1,iVar15,*(undefined4 *)(param_1 + 0xb8));
            *(undefined4 *)(param_1 + 0xf8) = 0;
            if (*(int *)(param_1 + 0x78) <= iVar12 + 1) break;
          }
          iVar1 = *(int *)(param_1 + 0x74);
          iVar12 = iVar12 + 1;
        } while( true );
      }
      piVar8 = piVar8 + -1;
      iVar12 = iVar10;
      if (piVar8 < &iStack_40a8) break;
    }
    else {
      if ((iVar1 != 0x40) || (iVar10 = iVar10 - iVar12 >> 1, iVar10 == 0)) {
        return 1;
      }
      piVar8[1] = iVar10 + iVar12;
      piVar8[2] = iVar12;
      piVar8 = piVar8 + 1;
      if (piVar8 < &iStack_40a8) break;
    }
    uVar14 = 1;
    iVar10 = *piVar8;
    puVar2 = *(undefined1 **)(param_1 + 0x80);
  } while( true );
  if (iVar13 <= iVar7) {
    return 0;
  }
  uVar14 = 1;
  puVar2 = *(undefined1 **)(param_1 + 0x80);
  iVar12 = iVar7;
  goto LAB_0c2f7812;
}


