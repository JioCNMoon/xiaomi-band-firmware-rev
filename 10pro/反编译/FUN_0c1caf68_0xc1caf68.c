// FUN_0c1caf68 @ 0xc1caf68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1caf68(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint unaff_r4;
  uint uVar8;
  uint uVar9;
  uint unaff_r5;
  int iVar10;
  int unaff_r6;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  int in_lr;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  longlong lVar17;
  
  do {
    uVar4 = param_3 * 8 + unaff_r11;
    iVar11 = unaff_r6 + (unaff_r5 | param_3 >> 0x1d) + (uint)CARRY4(param_3 * 8,unaff_r11);
    uVar5 = in_r12 + uVar4 * 5;
    if (param_2 < 0) {
      uVar12 = 100;
    }
    else {
      uVar12 = 0;
    }
    uVar13 = uVar12 + *(uint *)((int)unaff_r7 + 0x3c);
    uVar1 = param_1 - uVar13;
    uVar13 = (unaff_r4 -
             (*(int *)((int)unaff_r7 + 0x44) + (uint)CARRY4(uVar12,*(uint *)((int)unaff_r7 + 0x3c)))
             ) - (uint)(param_1 < uVar13);
    uVar8 = ((uVar1 & 0xfffff) + (uVar1 >> 0x14 | uVar13 * 0x1000 & 0xfffff) +
             (uVar13 * 0x10 >> 0xc) + (uVar13 >> 0x1c) + ((int)uVar13 >> 0x1f & 0x21U)) % 0x19 +
            ((int)uVar13 >> 0x1f & 0xffffffe8U);
    lVar17 = (ulonglong)(uVar1 - uVar8) * (ulonglong)unaff_r10;
    uVar12 = (uint)lVar17;
    iVar3 = unaff_r10 * ((uVar13 - ((int)uVar8 >> 0x1f)) - (uint)(uVar1 < uVar8)) +
            (uVar1 - uVar8) * -0x70a3d70b + (int)((ulonglong)lVar17 >> 0x20);
    if (iVar3 < 0) {
      bVar14 = 0xfffffffc < uVar12;
      uVar12 = uVar12 + 3;
      iVar3 = iVar3 + (uint)bVar14;
    }
    uVar12 = uVar12 >> 2 | iVar3 << 0x1e;
    uVar1 = uVar5 - uVar12;
    if (param_4 < 0) {
      uVar13 = 400;
    }
    else {
      uVar13 = 0;
    }
    uVar8 = uVar13 + *(uint *)(unaff_r7 + 7);
    uVar6 = unaff_r8 - uVar8;
    uVar8 = (unaff_r9 - (param_4 + (uint)CARRY4(uVar13,*(uint *)(unaff_r7 + 7)))) -
            (uint)(unaff_r8 < uVar8);
    uVar9 = ((uVar6 & 0xfffff) + (uVar6 >> 0x14 | uVar8 * 0x1000 & 0xfffff) + (uVar8 * 0x10 >> 0xc)
             + (uVar8 >> 0x1c) + ((int)uVar8 >> 0x1f & 0x21U)) % 0x19 +
            ((int)uVar8 >> 0x1f & 0xffffffe8U);
    lVar17 = (ulonglong)(uVar6 - uVar9) * (ulonglong)unaff_r10;
    uVar13 = (uint)lVar17;
    iVar10 = unaff_r10 * ((uVar8 - ((int)uVar9 >> 0x1f)) - (uint)(uVar6 < uVar9)) +
             (uVar6 - uVar9) * -0x70a3d70b + (int)((ulonglong)lVar17 >> 0x20);
    if (iVar10 < 0) {
      bVar14 = 0xfffffff0 < uVar13;
      uVar13 = uVar13 + 0xf;
      iVar10 = iVar10 + (uint)bVar14;
    }
    uVar6 = uVar13 >> 4 | iVar10 << 0x1c;
    uVar8 = uVar1 + uVar6;
    uVar13 = *(uint *)((int)unaff_r7 + 0x34) - uVar8;
    iVar11 = (*(int *)(unaff_r7 + 6) -
             ((((iVar11 + (iVar11 * 4 | uVar4 >> 0x1e) + (uint)CARRY4(uVar4,uVar4 * 4) +
                (in_lr >> 2) + (uint)CARRY4(in_r12,uVar4 * 5)) - (iVar3 >> 2)) -
              (uint)(uVar5 < uVar12)) + (iVar10 >> 4) + (uint)CARRY4(uVar1,uVar6))) -
             (uint)(*(uint *)((int)unaff_r7 + 0x34) < uVar8);
    uVar4 = *(uint *)((int)unaff_r7 + 0x4c);
    if (iVar11 < 0) {
      *(uint *)((int)unaff_r7 + 0x4c) = uVar4 - 1;
      *(uint *)(unaff_r7 + 9) = *(int *)(unaff_r7 + 9) - (uint)(uVar4 == 0);
    }
    else {
      uVar5 = (uint)((ulonglong)uVar4 * (ulonglong)unaff_r10);
      iVar3 = unaff_r10 * *(int *)(unaff_r7 + 9) + uVar4 * -0x70a3d70b +
              (int)((ulonglong)uVar4 * (ulonglong)unaff_r10 >> 0x20);
      if ((uVar4 & 3) == 0) {
        iVar10 = 0x16e;
      }
      else {
        iVar10 = 0x16d;
      }
      uVar1 = iVar3 + (0x147ae147 < uVar5) + 0x51eb851;
      uVar8 = uVar1 >> 2 | uVar5 << 0x1e;
      uVar4 = iVar3 + (0x147ae14f < uVar5) + 0x51eb851;
      uVar12 = uVar4 >> 4 | uVar5 << 0x1c;
      uVar4 = (iVar10 - (uint)(uVar8 < 0x28f5c29 &&
                              (uint)(0xf5c28f5c < (uVar5 + 0xeb851eb8 >> 2 | uVar1 * 0x40000000)) <=
                              uVar8 + 0xfd70a3d8)) +
              (uint)(uVar12 < 0xa3d70b &&
                    (uint)(0x3d70a3d6 < (uVar5 + 0xeb851eb0 >> 4 | uVar4 * 0x10000000)) <=
                    uVar12 - 0xa3d70a);
      iVar3 = (int)uVar4 >> 0x1f;
      if ((int)((iVar11 - iVar3) - (uint)(uVar13 < uVar4)) < 0 !=
          (SBORROW4(iVar11,iVar3) != SBORROW4(iVar11 - iVar3,(uint)(uVar13 < uVar4)))) break;
      uVar4 = *(uint *)((int)unaff_r7 + 0x4c);
      *(uint *)((int)unaff_r7 + 0x4c) = uVar4 + 1;
      *(uint *)(unaff_r7 + 9) = *(int *)(unaff_r7 + 9) + (uint)(0xfffffffe < uVar4);
    }
    uVar1 = *(uint *)((int)unaff_r7 + 0x4c) - 0x7b1;
    uVar12 = uVar1 & 3;
    uVar5 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x7b1);
    uVar4 = uVar5 & 0x80000000;
    *(uint *)(unaff_r7 + 8) = uVar5;
    if ((int)uVar4 < 0) {
      uVar4 = uVar12 - 1 | 0xfffffffc;
      uVar12 = uVar4 + 1;
      uVar4 = -(uint)(uVar4 != 0xffffffff);
    }
    param_1 = *(uint *)((int)unaff_r7 + 0x4c) - 0x76d;
    unaff_r4 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x76d);
    uVar5 = ((param_1 & 0xfffff) + (param_1 >> 0x14 | unaff_r4 * 0x1000 & 0xfffff) +
             (unaff_r4 * 0x10 >> 0xc) + (unaff_r4 >> 0x1c) + ((int)unaff_r4 >> 0x1f & 0x21U)) % 0x19
            + ((int)unaff_r4 >> 0x1f & 0xffffffe8U);
    lVar17 = (ulonglong)(param_1 - uVar5) * (ulonglong)unaff_r10;
    uVar13 = (uint)lVar17;
    iVar11 = unaff_r10 * ((unaff_r4 - ((int)uVar5 >> 0x1f)) - (uint)(param_1 < uVar5)) +
             (param_1 - uVar5) * -0x70a3d70b + (int)((ulonglong)lVar17 >> 0x20);
    if (iVar11 < 0) {
      bVar14 = 0xfffffffc < uVar13;
      uVar13 = uVar13 + 3;
      iVar11 = iVar11 + (uint)bVar14;
    }
    uVar13 = uVar13 >> 2;
    uVar5 = uVar13 | iVar11 << 0x1e;
    iVar3 = (iVar11 >> 2) * 3 + (uint)CARRY4(uVar5,uVar5) + (uint)CARRY4(uVar5 * 2,uVar5);
    *(uint *)((int)unaff_r7 + 0x3c) = param_1 + uVar13 * -100;
    *(uint *)((int)unaff_r7 + 0x44) =
         (unaff_r4 -
         ((iVar11 >> 2) +
         iVar3 + (iVar3 * 0x20 | uVar5 * 3 >> 0x1b) + (uint)CARRY4(uVar5 * 3,uVar13 * 0x60) +
         (uint)CARRY4(uVar5 * 99,uVar5))) - (uint)(param_1 < uVar13 * 100);
    unaff_r8 = *(uint *)((int)unaff_r7 + 0x4c) - 0x641;
    unaff_r9 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x641);
    uVar13 = ((unaff_r8 >> 0x14 | unaff_r9 * 0x1000 & 0xfffff) + (unaff_r8 & 0xfffff) +
              (unaff_r9 * 0x10 >> 0xc) + (unaff_r9 >> 0x1c) + ((int)unaff_r9 >> 0x1f & 0x21U)) %
             0x19 + ((int)unaff_r9 >> 0x1f & 0xffffffe8U);
    lVar17 = (ulonglong)(unaff_r8 - uVar13) * (ulonglong)unaff_r10;
    uVar5 = (uint)lVar17;
    iVar11 = unaff_r10 * ((unaff_r9 - ((int)uVar13 >> 0x1f)) - (uint)(unaff_r8 < uVar13)) +
             (unaff_r8 - uVar13) * -0x70a3d70b + (int)((ulonglong)lVar17 >> 0x20);
    if (iVar11 < 0) {
      bVar14 = 0xfffffff0 < uVar5;
      uVar5 = uVar5 + 0xf;
      iVar11 = iVar11 + (uint)bVar14;
    }
    uVar5 = uVar5 >> 4;
    uVar13 = uVar5 | iVar11 << 0x1c;
    *(uint *)(unaff_r7 + 7) = unaff_r8 + uVar5 * -400;
    uVar8 = ((int)uVar4 >> 0x1f) * -4;
    param_4 = (unaff_r9 -
              (((iVar11 >> 4) +
               (((iVar11 >> 4) * 3 + (uint)CARRY4(uVar13,uVar13) + (uint)CARRY4(uVar13 * 2,uVar13))
                * 8 | uVar13 * 3 >> 0x1d) + (uint)CARRY4(uVar13 * 0x18,uVar13)) * 0x10 |
              uVar13 * 0x19 >> 0x1c)) - (uint)(unaff_r8 < uVar5 * 400);
    uVar5 = uVar8 + uVar12;
    uVar13 = uVar1 - uVar5;
    in_lr = (*(int *)(unaff_r7 + 8) - (uVar4 + CARRY4(uVar8,uVar12))) - (uint)(uVar1 < uVar5);
    if (in_lr < 0) {
      bVar14 = 0xfffffffc < uVar13;
      uVar13 = uVar13 + 3;
      in_lr = in_lr + (uint)bVar14;
    }
    in_r12 = uVar13 >> 2 | in_lr << 0x1e;
    unaff_r11 = *(uint *)((int)unaff_r7 + 0x4c) - 0x7b2;
    param_2 = *(int *)((int)unaff_r7 + 0x44);
    unaff_r6 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x7b2);
    param_3 = unaff_r11 * 9;
    unaff_r5 = (unaff_r6 +
               (unaff_r6 * 8 | unaff_r11 >> 0x1d) + (uint)CARRY4(unaff_r11 * 8,unaff_r11)) * 8;
  } while( true );
  if (iVar11 < (int)(uint)(uVar13 < 0x1f)) {
    uVar2 = 0;
  }
  else {
    bVar14 = uVar13 < 0x1f;
    uVar13 = uVar13 - 0x1f;
    uVar4 = uVar4 - 0x151;
    iVar11 = iVar11 - (uint)bVar14;
    iVar3 = (int)uVar4 >> 0x1f;
    if ((int)((iVar11 - iVar3) - (uint)(uVar13 < uVar4)) < 0 ==
        (SBORROW4(iVar11,iVar3) != SBORROW4(iVar11 - iVar3,(uint)(uVar13 < uVar4)))) {
      bVar14 = uVar13 < uVar4;
      uVar13 = uVar13 - uVar4;
      iVar11 = (iVar11 - iVar3) - (uint)bVar14;
      if (iVar11 < (int)(uint)(uVar13 < 0x1f)) {
        uVar2 = 2;
      }
      else {
        iVar3 = iVar11 - (uint)(uVar13 < 0x1f);
        if (iVar3 < (int)(uint)(uVar13 - 0x1f < 0x1e)) {
          uVar2 = 3;
          uVar13 = uVar13 - 0x1f;
          iVar11 = iVar3;
        }
        else {
          iVar3 = iVar11 - (uint)(uVar13 < 0x3d);
          if (iVar3 < (int)(uint)(uVar13 - 0x3d < 0x1f)) {
            uVar2 = 4;
            uVar13 = uVar13 - 0x3d;
            iVar11 = iVar3;
          }
          else {
            iVar3 = iVar11 - (uint)(uVar13 < 0x5c);
            if (iVar3 < (int)(uint)(uVar13 - 0x5c < 0x1e)) {
              uVar2 = 5;
              uVar13 = uVar13 - 0x5c;
              iVar11 = iVar3;
            }
            else {
              iVar3 = iVar11 - (uint)(uVar13 < 0x7a);
              if (iVar3 < (int)(uint)(uVar13 - 0x7a < 0x1f)) {
                uVar2 = 6;
                uVar13 = uVar13 - 0x7a;
                iVar11 = iVar3;
              }
              else {
                iVar3 = iVar11 - (uint)(uVar13 < 0x99);
                if (iVar3 < (int)(uint)(uVar13 - 0x99 < 0x1f)) {
                  uVar2 = 7;
                  uVar13 = uVar13 - 0x99;
                  iVar11 = iVar3;
                }
                else {
                  iVar3 = iVar11 - (uint)(uVar13 < 0xb8);
                  if (iVar3 < (int)(uint)(uVar13 - 0xb8 < 0x1e)) {
                    uVar2 = 8;
                    uVar13 = uVar13 - 0xb8;
                    iVar11 = iVar3;
                  }
                  else {
                    iVar3 = iVar11 - (uint)(uVar13 < 0xd6);
                    if (iVar3 < (int)(uint)(uVar13 - 0xd6 < 0x1f)) {
                      uVar2 = 9;
                      uVar13 = uVar13 - 0xd6;
                      iVar11 = iVar3;
                    }
                    else {
                      iVar3 = iVar11 - (uint)(uVar13 < 0xf5);
                      if ((int)(uint)(uVar13 - 0xf5 < 0x1e) <= iVar3) {
                        bVar14 = uVar13 < 0x113;
                        uVar13 = uVar13 - 0x113;
                        lVar17 = (ulonglong)_FUN_0c1cb684 << 0x20;
                        iVar11 = iVar11 - (uint)bVar14;
                        goto LAB_0c1cb23a;
                      }
                      uVar2 = 10;
                      uVar13 = uVar13 - 0xf5;
                      iVar11 = iVar3;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar2 = 1;
    }
  }
  lVar17 = FUN_0c67de50(uVar2,0);
LAB_0c1cb23a:
  uVar15 = FUN_0c67de50(*(undefined4 *)((int)unaff_r7 + 0x4c),*(undefined4 *)(unaff_r7 + 9));
  puVar7 = *(undefined8 **)(unaff_r7 + 0x17);
  *puVar7 = uVar15;
  puVar7[1] = lVar17;
  uVar16 = FUN_0c67de50(uVar13 + 1,iVar11 + (uint)(0xfffffffe < uVar13));
  iVar11 = *(int *)(unaff_r7 + 0x17);
  *(undefined8 *)(iVar11 + 0x18) = unaff_r7[5];
  *(undefined8 *)(iVar11 + 0x20) = unaff_r7[4];
  *(undefined8 *)(iVar11 + 0x28) = unaff_r7[3];
  *(undefined8 *)(iVar11 + 0x30) = unaff_r7[2];
  *(undefined8 *)(iVar11 + 0x38) = unaff_r7[1];
  uVar15 = *unaff_r7;
  *(undefined8 *)(iVar11 + 0x10) = uVar16;
  *(undefined8 *)(iVar11 + 0x40) = uVar15;
  return 1;
}


