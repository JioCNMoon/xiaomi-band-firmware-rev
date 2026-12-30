// FUN_0c606516 @ 0xc606516  (thumb)

undefined4 FUN_0c606516(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *puVar14;
  uint *unaff_r4;
  int unaff_r5;
  int iVar15;
  uint uVar16;
  int iVar17;
  char *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar18;
  uint uVar19;
  undefined4 in_r12;
  int iVar20;
  int in_lr;
  int iVar21;
  int iVar22;
  
  lVar5 = CONCAT44(in_r12,param_4);
  do {
    uVar12 = (undefined4)((ulonglong)lVar5 >> 0x20);
    lVar7 = CONCAT44(unaff_r5,uVar12);
    lVar2 = CONCAT44(unaff_r5,uVar12);
    if ((param_3 < in_lr) || (lVar6 = lVar5, unaff_r8 < in_lr)) {
      *(int *)(param_2 + unaff_r8) = (int)lVar5;
      unaff_r5 = 0;
      unaff_r8 = unaff_r8 + 4;
      if (param_3 < unaff_r8) {
        if (unaff_r8 != param_3 * 2 && unaff_r8 + param_3 * -2 < 0 == SBORROW4(unaff_r8,param_3 * 2)
           ) {
          *(undefined4 *)(param_2 + unaff_r8) = uVar12;
          (**(code **)(unaff_r6 + 0xb0))();
          uVar12 = 0;
          iVar15 = 0;
          iVar10 = *unaff_r6 + -1;
          iVar18 = 0;
          iVar8 = unaff_r7[8];
          iVar11 = iVar10 * 4;
LAB_0c606558:
          iVar21 = 0;
          iVar17 = 0;
          lVar5 = CONCAT44(iVar15,uVar12);
LAB_0c606566:
          uVar13 = (uint)((ulonglong)lVar5 >> 0x20);
          lVar2 = (ulonglong)*(uint *)((int)unaff_r4 + iVar21) *
                  (ulonglong)*(uint *)(iVar8 + (iVar18 - iVar21));
          uVar19 = (uint)((ulonglong)lVar2 >> 0x20);
          lVar7 = lVar2 + lVar5;
          uVar12 = (undefined4)((ulonglong)lVar7 >> 0x20);
          iVar15 = iVar17 + (uint)(CARRY4(uVar13,uVar19) ||
                                  CARRY4(uVar13 + uVar19,(uint)CARRY4((uint)lVar5,(uint)lVar2)));
          iVar21 = iVar21 + 4;
          if (iVar21 == iVar11 || iVar21 + iVar10 * -4 < 0 != SBORROW4(iVar21,iVar11)) break;
          goto LAB_0c60658e;
        }
        in_lr = unaff_r8 - param_3;
        lVar6 = lVar2;
      }
      else {
        in_lr = 0;
        lVar6 = lVar7;
      }
    }
    uVar19 = (uint)((ulonglong)lVar6 >> 0x20);
    lVar2 = (ulonglong)*(uint *)((int)unaff_r4 + in_lr) *
            (ulonglong)*(uint *)(param_1 + (unaff_r8 - in_lr));
    uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
    lVar5 = lVar2 + lVar6;
    unaff_r5 = unaff_r5 +
               (uint)(CARRY4(uVar19,uVar13) ||
                     CARRY4(uVar19 + uVar13,(uint)CARRY4((uint)lVar6,(uint)lVar2)));
    in_lr = in_lr + 4;
  } while( true );
  iVar17 = iVar15;
  lVar5 = lVar7;
  if (iVar21 <= iVar18) goto LAB_0c606566;
LAB_0c60658e:
  *(int *)(param_2 + iVar18) = (int)lVar7;
  iVar17 = 0;
  iVar18 = iVar18 + 4;
  if (iVar18 == iVar11 || iVar18 + iVar10 * -4 < 0 != SBORROW4(iVar18,iVar11)) goto LAB_0c606558;
  if (iVar18 == iVar10 * 8 || iVar18 + iVar10 * -8 < 0 != SBORROW4(iVar18,iVar10 * 8)) {
    iVar21 = iVar18 + iVar10 * -4;
    lVar5 = CONCAT44(iVar15,uVar12);
    goto LAB_0c606566;
  }
  *(undefined4 *)(param_2 + iVar18) = uVar12;
  (**(code **)(unaff_r6 + 0xb0))();
  uVar13 = unaff_r7[9];
  if ((int)uVar13 < 1) goto LAB_0c60663a;
  if ((uVar13 & 0xff) - 1 < 3) {
    uVar13 = 0;
    uVar19 = uVar13;
    goto LAB_0c6065fa;
  }
  uVar16 = 0;
  uVar19 = 0;
  puVar14 = unaff_r4;
  do {
    puVar9 = puVar14 + 2;
    uVar16 = uVar16 | *puVar14;
    uVar19 = uVar19 | puVar14[1];
    puVar14 = puVar9;
  } while (puVar9 != unaff_r4 + (uVar13 & 0xfe));
  uVar19 = uVar19 | uVar16;
  unaff_r7[0xb] = unaff_r7[0xb];
  if ((int)(unaff_r7[9] << 0x1f) < 0) {
    uVar13 = unaff_r7[9] & 0xfffffffe;
LAB_0c6065fa:
    uVar19 = uVar19 | unaff_r4[uVar13];
    bVar3 = (char)uVar13 + 1;
    if ((int)(char)bVar3 < (int)unaff_r7[9]) {
      bVar4 = (char)uVar13 + 2;
      uVar19 = uVar19 | unaff_r4[bVar3];
      if ((int)(char)bVar4 < (int)unaff_r7[9]) {
        uVar19 = uVar19 | unaff_r4[bVar4];
      }
    }
  }
  if (uVar19 == 0) {
    func_0x0c4c8980();
  }
  else {
    FUN_0c604328();
  }
LAB_0c60663a:
  iVar10 = unaff_r7[4];
  iVar18 = unaff_r7[8];
  uVar12 = 0;
  iVar11 = *unaff_r6 + -1;
  iVar21 = 0;
  iVar17 = 0;
  iVar8 = unaff_r7[6];
  unaff_r7[4] = iVar10 + iVar18;
  iVar15 = iVar11 * 4;
LAB_0c606654:
  iVar22 = 0;
  iVar20 = 0;
  lVar5 = CONCAT44(iVar21,uVar12);
LAB_0c606662:
  uVar19 = (uint)((ulonglong)lVar5 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)unaff_r4 + iVar22) *
          (ulonglong)*(uint *)(iVar10 + iVar18 + (iVar17 - iVar22));
  uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar7 = lVar2 + lVar5;
  uVar12 = (undefined4)((ulonglong)lVar7 >> 0x20);
  iVar21 = iVar20 + (uint)(CARRY4(uVar19,uVar13) ||
                          CARRY4(uVar19 + uVar13,(uint)CARRY4((uint)lVar5,(uint)lVar2)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar15 || iVar22 + iVar11 * -4 < 0 != SBORROW4(iVar22,iVar15))
  goto code_r0x0c606686;
  goto LAB_0c60668a;
code_r0x0c606686:
  iVar20 = iVar21;
  lVar5 = lVar7;
  if (iVar17 < iVar22) {
LAB_0c60668a:
    *(int *)(iVar8 + iVar17) = (int)lVar7;
    iVar20 = 0;
    iVar17 = iVar17 + 4;
    if (iVar17 != iVar15 && iVar17 + iVar11 * -4 < 0 == SBORROW4(iVar17,iVar15)) {
      if (iVar17 != iVar11 * 8 && iVar17 + iVar11 * -8 < 0 == SBORROW4(iVar17,iVar11 * 8)) {
        *(undefined4 *)(iVar8 + iVar17) = uVar12;
        uVar12 = 0;
        (**(code **)(unaff_r6 + 0xb0))();
        iVar10 = 0;
        iVar15 = *unaff_r6 + -1;
        iVar17 = 0;
        iVar11 = unaff_r7[10];
        iVar18 = iVar15 * 4;
        goto LAB_0c6066c2;
      }
      iVar22 = iVar17 + iVar11 * -4;
      lVar5 = CONCAT44(iVar21,uVar12);
      goto LAB_0c606662;
    }
    goto LAB_0c606654;
  }
  goto LAB_0c606662;
LAB_0c6066c2:
  iVar20 = 0;
  iVar21 = 0;
  lVar5 = CONCAT44(iVar10,uVar12);
LAB_0c6066d0:
  uVar13 = (uint)((ulonglong)lVar5 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)unaff_r4 + iVar20) *
          (ulonglong)*(uint *)(iVar11 + (iVar17 - iVar20));
  uVar19 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar7 = lVar2 + lVar5;
  uVar12 = (undefined4)((ulonglong)lVar7 >> 0x20);
  iVar10 = iVar21 + (uint)(CARRY4(uVar13,uVar19) ||
                          CARRY4(uVar13 + uVar19,(uint)CARRY4((uint)lVar5,(uint)lVar2)));
  iVar20 = iVar20 + 4;
  if (iVar20 == iVar18 || iVar20 + iVar15 * -4 < 0 != SBORROW4(iVar20,iVar18))
  goto code_r0x0c6066f4;
  goto LAB_0c6066f8;
code_r0x0c6066f4:
  iVar21 = iVar10;
  lVar5 = lVar7;
  if (iVar17 < iVar20) {
LAB_0c6066f8:
    *(int *)(iVar8 + iVar17) = (int)lVar7;
    iVar21 = 0;
    iVar17 = iVar17 + 4;
    if (iVar17 != iVar18 && iVar17 + iVar15 * -4 < 0 == SBORROW4(iVar17,iVar18)) {
      if (iVar17 != iVar15 * 8 && iVar17 + iVar15 * -8 < 0 == SBORROW4(iVar17,iVar15 * 8)) {
        *(undefined4 *)(iVar8 + iVar17) = uVar12;
        (**(code **)(unaff_r6 + 0xb0))();
        FUN_0c604bec(unaff_r7[1],*unaff_r7,unaff_r7[10],unaff_r7[5]);
        FUN_0c604a14();
        if (0 < (int)unaff_r7[9]) {
          bVar3 = *(byte *)(unaff_r7 + 9);
          func_0x0c4c8db0(unaff_r7[8]);
          func_0x0c4c8db0(unaff_r7[4],unaff_r7[0xb],(uint)bVar3 << 2);
        }
        if (unaff_r7[7] != 0) {
          func_0x0c4c8db0(unaff_r7[3],unaff_r7[8],unaff_r7[7]);
        }
        if ((char)(*unaff_r6 << 1) < '\x01') {
          uVar12 = 0;
        }
        else {
          uVar19 = 0;
          puVar9 = (uint *)unaff_r7[8];
          puVar14 = puVar9 + (byte)(*unaff_r6 << 1);
          uVar13 = 0;
          do {
            uVar16 = *puVar9;
            puVar1 = puVar9 + 1;
            puVar9 = puVar9 + 2;
            uVar19 = uVar19 | uVar16;
            uVar13 = uVar13 | *puVar1;
          } while (puVar14 != puVar9);
          if (uVar13 == 0 && uVar19 == 0) {
            uVar12 = 0;
          }
          else {
            uVar12 = 1;
          }
        }
        return uVar12;
      }
      iVar20 = iVar17 + iVar15 * -4;
      lVar5 = CONCAT44(iVar10,uVar12);
      goto LAB_0c6066d0;
    }
    goto LAB_0c6066c2;
  }
  goto LAB_0c6066d0;
}


