// FUN_0c2d834c @ 0xc2d834c  (thumb)

int FUN_0c2d834c(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int *piStack_30;
  uint auStack_2c [2];
  
  uVar2 = *(ushort *)(param_1 + 0x24);
  iVar10 = *(int *)(*(undefined4 **)(param_1 + 0x20))[1];
  uVar15 = *(uint *)(param_1 + 0x18);
  uVar7 = *(uint *)(param_1 + 0x1c);
  uVar9 = *(uint *)(param_1 + 4);
  if (uVar15 == 0 && uVar7 == 0) {
    if (uVar9 != 0) {
      auStack_2c[0] = uVar9;
      iVar4 = FUN_0c2d22dc(param_2,auStack_2c);
      if (iVar4 != 0) {
        return -10;
      }
      iVar8 = *(int *)(param_2 + 8);
      *(uint *)(param_2 + 8) = iVar8 + auStack_2c[0];
      iVar4 = *(int *)(param_2 + 4) + iVar8;
      if (auStack_2c[0] != 0) {
        iVar13 = uVar2 + 0x1a;
        *(undefined1 *)(*(int *)(param_2 + 4) + iVar8) = *(undefined1 *)(iVar10 + iVar13);
        iVar10 = iVar10 + iVar13;
        if ((auStack_2c[0] != 1) &&
           (*(undefined1 *)(iVar4 + 1) = *(undefined1 *)(iVar10 + 1), auStack_2c[0] != 2)) {
          *(undefined1 *)(iVar4 + 2) = *(undefined1 *)(iVar10 + 2);
          while (auStack_2c[0] != 3) {
            auStack_2c[0] = auStack_2c[0] - 4;
            *(undefined1 *)(iVar4 + 3) = *(undefined1 *)(iVar10 + 3);
            if (auStack_2c[0] == 0) {
              return 0;
            }
            *(undefined1 *)(iVar4 + 4) = *(undefined1 *)(iVar10 + 4);
            if (auStack_2c[0] == 1) {
              return 0;
            }
            *(undefined1 *)(iVar4 + 5) = *(undefined1 *)(iVar10 + 5);
            if (auStack_2c[0] == 2) {
              return 0;
            }
            puVar12 = (undefined1 *)(iVar10 + 6);
            iVar10 = iVar10 + 4;
            *(undefined1 *)(iVar4 + 6) = *puVar12;
            iVar4 = iVar4 + 4;
          }
        }
      }
    }
  }
  else {
    piVar11 = (int *)**(undefined4 **)(param_1 + 0x20);
    uVar16 = piVar11[0x20] - 8;
    if (uVar9 != 0) {
      bVar3 = false;
      do {
        pcVar5 = (code *)((undefined4 *)*piVar11)[2];
        iVar10 = (*pcVar5)(*(undefined4 *)*piVar11,pcVar5,uVar15,uVar7,&piStack_30);
        if (iVar10 != 0) {
          return iVar10;
        }
        iVar10 = *piStack_30;
        if (bVar3) {
          puVar12 = (undefined1 *)(iVar10 + 8);
        }
        else {
          uVar7 = *(uint *)(iVar10 + 8);
          uVar15 = *(uint *)(iVar10 + 0xc);
          *(uint *)(param_1 + 0x2c) =
               uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18;
          *(uint *)(param_1 + 0x28) =
               uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18;
          puVar12 = (undefined1 *)(iVar10 + 0x12);
          *(ushort *)(param_1 + 0x30) =
               (ushort)((*(ushort *)(iVar10 + 0x10) & 0xff) << 8) | *(ushort *)(iVar10 + 0x10) >> 8;
          if (param_3 != 0) {
            (**(code **)(*piVar11 + 0x28))();
            return 0;
          }
        }
        if (uVar9 <= uVar16) {
          auStack_2c[0] = uVar9;
          iVar10 = FUN_0c2d22dc(param_2,auStack_2c);
          if (iVar10 != 0) {
LAB_0c2d84c2:
            (**(code **)(*piVar11 + 0x28))(piStack_30);
            return -10;
          }
          iVar4 = *(int *)(param_2 + 8);
          *(uint *)(param_2 + 8) = iVar4 + auStack_2c[0];
          iVar10 = *(int *)(param_2 + 4) + iVar4;
          if (((auStack_2c[0] == 0) ||
              (*(undefined1 *)(*(int *)(param_2 + 4) + iVar4) = *puVar12, auStack_2c[0] == 1)) ||
             (*(undefined1 *)(iVar10 + 1) = puVar12[1], auStack_2c[0] == 2)) goto LAB_0c2d843c;
          *(undefined1 *)(iVar10 + 2) = puVar12[2];
          uVar15 = auStack_2c[0];
          goto joined_r0x0c2d840e;
        }
        auStack_2c[0] = uVar16;
        if (uVar16 != 0) {
          iVar10 = FUN_0c2d22dc(param_2,auStack_2c);
          if (iVar10 != 0) goto LAB_0c2d84c2;
          iVar4 = *(int *)(param_2 + 8);
          *(uint *)(param_2 + 8) = iVar4 + auStack_2c[0];
          iVar10 = *(int *)(param_2 + 4) + iVar4;
          if (((auStack_2c[0] != 0) &&
              (*(undefined1 *)(*(int *)(param_2 + 4) + iVar4) = *puVar12, auStack_2c[0] != 1)) &&
             (*(undefined1 *)(iVar10 + 1) = puVar12[1], auStack_2c[0] != 2)) {
            *(undefined1 *)(iVar10 + 2) = puVar12[2];
            uVar15 = auStack_2c[0];
            while (uVar15 != 3) {
              uVar15 = uVar15 - 4;
              *(undefined1 *)(iVar10 + 3) = puVar12[3];
              if (((uVar15 == 0) || (*(undefined1 *)(iVar10 + 4) = puVar12[4], uVar15 == 1)) ||
                 (*(undefined1 *)(iVar10 + 5) = puVar12[5], uVar15 == 2)) break;
              puVar1 = puVar12 + 6;
              puVar12 = puVar12 + 4;
              *(undefined1 *)(iVar10 + 6) = *puVar1;
              iVar10 = iVar10 + 4;
            }
          }
        }
        uVar9 = uVar9 - uVar16;
        uVar6 = *(uint *)*piStack_30;
        uVar14 = ((uint *)*piStack_30)[1];
        uVar15 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18;
        uVar7 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
        (**(code **)(*piVar11 + 0x28))();
        bVar3 = true;
      } while (uVar6 != 0 || uVar14 != 0);
    }
  }
  return 0;
joined_r0x0c2d840e:
  if (uVar15 == 3) {
LAB_0c2d843c:
    (**(code **)(*piVar11 + 0x28))(piStack_30);
    return 0;
  }
  uVar15 = uVar15 - 4;
  *(undefined1 *)(iVar10 + 3) = puVar12[3];
  if (((uVar15 == 0) || (*(undefined1 *)(iVar10 + 4) = puVar12[4], uVar15 == 1)) ||
     (*(undefined1 *)(iVar10 + 5) = puVar12[5], uVar15 == 2)) goto LAB_0c2d843c;
  puVar1 = puVar12 + 6;
  puVar12 = puVar12 + 4;
  *(undefined1 *)(iVar10 + 6) = *puVar1;
  iVar10 = iVar10 + 4;
  goto joined_r0x0c2d840e;
}


