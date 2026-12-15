// FUN_0c333d0c @ 0xc333d0c  (thumb)

int FUN_0c333d0c(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  int *piStack_30;
  uint auStack_2c [2];
  
  puVar9 = *(undefined4 **)(param_1 + 0x20);
  iVar2 = FUN_0c3302a4(puVar9[1]);
  if (iVar2 == 0) {
    uVar15 = *(uint *)(param_1 + 8);
    iVar13 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x1c) == 0 && *(int *)(param_1 + 0x18) == 0) {
      iVar13 = FUN_0c330228(param_2,*(int *)puVar9[1] +
                                    *(int *)(param_1 + 4) + 0x1a + (uint)*(ushort *)(param_1 + 0x24)
                            ,uVar15);
      iVar2 = 0;
      if (iVar13 != 0) {
        iVar2 = -10;
      }
      return iVar2;
    }
    uVar6 = *(uint *)(param_1 + 0x28);
    uVar7 = *(uint *)(param_1 + 0x2c);
    piVar12 = (int *)*puVar9;
    if ((uVar6 != 0 || uVar7 != 0) && (uVar15 != 0 || iVar13 != 0)) {
      bVar16 = false;
      do {
        pcVar4 = (code *)((undefined4 *)*piVar12)[2];
        iVar3 = (*pcVar4)(*(undefined4 *)*piVar12,pcVar4,uVar6,uVar7,&piStack_30);
        if (iVar3 != 0) {
          return iVar3;
        }
        puVar8 = (uint *)*piStack_30;
        if (bVar16) {
          iVar3 = -8;
          uVar6 = 8;
        }
        else {
          uVar6 = (uint)*(ushort *)(param_1 + 0x30);
          iVar3 = -uVar6;
        }
        uVar7 = piVar12[0x20] + iVar3;
        puVar10 = (undefined1 *)(uVar6 + (int)puVar8);
        iVar3 = -(uint)(uVar15 > uVar7) - iVar13;
        if ((uint)-iVar13 < (uint)(uVar15 <= uVar7)) {
          auStack_2c[0] = uVar15;
          iVar2 = FUN_0c330184(param_2,auStack_2c,iVar3);
          if (iVar2 != 0) {
LAB_0c333ee8:
            (**(code **)(*piVar12 + 0x24))(piStack_30);
            return -10;
          }
          if (puVar10 == (undefined1 *)0x0) goto LAB_0c333dfc;
          iVar13 = *(int *)(param_2 + 8);
          iVar2 = *(int *)(param_2 + 4) + iVar13;
          *(uint *)(param_2 + 8) = iVar13 + auStack_2c[0];
          if (((auStack_2c[0] == 0) ||
              (*(undefined1 *)(*(int *)(param_2 + 4) + iVar13) = *puVar10, auStack_2c[0] == 1)) ||
             (*(undefined1 *)(iVar2 + 1) = puVar10[1], auStack_2c[0] == 2)) goto LAB_0c333dfc;
          *(undefined1 *)(iVar2 + 2) = puVar10[2];
          uVar15 = auStack_2c[0];
          goto joined_r0x0c333dd0;
        }
        if (uVar7 != 0) {
          auStack_2c[0] = uVar7;
          iVar3 = FUN_0c330184(param_2,auStack_2c,iVar3);
          if (iVar3 != 0) goto LAB_0c333ee8;
          if (puVar10 != (undefined1 *)0x0) {
            iVar5 = *(int *)(param_2 + 8);
            *(uint *)(param_2 + 8) = iVar5 + auStack_2c[0];
            iVar3 = *(int *)(param_2 + 4) + iVar5;
            if (((auStack_2c[0] != 0) &&
                (*(undefined1 *)(*(int *)(param_2 + 4) + iVar5) = *puVar10, auStack_2c[0] != 1)) &&
               (*(undefined1 *)(iVar3 + 1) = puVar10[1], auStack_2c[0] != 2)) {
              *(undefined1 *)(iVar3 + 2) = puVar10[2];
              uVar6 = auStack_2c[0];
              while (uVar6 != 3) {
                uVar6 = uVar6 - 4;
                *(undefined1 *)(iVar3 + 3) = puVar10[3];
                if (((uVar6 == 0) || (*(undefined1 *)(iVar3 + 4) = puVar10[4], uVar6 == 1)) ||
                   (*(undefined1 *)(iVar3 + 5) = puVar10[5], uVar6 == 2)) break;
                puVar1 = puVar10 + 6;
                puVar10 = puVar10 + 4;
                *(undefined1 *)(iVar3 + 6) = *puVar1;
                iVar3 = iVar3 + 4;
              }
            }
          }
          bVar16 = uVar15 < uVar7;
          uVar15 = uVar15 - uVar7;
          iVar13 = iVar13 - (uint)bVar16;
          puVar8 = (uint *)*piStack_30;
        }
        uVar11 = puVar8[1];
        uVar14 = *puVar8;
        uVar7 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                uVar14 >> 0x18;
        uVar6 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                uVar11 >> 0x18;
        (**(code **)(*piVar12 + 0x24))();
        bVar16 = true;
      } while (uVar14 != 0 || uVar11 != 0);
    }
  }
  return iVar2;
joined_r0x0c333dd0:
  if (uVar15 == 3) {
LAB_0c333dfc:
    (**(code **)(*piVar12 + 0x24))(piStack_30);
    return 0;
  }
  uVar15 = uVar15 - 4;
  *(undefined1 *)(iVar2 + 3) = puVar10[3];
  if (((uVar15 == 0) || (*(undefined1 *)(iVar2 + 4) = puVar10[4], uVar15 == 1)) ||
     (*(undefined1 *)(iVar2 + 5) = puVar10[5], uVar15 == 2)) goto LAB_0c333dfc;
  puVar1 = puVar10 + 6;
  puVar10 = puVar10 + 4;
  *(undefined1 *)(iVar2 + 6) = *puVar1;
  iVar2 = iVar2 + 4;
  goto joined_r0x0c333dd0;
}


