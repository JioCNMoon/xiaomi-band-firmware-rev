// FUN_0c00e9d2 @ 0xc00e9d2  (thumb)

int FUN_0c00e9d2(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  uint *puVar10;
  byte *unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  undefined4 *puVar11;
  undefined1 unaff_r8;
  char unaff_r9;
  uint *puVar12;
  uint unaff_r10;
  int iVar13;
  int iVar14;
  int in_r12;
  int in_lr;
  int iVar15;
  uint uVar16;
  int in_stack_00000030;
  int *in_stack_00000038;
  undefined4 *in_stack_0000003c;
  ushort *puVar9;
  
  uVar3 = param_2 - in_lr;
  if ((int)uVar3 < 0) {
    return -4;
  }
  if (unaff_r9 < '\0') {
    unaff_r7 = uVar3;
    if (unaff_r10 != 1) {
      puVar12 = unaff_r5;
      do {
        if (uVar3 == 0) goto LAB_0c00ed18;
        bVar1 = *unaff_r4;
        if (bVar1 < 0xfc) {
          iVar5 = 1;
          iVar14 = 1;
          iVar13 = (int)(short)(ushort)bVar1;
          *(ushort *)puVar12 = (ushort)bVar1;
        }
        else {
          if (uVar3 == 1) goto LAB_0c00ed18;
          iVar5 = 2;
          iVar13 = (uint)bVar1 + (uint)unaff_r4[1] * 4;
          iVar14 = 2;
          *(ushort *)puVar12 = (ushort)iVar13;
        }
        uVar3 = uVar3 - iVar14;
        unaff_r4 = unaff_r4 + iVar5;
        unaff_r7 = unaff_r7 - (iVar14 + iVar13);
        puVar12 = (uint *)((int)puVar12 + 2);
        if ((int)uVar3 < iVar13) {
          return -4;
        }
      } while (puVar12 != (uint *)((int)unaff_r5 + unaff_r10 * 2 + -2));
      if ((int)unaff_r7 < 0) {
        return -4;
      }
    }
    if (param_3 == 0) goto LAB_0c00ea46;
    iVar5 = unaff_r6 + -0x80000000;
  }
  else {
    if (param_3 == 0) {
      unaff_r7 = uVar3 / unaff_r10;
      if (unaff_r7 * unaff_r10 - uVar3 != 0) {
        return -4;
      }
      uVar3 = unaff_r10 - 1;
      if (uVar3 != 0) {
        uVar2 = (ushort)unaff_r7;
        uVar16 = 0;
        if (2 < unaff_r10 - 2) {
          puVar12 = unaff_r5;
          do {
            puVar10 = puVar12 + 1;
            *puVar12 = unaff_r7 & 0xffff | (int)(short)uVar2 << 0x10;
            puVar12 = puVar10;
          } while (puVar10 != unaff_r5 + (uVar3 >> 1));
          uVar16 = uVar3 & 0xfffffffe;
          if (-1 < (int)(uVar3 * -0x80000000)) goto LAB_0c00ea46;
        }
        *(ushort *)((int)unaff_r5 + uVar16 * 2) = uVar2;
        if (((int)(uVar16 + 1) < (int)uVar3) &&
           (*(ushort *)((int)unaff_r5 + uVar16 * 2 + 2) = uVar2, (int)(uVar16 + 2) < (int)uVar3)) {
          *(ushort *)((int)unaff_r5 + uVar16 * 2 + 4) = uVar2;
        }
      }
LAB_0c00ea46:
      if (0x4fb < (int)unaff_r7) {
        return -4;
      }
      *(ushort *)((int)unaff_r5 + (unaff_r6 + 0x7fffffff) * 2) = (ushort)unaff_r7;
      goto LAB_0c00ea5a;
    }
    iVar5 = unaff_r10 + 0x80000000;
  }
  iVar5 = (iVar5 + -1) * 2;
  puVar12 = (uint *)((int)unaff_r5 + iVar5);
  if (uVar3 == 0) {
    *(ushort *)((int)unaff_r5 + iVar5) = 0xffff;
  }
  else {
    bVar1 = *unaff_r4;
    if (bVar1 < 0xfc) {
      iVar13 = 1;
      iVar14 = 1;
      iVar15 = (int)(short)(ushort)bVar1;
      *(ushort *)puVar12 = (ushort)bVar1;
    }
    else {
      if (uVar3 == 1) {
LAB_0c00ed18:
        *(ushort *)puVar12 = 0xffff;
        return -4;
      }
      iVar13 = 2;
      iVar15 = (uint)bVar1 + (uint)unaff_r4[1] * 4;
      iVar14 = 2;
      *(ushort *)puVar12 = (ushort)iVar15;
    }
    iVar4 = uVar3 - iVar14;
    if (iVar15 <= iVar4) {
      unaff_r4 = unaff_r4 + iVar13;
      if (unaff_r9 < '\0') {
        if (iVar15 + iVar14 <= (int)unaff_r7) goto LAB_0c00ea5a;
      }
      else if (unaff_r6 * iVar15 - iVar4 == 0 || unaff_r6 * iVar15 < iVar4) {
        iVar13 = unaff_r6 + -1;
        if ((iVar13 != 0) && (*(ushort *)unaff_r5 = (ushort)iVar15, iVar13 != 1)) {
          puVar7 = (ushort *)((int)unaff_r5 + 2);
          if ((puVar7 < (ushort *)((int)unaff_r5 + iVar5 + 2) &&
               iVar5 + iVar13 * -2 < 0 != SBORROW4(iVar5,iVar13 * 2)) || (unaff_r6 - 3U < 10)) {
            puVar10 = unaff_r5;
            do {
              puVar10 = (uint *)((int)puVar10 + 2);
              *(ushort *)puVar10 = (ushort)*puVar12;
            } while (puVar10 != (uint *)((int)unaff_r5 + unaff_r6 * 2 + -4));
          }
          else {
            uVar3 = *puVar12;
            uVar16 = unaff_r6 - 2;
            puVar8 = puVar7;
            do {
              puVar9 = puVar8 + 2;
              *(uint *)puVar8 = CONCAT22((ushort)uVar3,(ushort)uVar3);
              puVar8 = puVar9;
            } while (puVar9 != puVar7 + (uVar16 & 0xfffffffe));
            if ((uVar16 & 1) != 0) {
              *(ushort *)((int)unaff_r5 + (uVar16 | 1) * 2) = (ushort)*puVar12;
            }
          }
        }
LAB_0c00ea5a:
        if (in_stack_00000038 != (int *)0x0) {
          *in_stack_00000038 = (int)unaff_r4 - param_1;
        }
        if (in_stack_00000030 == 0) {
          puVar7 = (ushort *)((int)unaff_r5 + -2);
          puVar8 = puVar7 + unaff_r6;
          do {
            puVar7 = puVar7 + 1;
            unaff_r4 = unaff_r4 + (short)*puVar7;
          } while (puVar8 != puVar7);
        }
        else {
          puVar6 = (undefined4 *)(in_stack_00000030 + -4);
          puVar7 = (ushort *)((int)unaff_r5 + -2);
          puVar11 = puVar6 + unaff_r6;
          do {
            puVar6 = puVar6 + 1;
            *puVar6 = unaff_r4;
            puVar7 = puVar7 + 1;
            unaff_r4 = unaff_r4 + (short)*puVar7;
          } while (puVar11 != puVar6);
        }
        if (in_stack_0000003c != (undefined4 *)0x0) {
          *in_stack_0000003c = unaff_r4 + ((in_r12 + in_lr) - param_1);
        }
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = unaff_r8;
        }
        return unaff_r6;
      }
    }
  }
  return -4;
}


