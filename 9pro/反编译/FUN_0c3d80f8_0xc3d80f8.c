// FUN_0c3d80f8 @ 0xc3d80f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3d80f8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uStack_34;
  
  uVar10 = *(ushort *)(param_1 + 0x18) & 0xfff8;
  if (((uVar10 == 0x1260) || ((*(ushort *)(param_1 + 0x18) & 0xffe0) == 0x1240)) ||
     (uVar10 == 0x1438)) {
    uVar1 = FUN_0c3d8060();
    for (iVar14 = *(int *)(param_1 + 0xc); iVar14 != param_1 + 8; iVar14 = *(int *)(iVar14 + 4)) {
      uVar11 = *(ushort *)(iVar14 + 8) & 0xfffffff8;
      uVar9 = *(ushort *)(iVar14 + 8) & 7;
      if (uVar11 == 0x1258) {
        iVar2 = uVar9 * 7;
        iVar5 = 0x2c754bd0;
LAB_0c3d8264:
        iVar2 = *(int *)(iVar5 + (iVar2 + uVar1) * 4);
      }
      else if (uVar11 == 0x1260) {
        if (uVar9 != 7) {
          iVar2 = uVar9 * 0xc;
          iVar5 = 0x2c754744;
          goto LAB_0c3d8264;
        }
LAB_0c3d831c:
        iVar2 = 0;
      }
      else {
        iVar2 = 0x200adbf6;
        if (uVar11 != 0x1438) {
          if (uVar11 == 0x1240) {
            if (0x3b < uVar1) {
              FUN_0c06b0e8(3,0x2c6b5196,0x2c69dc67,0x2c753f95,uVar1);
              iVar2 = 0x2c752bf2;
              goto LAB_0c3d8268;
            }
            iVar2 = 0x2c753708;
          }
          else if (uVar11 == 0x1248) {
            iVar2 = _FUN_0c3d835c;
            if (0xc < uVar1) {
              uVar8 = 0x2c753c84;
LAB_0c3d82f0:
              FUN_0c06b0e8(3,0x2c6b5196,0x2c69dc67,uVar8,uVar1);
              iVar2 = 0x2c62af8b;
              goto LAB_0c3d8268;
            }
          }
          else {
            if (uVar11 != 0x1250) goto LAB_0c3d831c;
            uVar8 = 0x2c753b8d;
            if (0x1e < uVar1) goto LAB_0c3d82f0;
            iVar2 = 0x2c753658;
          }
          iVar2 = *(int *)(iVar2 + uVar1 * 4);
        }
      }
LAB_0c3d8268:
      if ((iVar2 == *(int *)(param_1 + 0x20)) && (param_2 == 0)) {
        return;
      }
      if (*(code **)(iVar14 + 0x10) != (code *)0x0) {
        (**(code **)(iVar14 + 0x10))
                  (*(undefined4 *)(iVar14 + 0xc),*(undefined2 *)(iVar14 + 8),iVar2,1,
                   *(undefined4 *)(iVar14 + 0x18));
      }
    }
  }
  else {
    uVar1 = FUN_0c3d8060();
    uVar11 = *(uint *)(param_1 + 0x20);
    if ((uVar1 != uVar11) || (param_2 != 0)) {
      uStack_34 = *(undefined4 *)(param_1 + 0x1c);
      uVar8 = *(undefined4 *)(param_1 + 0x24);
      iVar5 = (int)uVar11 >> 8;
      iVar15 = (int)uVar1 >> 8;
      iVar2 = iVar5 * 100 + ((uVar11 & 0xff) * 100 >> 8);
      iVar12 = iVar15 * 100 + ((uVar1 & 0xff) * 100 >> 8);
      iVar14 = iVar12 + 6000;
      if (iVar2 <= iVar12) {
        iVar14 = iVar12;
      }
      iVar12 = iVar15 + 100;
      if (iVar5 <= iVar15) {
        iVar12 = iVar15;
      }
      for (iVar13 = *(int *)(param_1 + 0xc); iVar13 != param_1 + 8; iVar13 = *(int *)(iVar13 + 4)) {
        uVar9 = (uint)*(ushort *)(iVar13 + 8);
        uVar11 = (uVar9 << 0x14) >> 0x1c;
        if (((((uVar11 == 1) && (uVar6 = (uVar9 << 0x18) >> 0x1b, uVar6 - 3 < 2)) &&
             (*(uint *)(iVar13 + 0x14) != 0)) &&
            ((uVar7 = iVar12 - iVar5, uVar6 == 4 || (uVar7 = iVar14 - iVar2, uVar6 == 3)))) &&
           (uVar7 < *(uint *)(iVar13 + 0x14) / 10)) {
          return;
        }
        *(uint *)(param_1 + 0x20) = uVar1;
        uStack_34 = CONCAT22(uStack_34._2_2_,*(undefined2 *)(iVar13 + 8));
        uVar6 = uVar1;
        if (((uVar11 == 1) && ((uVar9 << 0x18) >> 0x1b == 1)) &&
           (iVar3 = FUN_0c2ea4f4(), iVar3 != 0)) {
          if (iVar15 == 0) {
            iVar3 = 0xc;
          }
          else {
            iVar3 = iVar15 + -0xc;
            if (iVar15 < 0xd) {
              iVar3 = iVar15;
            }
          }
          uVar6 = (uVar1 & 0xff) + iVar3 * 0x100;
        }
        uVar4 = FUN_0c3d4324(uVar6,*(undefined2 *)(iVar13 + 8));
        if (*(code **)(iVar13 + 0x10) != (code *)0x0) {
          (**(code **)(iVar13 + 0x10))
                    (*(undefined4 *)(iVar13 + 0xc),uStack_34,uVar4,uVar8,
                     *(undefined4 *)(iVar13 + 0x18));
        }
      }
    }
  }
  return;
}


