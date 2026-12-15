// FUN_0c3321b0 @ 0xc3321b0  (thumb)

int FUN_0c3321b0(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piStack_30;
  uint auStack_2c [2];
  
  puVar8 = *(undefined4 **)(param_1 + 0x20);
  iVar3 = FUN_0c3302a4(puVar8[1]);
  if (iVar3 == 0) {
    uVar13 = *(uint *)(param_1 + 0x18);
    uVar7 = *(uint *)(param_1 + 0x1c);
    uVar14 = *(uint *)(param_1 + 4);
    if (uVar13 == 0 && uVar7 == 0) {
      iVar4 = FUN_0c330228(param_2,*(ushort *)(param_1 + 0x24) + 0x1a + *(int *)puVar8[1],uVar14);
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = -10;
      }
      return iVar3;
    }
    piVar11 = (int *)*puVar8;
    if (uVar14 != 0) {
      bVar2 = false;
      do {
        pcVar5 = (code *)((undefined4 *)*piVar11)[2];
        iVar4 = (*pcVar5)(*(undefined4 *)*piVar11,pcVar5,uVar13,uVar7,&piStack_30);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = *piStack_30;
        if (bVar2) {
          puVar9 = (undefined1 *)(iVar4 + 8);
          uVar13 = piVar11[0x20] - 8;
        }
        else {
          uVar13 = *(uint *)(iVar4 + 8);
          uVar7 = *(uint *)(iVar4 + 0xc);
          *(uint *)(param_1 + 0x2c) =
               uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
          *(uint *)(param_1 + 0x28) =
               uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18;
          puVar9 = (undefined1 *)(iVar4 + 0x12);
          *(ushort *)(param_1 + 0x30) =
               (ushort)((*(ushort *)(iVar4 + 0x10) & 0xff) << 8) | *(ushort *)(iVar4 + 0x10) >> 8;
          if (param_3 != 0) {
            (**(code **)(*piVar11 + 0x24))();
            return 0;
          }
          uVar13 = piVar11[0x20] - 0x12;
        }
        if (uVar14 <= uVar13) {
          auStack_2c[0] = uVar14;
          iVar3 = FUN_0c330184(param_2,auStack_2c);
          if (iVar3 != 0) {
LAB_0c332382:
            (**(code **)(*piVar11 + 0x24))(piStack_30);
            return -10;
          }
          iVar4 = *(int *)(param_2 + 8);
          iVar3 = *(int *)(param_2 + 4) + iVar4;
          *(uint *)(param_2 + 8) = iVar4 + auStack_2c[0];
          if (((auStack_2c[0] == 0) ||
              (*(undefined1 *)(*(int *)(param_2 + 4) + iVar4) = *puVar9, auStack_2c[0] == 1)) ||
             (*(undefined1 *)(iVar3 + 1) = puVar9[1], auStack_2c[0] == 2)) goto LAB_0c33228a;
          *(undefined1 *)(iVar3 + 2) = puVar9[2];
          uVar13 = auStack_2c[0];
          goto joined_r0x0c33225c;
        }
        auStack_2c[0] = uVar13;
        if (uVar13 != 0) {
          iVar4 = FUN_0c330184(param_2,auStack_2c);
          if (iVar4 != 0) goto LAB_0c332382;
          iVar6 = *(int *)(param_2 + 8);
          *(uint *)(param_2 + 8) = iVar6 + auStack_2c[0];
          iVar4 = *(int *)(param_2 + 4) + iVar6;
          if (((auStack_2c[0] != 0) &&
              (*(undefined1 *)(*(int *)(param_2 + 4) + iVar6) = *puVar9, auStack_2c[0] != 1)) &&
             (*(undefined1 *)(iVar4 + 1) = puVar9[1], auStack_2c[0] != 2)) {
            *(undefined1 *)(iVar4 + 2) = puVar9[2];
            uVar7 = auStack_2c[0];
            while (uVar7 != 3) {
              uVar7 = uVar7 - 4;
              *(undefined1 *)(iVar4 + 3) = puVar9[3];
              if (((uVar7 == 0) || (*(undefined1 *)(iVar4 + 4) = puVar9[4], uVar7 == 1)) ||
                 (*(undefined1 *)(iVar4 + 5) = puVar9[5], uVar7 == 2)) break;
              puVar1 = puVar9 + 6;
              puVar9 = puVar9 + 4;
              *(undefined1 *)(iVar4 + 6) = *puVar1;
              iVar4 = iVar4 + 4;
            }
          }
        }
        uVar10 = ((uint *)*piStack_30)[1];
        uVar12 = *(uint *)*piStack_30;
        uVar14 = uVar14 - uVar13;
        uVar7 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                uVar12 >> 0x18;
        uVar13 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18;
        (**(code **)(*piVar11 + 0x24))();
        bVar2 = true;
      } while (uVar12 != 0 || uVar10 != 0);
    }
  }
  return iVar3;
joined_r0x0c33225c:
  if (uVar13 == 3) {
LAB_0c33228a:
    (**(code **)(*piVar11 + 0x24))(piStack_30);
    return 0;
  }
  uVar13 = uVar13 - 4;
  *(undefined1 *)(iVar3 + 3) = puVar9[3];
  if (((uVar13 == 0) || (*(undefined1 *)(iVar3 + 4) = puVar9[4], uVar13 == 1)) ||
     (*(undefined1 *)(iVar3 + 5) = puVar9[5], uVar13 == 2)) goto LAB_0c33228a;
  puVar1 = puVar9 + 6;
  puVar9 = puVar9 + 4;
  *(undefined1 *)(iVar3 + 6) = *puVar1;
  iVar3 = iVar3 + 4;
  goto joined_r0x0c33225c;
}


