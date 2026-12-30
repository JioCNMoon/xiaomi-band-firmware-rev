// FUN_0c60651a @ 0xc60651a  (thumb)

undefined4 FUN_0c60651a(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  byte bVar4;
  byte bVar5;
  longlong lVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint *puVar13;
  uint *unaff_r4;
  int unaff_r5;
  int iVar14;
  uint uVar15;
  int iVar16;
  char *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar17;
  uint uVar18;
  undefined4 in_r12;
  int iVar19;
  int in_lr;
  int iVar20;
  int iVar21;
  
  lVar6 = CONCAT44(in_r12,param_4);
  do {
    lVar3 = lVar6;
    if (in_lr <= unaff_r8) goto LAB_0c6064f6;
    do {
      uVar11 = (undefined4)((ulonglong)lVar6 >> 0x20);
      lVar3 = CONCAT44(unaff_r5,uVar11);
      lVar2 = CONCAT44(unaff_r5,uVar11);
      *(int *)(param_2 + unaff_r8) = (int)lVar6;
      unaff_r5 = 0;
      unaff_r8 = unaff_r8 + 4;
      if (param_3 < unaff_r8) {
        if (unaff_r8 != param_3 * 2 && unaff_r8 + param_3 * -2 < 0 == SBORROW4(unaff_r8,param_3 * 2)
           ) {
          *(undefined4 *)(param_2 + unaff_r8) = uVar11;
          (**(code **)(unaff_r6 + 0xb0))();
          uVar11 = 0;
          iVar14 = 0;
          iVar9 = *unaff_r6 + -1;
          iVar17 = 0;
          iVar7 = unaff_r7[8];
          iVar10 = iVar9 * 4;
          goto LAB_0c606558;
        }
        in_lr = unaff_r8 - param_3;
        lVar3 = lVar2;
      }
      else {
        in_lr = 0;
      }
LAB_0c6064f6:
      uVar18 = (uint)((ulonglong)lVar3 >> 0x20);
      lVar2 = (ulonglong)*(uint *)((int)unaff_r4 + in_lr) *
              (ulonglong)*(uint *)(param_1 + (unaff_r8 - in_lr));
      uVar12 = (uint)((ulonglong)lVar2 >> 0x20);
      lVar6 = lVar2 + lVar3;
      unaff_r5 = unaff_r5 +
                 (uint)(CARRY4(uVar18,uVar12) ||
                       CARRY4(uVar18 + uVar12,(uint)CARRY4((uint)lVar3,(uint)lVar2)));
      in_lr = in_lr + 4;
    } while (param_3 < in_lr);
  } while( true );
LAB_0c606558:
  iVar20 = 0;
  iVar16 = 0;
  lVar6 = CONCAT44(iVar14,uVar11);
LAB_0c606566:
  uVar12 = (uint)((ulonglong)lVar6 >> 0x20);
  lVar3 = (ulonglong)*(uint *)((int)unaff_r4 + iVar20) *
          (ulonglong)*(uint *)(iVar7 + (iVar17 - iVar20));
  uVar18 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar2 = lVar3 + lVar6;
  uVar11 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar14 = iVar16 + (uint)(CARRY4(uVar12,uVar18) ||
                          CARRY4(uVar12 + uVar18,(uint)CARRY4((uint)lVar6,(uint)lVar3)));
  iVar20 = iVar20 + 4;
  if (iVar20 == iVar10 || iVar20 + iVar9 * -4 < 0 != SBORROW4(iVar20,iVar10)) goto code_r0x0c60658a;
  goto LAB_0c60658e;
code_r0x0c60658a:
  iVar16 = iVar14;
  lVar6 = lVar2;
  if (iVar20 <= iVar17) goto LAB_0c606566;
LAB_0c60658e:
  *(int *)(param_2 + iVar17) = (int)lVar2;
  iVar16 = 0;
  iVar17 = iVar17 + 4;
  if (iVar17 == iVar10 || iVar17 + iVar9 * -4 < 0 != SBORROW4(iVar17,iVar10)) goto LAB_0c606558;
  if (iVar17 == iVar9 * 8 || iVar17 + iVar9 * -8 < 0 != SBORROW4(iVar17,iVar9 * 8)) {
    iVar20 = iVar17 + iVar9 * -4;
    lVar6 = CONCAT44(iVar14,uVar11);
    goto LAB_0c606566;
  }
  *(undefined4 *)(param_2 + iVar17) = uVar11;
  (**(code **)(unaff_r6 + 0xb0))();
  uVar12 = unaff_r7[9];
  if ((int)uVar12 < 1) goto LAB_0c60663a;
  if ((uVar12 & 0xff) - 1 < 3) {
    uVar12 = 0;
    uVar18 = uVar12;
    goto LAB_0c6065fa;
  }
  uVar15 = 0;
  uVar18 = 0;
  puVar13 = unaff_r4;
  do {
    puVar8 = puVar13 + 2;
    uVar15 = uVar15 | *puVar13;
    uVar18 = uVar18 | puVar13[1];
    puVar13 = puVar8;
  } while (puVar8 != unaff_r4 + (uVar12 & 0xfe));
  uVar18 = uVar18 | uVar15;
  unaff_r7[0xb] = unaff_r7[0xb];
  if ((int)(unaff_r7[9] << 0x1f) < 0) {
    uVar12 = unaff_r7[9] & 0xfffffffe;
LAB_0c6065fa:
    uVar18 = uVar18 | unaff_r4[uVar12];
    bVar4 = (char)uVar12 + 1;
    if ((int)(char)bVar4 < (int)unaff_r7[9]) {
      bVar5 = (char)uVar12 + 2;
      uVar18 = uVar18 | unaff_r4[bVar4];
      if ((int)(char)bVar5 < (int)unaff_r7[9]) {
        uVar18 = uVar18 | unaff_r4[bVar5];
      }
    }
  }
  if (uVar18 == 0) {
    func_0x0c4c8980();
  }
  else {
    FUN_0c604328();
  }
LAB_0c60663a:
  iVar9 = unaff_r7[4];
  iVar17 = unaff_r7[8];
  uVar11 = 0;
  iVar10 = *unaff_r6 + -1;
  iVar20 = 0;
  iVar16 = 0;
  iVar7 = unaff_r7[6];
  unaff_r7[4] = iVar9 + iVar17;
  iVar14 = iVar10 * 4;
LAB_0c606654:
  iVar21 = 0;
  iVar19 = 0;
  lVar6 = CONCAT44(iVar20,uVar11);
LAB_0c606662:
  uVar18 = (uint)((ulonglong)lVar6 >> 0x20);
  lVar3 = (ulonglong)*(uint *)((int)unaff_r4 + iVar21) *
          (ulonglong)*(uint *)(iVar9 + iVar17 + (iVar16 - iVar21));
  uVar12 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar2 = lVar3 + lVar6;
  uVar11 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar20 = iVar19 + (uint)(CARRY4(uVar18,uVar12) ||
                          CARRY4(uVar18 + uVar12,(uint)CARRY4((uint)lVar6,(uint)lVar3)));
  iVar21 = iVar21 + 4;
  if (iVar21 == iVar14 || iVar21 + iVar10 * -4 < 0 != SBORROW4(iVar21,iVar14))
  goto code_r0x0c606686;
  goto LAB_0c60668a;
code_r0x0c606686:
  iVar19 = iVar20;
  lVar6 = lVar2;
  if (iVar16 < iVar21) {
LAB_0c60668a:
    *(int *)(iVar7 + iVar16) = (int)lVar2;
    iVar19 = 0;
    iVar16 = iVar16 + 4;
    if (iVar16 != iVar14 && iVar16 + iVar10 * -4 < 0 == SBORROW4(iVar16,iVar14)) {
      if (iVar16 != iVar10 * 8 && iVar16 + iVar10 * -8 < 0 == SBORROW4(iVar16,iVar10 * 8)) {
        *(undefined4 *)(iVar7 + iVar16) = uVar11;
        uVar11 = 0;
        (**(code **)(unaff_r6 + 0xb0))();
        iVar9 = 0;
        iVar14 = *unaff_r6 + -1;
        iVar16 = 0;
        iVar10 = unaff_r7[10];
        iVar17 = iVar14 * 4;
        goto LAB_0c6066c2;
      }
      iVar21 = iVar16 + iVar10 * -4;
      lVar6 = CONCAT44(iVar20,uVar11);
      goto LAB_0c606662;
    }
    goto LAB_0c606654;
  }
  goto LAB_0c606662;
LAB_0c6066c2:
  iVar19 = 0;
  iVar20 = 0;
  lVar6 = CONCAT44(iVar9,uVar11);
LAB_0c6066d0:
  uVar12 = (uint)((ulonglong)lVar6 >> 0x20);
  lVar3 = (ulonglong)*(uint *)((int)unaff_r4 + iVar19) *
          (ulonglong)*(uint *)(iVar10 + (iVar16 - iVar19));
  uVar18 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar2 = lVar3 + lVar6;
  uVar11 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar9 = iVar20 + (uint)(CARRY4(uVar12,uVar18) ||
                         CARRY4(uVar12 + uVar18,(uint)CARRY4((uint)lVar6,(uint)lVar3)));
  iVar19 = iVar19 + 4;
  if (iVar19 == iVar17 || iVar19 + iVar14 * -4 < 0 != SBORROW4(iVar19,iVar17))
  goto code_r0x0c6066f4;
  goto LAB_0c6066f8;
code_r0x0c6066f4:
  iVar20 = iVar9;
  lVar6 = lVar2;
  if (iVar16 < iVar19) {
LAB_0c6066f8:
    *(int *)(iVar7 + iVar16) = (int)lVar2;
    iVar20 = 0;
    iVar16 = iVar16 + 4;
    if (iVar16 != iVar17 && iVar16 + iVar14 * -4 < 0 == SBORROW4(iVar16,iVar17)) {
      if (iVar16 != iVar14 * 8 && iVar16 + iVar14 * -8 < 0 == SBORROW4(iVar16,iVar14 * 8)) {
        *(undefined4 *)(iVar7 + iVar16) = uVar11;
        (**(code **)(unaff_r6 + 0xb0))();
        FUN_0c604bec(unaff_r7[1],*unaff_r7,unaff_r7[10],unaff_r7[5]);
        FUN_0c604a14();
        if (0 < (int)unaff_r7[9]) {
          bVar4 = *(byte *)(unaff_r7 + 9);
          func_0x0c4c8db0(unaff_r7[8]);
          func_0x0c4c8db0(unaff_r7[4],unaff_r7[0xb],(uint)bVar4 << 2);
        }
        if (unaff_r7[7] != 0) {
          func_0x0c4c8db0(unaff_r7[3],unaff_r7[8],unaff_r7[7]);
        }
        if ((char)(*unaff_r6 << 1) < '\x01') {
          uVar11 = 0;
        }
        else {
          uVar18 = 0;
          puVar8 = (uint *)unaff_r7[8];
          puVar13 = puVar8 + (byte)(*unaff_r6 << 1);
          uVar12 = 0;
          do {
            uVar15 = *puVar8;
            puVar1 = puVar8 + 1;
            puVar8 = puVar8 + 2;
            uVar18 = uVar18 | uVar15;
            uVar12 = uVar12 | *puVar1;
          } while (puVar13 != puVar8);
          if (uVar12 == 0 && uVar18 == 0) {
            uVar11 = 0;
          }
          else {
            uVar11 = 1;
          }
        }
        return uVar11;
      }
      iVar19 = iVar16 + iVar14 * -4;
      lVar6 = CONCAT44(iVar9,uVar11);
      goto LAB_0c6066d0;
    }
    goto LAB_0c6066c2;
  }
  goto LAB_0c6066d0;
}


