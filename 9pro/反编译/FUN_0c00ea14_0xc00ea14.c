// FUN_0c00ea14 @ 0xc00ea14  (thumb)

uint FUN_0c00ea14(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  uint uVar7;
  uint *puVar8;
  byte *pbVar9;
  uint unaff_r4;
  byte *pbVar10;
  uint *unaff_r5;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint unaff_r8;
  uint *puVar15;
  int iVar16;
  int unaff_r11;
  int iVar17;
  uint uVar18;
  uint in_lr;
  int iVar19;
  uint uVar20;
  uint uStack00000000;
  int in_stack_00000030;
  int *in_stack_00000038;
  undefined4 *in_stack_0000003c;
  ushort *puVar6;
  
  uStack00000000 = unaff_r8 & 3;
  pbVar10 = (byte *)(param_1 + 1);
  uVar13 = param_2 - 1;
  uVar20 = uVar13;
  if (uStack00000000 == 1) {
    if (unaff_r11 == 0) {
      if ((uVar13 & 1) != 0) {
        return 0xfffffffc;
      }
      uVar12 = 2;
      uVar13 = (int)uVar13 >> 1;
      *(ushort *)unaff_r5 = (ushort)uVar13;
      uVar18 = 0;
      goto LAB_0c00ea46;
    }
    uVar7 = 2;
    uVar18 = 0;
    uVar12 = uVar7;
LAB_0c00eab4:
    puVar15 = (uint *)((int)unaff_r5 + uVar7);
    if (uVar20 == 0) {
      *(undefined2 *)((int)unaff_r5 + uVar7) = 0xffff;
    }
    else {
      bVar1 = *pbVar10;
      if (bVar1 < 0xfc) {
        iVar16 = 1;
        iVar17 = 1;
        iVar19 = (int)(short)(ushort)bVar1;
        *(ushort *)puVar15 = (ushort)bVar1;
      }
      else {
        if (uVar20 == 1) {
LAB_0c00ed18:
          *(ushort *)puVar15 = 0xffff;
          return 0xfffffffc;
        }
        iVar16 = 2;
        iVar19 = (uint)bVar1 + (uint)pbVar10[1] * 4;
        iVar17 = 2;
        *(ushort *)puVar15 = (ushort)iVar19;
      }
      iVar3 = uVar20 - iVar17;
      if (iVar19 <= iVar3) {
        pbVar10 = pbVar10 + iVar16;
        if (uStack00000000 == 0) {
          if (iVar19 + iVar17 <= (int)uVar13) goto LAB_0c00ea5a;
        }
        else if (uVar12 * iVar19 - iVar3 == 0 || (int)(uVar12 * iVar19) < iVar3) {
          iVar16 = uVar12 - 1;
          if ((iVar16 != 0) && (*(ushort *)unaff_r5 = (ushort)iVar19, iVar16 != 1)) {
            puVar11 = (ushort *)((int)unaff_r5 + 2);
            if ((puVar11 < (ushort *)((int)unaff_r5 + uVar7 + 2) &&
                 (int)(uVar7 + iVar16 * -2) < 0 != SBORROW4(uVar7,iVar16 * 2)) || (uVar12 - 3 < 10))
            {
              puVar8 = unaff_r5;
              do {
                puVar8 = (uint *)((int)puVar8 + 2);
                *(ushort *)puVar8 = (ushort)*puVar15;
              } while (puVar8 != (uint *)((int)unaff_r5 + uVar12 * 2 + -4));
            }
            else {
              uVar13 = *puVar15;
              uVar20 = uVar12 - 2;
              puVar5 = puVar11;
              do {
                puVar6 = puVar5 + 2;
                *(uint *)puVar5 = CONCAT22((ushort)uVar13,(ushort)uVar13);
                puVar5 = puVar6;
              } while (puVar6 != puVar11 + (uVar20 & 0xfffffffe));
              if ((uVar20 & 1) != 0) {
                *(ushort *)((int)unaff_r5 + (uVar20 | 1) * 2) = (ushort)*puVar15;
              }
            }
          }
LAB_0c00ea5a:
          if (in_stack_00000038 != (int *)0x0) {
            *in_stack_00000038 = (int)pbVar10 - param_1;
          }
          if (in_stack_00000030 == 0) {
            puVar11 = (ushort *)((int)unaff_r5 + -2);
            puVar5 = puVar11 + uVar12;
            do {
              puVar11 = puVar11 + 1;
              pbVar10 = pbVar10 + (short)*puVar11;
            } while (puVar5 != puVar11);
          }
          else {
            puVar4 = (undefined4 *)(in_stack_00000030 + -4);
            puVar11 = (ushort *)((int)unaff_r5 + -2);
            puVar14 = puVar4 + uVar12;
            do {
              puVar4 = puVar4 + 1;
              *puVar4 = pbVar10;
              puVar11 = puVar11 + 1;
              pbVar10 = pbVar10 + (short)*puVar11;
            } while (puVar14 != puVar4);
          }
          if (in_stack_0000003c != (undefined4 *)0x0) {
            *in_stack_0000003c = pbVar10 + (uVar18 - param_1);
          }
          if (param_4 != (undefined1 *)0x0) {
            *param_4 = (char)unaff_r8;
          }
          return uVar12;
        }
      }
    }
  }
  else {
    if (uStack00000000 == 2) {
      if (uVar13 == 0) {
LAB_0c00ed28:
        *(ushort *)unaff_r5 = 0xffff;
        return 0xfffffffc;
      }
      bVar1 = *(byte *)(param_1 + 1);
      if (bVar1 < 0xfc) {
        iVar16 = 1;
        iVar17 = (int)(short)(ushort)bVar1;
        *(ushort *)unaff_r5 = (ushort)bVar1;
      }
      else {
        if (uVar13 == 1) goto LAB_0c00ed28;
        iVar17 = (uint)bVar1 + (uint)*(byte *)(param_1 + 2) * 4;
        *(ushort *)unaff_r5 = (ushort)iVar17;
        iVar16 = 2;
      }
      uVar20 = uVar13 - iVar16;
      if ((int)uVar20 < iVar17) {
        return 0xfffffffc;
      }
      pbVar10 = pbVar10 + iVar16;
      uVar18 = 0;
      uVar12 = 2;
      uStack00000000 = 0;
      uVar13 = uVar20 - iVar17;
LAB_0c00eaa2:
      if (unaff_r11 != 0) {
        uVar7 = (uVar12 + 0x7fffffff) * 2;
        goto LAB_0c00eab4;
      }
    }
    else {
      if (uStack00000000 == 0) {
        uVar12 = 1;
        uVar18 = 0;
        goto LAB_0c00eaa2;
      }
      if (uVar13 == 0) {
        return 0xfffffffc;
      }
      bVar1 = *(byte *)(param_1 + 1);
      pbVar10 = (byte *)(param_1 + 2);
      uVar12 = bVar1 & 0x3f;
      if ((bVar1 & 0x3f) == 0) {
        return 0xfffffffc;
      }
      if (0x1680 < (uint)((ulonglong)unaff_r4 * (ulonglong)in_lr >> 0x27) * uVar12) {
        return 0xfffffffc;
      }
      uVar18 = bVar1 & 0x40;
      uVar20 = param_2 - 2;
      if ((bVar1 & 0x40) != 0) {
        if (uVar20 == 0) {
          return 0xfffffffc;
        }
        iVar16 = 0;
        pbVar9 = pbVar10;
        while( true ) {
          pbVar10 = pbVar9 + 1;
          uVar18 = (uint)*pbVar9;
          if (uVar18 != 0xff) break;
          uVar20 = uVar20 - 0xff;
          iVar16 = iVar16 + 0xfe;
          pbVar9 = pbVar10;
          if ((int)uVar20 < 1) {
            return 0xfffffffc;
          }
        }
        uVar20 = (uVar20 - 1) - uVar18;
        uVar18 = iVar16 + uVar18;
        if ((int)uVar20 < 0) {
          return 0xfffffffc;
        }
      }
      uStack00000000 = (uint)~(int)(char)bVar1 >> 0x1f;
      if ((char)bVar1 < 0) {
        uVar13 = uVar20;
        if (uVar12 != 1) {
          puVar15 = unaff_r5;
          do {
            if (uVar20 == 0) goto LAB_0c00ed18;
            bVar1 = *pbVar10;
            if (bVar1 < 0xfc) {
              iVar16 = 1;
              iVar19 = 1;
              iVar17 = (int)(short)(ushort)bVar1;
              *(ushort *)puVar15 = (ushort)bVar1;
            }
            else {
              if (uVar20 == 1) goto LAB_0c00ed18;
              iVar16 = 2;
              iVar17 = (uint)bVar1 + (uint)pbVar10[1] * 4;
              iVar19 = 2;
              *(ushort *)puVar15 = (ushort)iVar17;
            }
            uVar20 = uVar20 - iVar19;
            pbVar10 = pbVar10 + iVar16;
            uVar13 = uVar13 - (iVar19 + iVar17);
            puVar15 = (uint *)((int)puVar15 + 2);
            if ((int)uVar20 < iVar17) {
              return 0xfffffffc;
            }
          } while (puVar15 != (uint *)((int)unaff_r5 + uVar12 * 2 + -2));
          if ((int)uVar13 < 0) {
            return 0xfffffffc;
          }
        }
        goto LAB_0c00eaa2;
      }
      if (unaff_r11 != 0) {
        uVar7 = (uVar12 + 0x7fffffff) * 2;
        goto LAB_0c00eab4;
      }
      uVar13 = uVar20 / uVar12;
      if (uVar13 * uVar12 - uVar20 != 0) {
        return 0xfffffffc;
      }
      uVar20 = uVar12 - 1;
      if (uVar20 != 0) {
        uVar2 = (ushort)uVar13;
        uVar7 = 0;
        if (2 < uVar12 - 2) {
          puVar15 = unaff_r5;
          do {
            puVar8 = puVar15 + 1;
            *puVar15 = uVar13 & 0xffff | (int)(short)uVar2 << 0x10;
            puVar15 = puVar8;
          } while (puVar8 != unaff_r5 + (uVar20 >> 1));
          uVar7 = uVar20 & 0xfffffffe;
          if (-1 < (int)(uVar20 * -0x80000000)) goto LAB_0c00ea46;
        }
        *(ushort *)((int)unaff_r5 + uVar7 * 2) = uVar2;
        if (((int)(uVar7 + 1) < (int)uVar20) &&
           (*(ushort *)((int)unaff_r5 + uVar7 * 2 + 2) = uVar2, (int)(uVar7 + 2) < (int)uVar20)) {
          *(ushort *)((int)unaff_r5 + uVar7 * 2 + 4) = uVar2;
        }
      }
    }
LAB_0c00ea46:
    if ((int)uVar13 < 0x4fc) {
      *(ushort *)((int)unaff_r5 + (uVar12 + 0x7fffffff) * 2) = (ushort)uVar13;
      goto LAB_0c00ea5a;
    }
  }
  return 0xfffffffc;
}


