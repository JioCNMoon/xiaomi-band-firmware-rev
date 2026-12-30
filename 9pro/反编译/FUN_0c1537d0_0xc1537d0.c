// FUN_0c1537d0 @ 0xc1537d0  (thumb)

uint FUN_0c1537d0(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint uVar14;
  int iVar15;
  uint *unaff_r9;
  uint uVar16;
  int iVar17;
  undefined8 *puVar18;
  uint *puVar19;
  undefined8 uVar20;
  uint *puStack_30;
  uint auStack_2c [2];
  
  while( true ) {
    bVar2 = false;
    iVar7 = *(int *)(param_2 + 0x18);
    iVar17 = (param_3 & *(uint *)(iVar7 + 0x20)) * -4 + -4;
    iVar8 = iVar7 + 0x38;
    uVar14 = *(uint *)(iVar7 + iVar17);
    puVar9 = (uint *)0x0;
    while (uVar14 != 0) {
      iVar7 = uVar14 + 0x1fffffff;
      unaff_r9 = (uint *)(iVar8 + iVar7 * 8);
      if (unaff_r9[1] == param_3) {
        if (-1 < (int)((uint)*(byte *)((int)unaff_r9 + 3) << 0x1d)) {
          return ((uint)*(byte *)((int)unaff_r9 + 3) << 0x1d) >> 0x1f;
        }
        if (puVar9 == (uint *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = (int)puVar9 - iVar8 >> 3;
        }
        puStack_30 = unaff_r9;
        iVar3 = FUN_0c152278(param_1,param_2,&puStack_30);
        puVar19 = puStack_30;
        if (iVar3 == 0) {
          iVar3 = *(int *)(param_2 + 0x18);
          if (puVar9 == (uint *)0x0) {
            *(uint *)(iVar3 + iVar17) = *puStack_30 & 0x3ffffff;
          }
          else {
            iVar8 = iVar3 + iVar8 * 8;
            *(uint *)(iVar8 + 0x38) = *(uint *)(iVar8 + 0x38) & 0xfc000000 | *puStack_30 & 0x3ffffff
            ;
          }
          *(int *)(iVar3 + 0x2c) = *(int *)(iVar3 + 0x2c) + 1;
          puVar10 = (undefined4 *)(iVar7 * 8 + *(int *)(param_2 + 0x1c));
          FUN_0c14c434(*(undefined4 *)(param_1 + 0x18),puVar10,*(byte *)((int)puStack_30 + 3) >> 2);
          FUN_0c14ae90(param_1,puVar19[1]);
          uVar14 = 0;
          puVar19[1] = 0;
          *(byte *)((int)puVar19 + 3) = *(byte *)((int)puVar19 + 3) & 3;
          *puVar10 = 0;
          puVar10[1] = 3;
          if ((int)*(uint *)(iVar3 + 0x2c) < 8) {
            return 1;
          }
          if (*(uint *)(iVar3 + 0x2c) < *(uint *)(iVar3 + 0x28) >> 1) {
            return 1;
          }
          iVar7 = *(int *)(param_2 + 0x18);
          uVar11 = (uint)*(byte *)(iVar7 + 0x18);
          if (uVar11 == 0) goto LAB_0c153936;
          uVar4 = 0x1290;
          while( true ) {
            while( true ) {
              FUN_0c064b8a(0x2c65dea0,uVar4,uVar14);
LAB_0c153936:
              uVar14 = uVar11;
              uVar16 = *(int *)(iVar7 + 0x28) - *(int *)(iVar7 + 0x2c);
              if ((int)uVar16 < 2) {
                uVar16 = 2;
              }
              if (uVar16 <= *(uint *)(iVar7 + 0x24)) break;
              uVar4 = 0x1294;
              uVar11 = uVar14;
            }
            uVar14 = *(int *)(iVar7 + 0x20) + 1;
            do {
              uVar12 = uVar14;
              uVar14 = uVar12 >> 1;
            } while (uVar16 <= uVar12 >> 1);
            iVar8 = FUN_0c14da68(param_1,(uVar12 + uVar16 * 2 + 0xe) * 4);
            if (iVar8 == 0) {
              return 1;
            }
            iVar15 = iVar8 + uVar12 * 4;
            FUN_0c14ac2e(iVar7 + 8);
            func_0x0c4349f0(iVar15,iVar7,0x38);
            iVar3 = *(int *)(param_1 + 0x18);
            piVar1 = (int *)(iVar3 + 0x50);
            iVar17 = *piVar1;
            *(int *)(iVar17 + 4) = iVar15 + 8;
            *(int *)(iVar15 + 8) = iVar17;
            *(int **)(iVar15 + 0xc) = piVar1;
            *(int *)(iVar3 + 0x50) = iVar15 + 8;
            func_0x0c4349c0(iVar8,0,uVar12 << 2);
            puVar13 = *(undefined8 **)(param_2 + 0x1c);
            iVar8 = iVar7 + 0x38;
            uVar11 = 0;
            puVar18 = puVar13;
            puVar9 = (uint *)(iVar15 + 0x38);
            for (uVar14 = 0; uVar14 < *(uint *)(iVar15 + 0x28); uVar14 = uVar14 + 1) {
              uVar5 = uVar11;
              puVar19 = puVar9;
              if (*(uint *)(iVar8 + 4) != 0) {
                puVar9[1] = *(uint *)(iVar8 + 4);
                *(byte *)((int)puVar9 + 3) =
                     *(byte *)((int)puVar9 + 3) & 3 | *(byte *)(iVar8 + 3) & 0xfc;
                iVar17 = (*(uint *)(iVar8 + 4) & uVar12 - 1) * -4 + -4;
                puVar19 = puVar9 + 2;
                *puVar9 = *puVar9 & 0xfc000000 | *(uint *)(iVar15 + iVar17) & 0x3ffffff;
                uVar5 = uVar11 + 1;
                *(uint *)(iVar15 + iVar17) = uVar5;
                puVar13[uVar11] = *puVar18;
              }
              iVar8 = iVar8 + 8;
              puVar18 = puVar18 + 1;
              uVar11 = uVar5;
              puVar9 = puVar19;
            }
            if (*(uint *)(iVar15 + 0x28) - *(int *)(iVar15 + 0x2c) == uVar11) break;
            uVar14 = 0;
            uVar4 = 0x12b9;
          }
          *(uint *)(iVar15 + 0x20) = uVar12 - 1;
          *(uint *)(iVar15 + 0x24) = uVar16;
          *(uint *)(iVar15 + 0x28) = uVar11;
          *(undefined4 *)(iVar15 + 0x2c) = 0;
          *(int *)(param_2 + 0x18) = iVar15;
          FUN_0c14ad84(param_1,iVar7 + ~*(uint *)(iVar7 + 0x20) * 4);
          iVar7 = FUN_0c14e1ae(param_1,*(undefined4 *)(param_2 + 0x1c),uVar16 << 3);
          if (iVar7 == 0) {
            return 1;
          }
          *(int *)(param_2 + 0x1c) = iVar7;
          return 1;
        }
        return 0xffffffff;
      }
      bVar2 = true;
      puVar9 = unaff_r9;
      uVar14 = *(uint *)(iVar8 + iVar7 * 8) & 0x3ffffff;
    }
    if (bVar2) {
      puStack_30 = unaff_r9;
    }
    if (-1 < (int)((uint)*(byte *)(param_2 + 5) << 0x1d)) {
      return 1;
    }
    if (-1 < (int)((uint)*(byte *)(param_2 + 5) << 0x1c)) {
      iVar7 = *(int *)((uint)*(ushort *)(param_2 + 6) * 0x18 +
                       *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 0x14);
      if ((iVar7 != 0) && (pcVar6 = *(code **)(iVar7 + 8), pcVar6 != (code *)0x0)) {
        uVar14 = (*pcVar6)(param_1,pcVar6,param_2,0xffffffff,param_3);
        return uVar14;
      }
      return 1;
    }
    uVar20 = FUN_0c14beec(param_1,auStack_2c,param_3);
    if ((int)uVar20 == 0) {
      return 1;
    }
    if (*(uint *)(param_2 + 0x30) <= auStack_2c[0]) break;
    if ((*(short *)(param_2 + 6) != 2) && (*(short *)(param_2 + 6) != 8)) {
      return 0;
    }
    if (auStack_2c[0] == *(uint *)(param_2 + 0x30) - 1) {
      puVar10 = (undefined4 *)(*(int *)(param_2 + 0x2c) + auStack_2c[0] * 8);
      FUN_0c14c0d0(param_1,(int)((ulonglong)uVar20 >> 0x20),*puVar10,puVar10[1]);
      *(uint *)(param_2 + 0x30) = auStack_2c[0];
      return 1;
    }
    iVar7 = FUN_0c1534f8(param_1,param_2);
    if (iVar7 != 0) {
      return 0xffffffff;
    }
  }
  return 1;
}


