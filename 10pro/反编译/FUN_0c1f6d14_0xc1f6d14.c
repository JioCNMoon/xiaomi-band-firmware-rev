// FUN_0c1f6d14 @ 0xc1f6d14  (thumb)

ulonglong FUN_0c1f6d14(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint extraout_r1;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar16 = FUN_0c1bdc28(param_1,param_2,*in_stack_00000004,in_stack_00000004[1],0);
  iVar5 = (int)(uVar16 >> 0x20);
  piVar1 = (int *)uVar16;
  if (iVar5 != 6) {
    iStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    iStack_40 = param_1;
    lVar17 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x11)
    ;
    uVar10 = (uint)((ulonglong)lVar17 >> 0x20);
    puVar2 = (undefined4 *)lVar17;
    if (puVar2 == (undefined4 *)0x0) {
      iVar12 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar12 + 0x88) == '\0') {
        *(undefined1 *)(iVar12 + 0x88) = 1;
        FUN_0c1cfd50(param_1,0x2cb4f760);
        *(undefined1 *)(iVar12 + 0x88) = 0;
        uVar10 = extraout_r1_01;
        if (*(code **)(iVar12 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar12 + 0xdc))(param_1);
          uVar10 = extraout_r1_02;
        }
      }
      lVar17 = (ulonglong)uVar10 << 0x20;
      uStack_2c = 0xffffffff;
    }
    else {
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      *puVar2 = 1;
    }
    iStack_3c = (int)lVar17;
    uVar10 = piVar1[1] & 0x7fffffff;
    if (uVar10 != 0) {
      iVar12 = 0;
      do {
        while (-1 < *(char *)((int)piVar1 + 7)) {
          uVar6 = (uint)*(byte *)((int)piVar1 + iVar12 + 0x10);
          if (uVar6 != 0x25) goto LAB_0c1f6d7e;
          if (iVar12 + 2 < (int)uVar10) {
            uVar10 = (uint)*(byte *)((int)piVar1 + iVar12 + 0x11);
            uVar11 = uVar10 - 0x30;
            if (uVar11 < 10) {
LAB_0c1f6de0:
              uVar10 = (uint)*(byte *)((int)piVar1 + iVar12 + 0x12);
              goto LAB_0c1f6de4;
            }
            if (uVar10 - 0x41 < 6) goto LAB_0c1f6ee2;
LAB_0c1f6dd0:
            if (uVar10 - 0x61 < 6) {
              uVar11 = uVar10 - 0x57;
              goto LAB_0c1f6ddc;
            }
          }
LAB_0c1f6e86:
          uVar18 = FUN_0c1f67c8(param_1,0x2cb3b968);
          uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar6 = (uint)uVar18;
          if ((int)uVar6 < 0) goto joined_r0x0c1f6fe2;
LAB_0c1f6e06:
          iVar9 = iStack_34;
          iVar7 = iStack_38;
          iVar14 = iVar12 + 3;
          if ((int)uVar6 < 0x80) {
            if ((in_stack_00000008 == 0) &&
               (iVar3 = func_0x0c4c8538(0x2cb3b92c,uVar6,0xb), iVar3 != 0)) {
              uVar6 = 0x25;
              iVar14 = iVar12 + 1;
            }
            goto LAB_0c1f6d84;
          }
          if (0x1f < uVar6 - 0xc0) {
            if (uVar6 - 0xe0 < 0x10) {
              iVar9 = 1;
              iVar7 = 0x800;
              uVar6 = uVar6 & 0xf;
              goto LAB_0c1f6f00;
            }
            if (uVar6 - 0xf0 < 8) {
              iVar9 = 2;
              iVar7 = 0x10000;
              uVar6 = uVar6 & 7;
              goto LAB_0c1f6f00;
            }
LAB_0c1f6fd2:
            FUN_0c1f67c8(param_1,0x2cb3b97c);
            uVar8 = extraout_r1_00;
joined_r0x0c1f6fe2:
            if ((0xfffffff4ffffffff < uVar16) &&
               (iVar12 = *piVar1, *piVar1 = iVar12 + -1, iVar12 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar8,piVar1,iVar5);
            }
            (**(code **)(*(int *)(iStack_40 + 0x10) + 4))
                      (*(int *)(iStack_40 + 0x10) + 0x10,iStack_3c);
            return 0x600000000;
          }
          iVar9 = 0;
          iVar7 = 0x80;
          uVar6 = uVar6 & 0x1f;
LAB_0c1f6f00:
          iVar15 = (int)piVar1 + iVar12 * 2;
          iVar13 = iVar12 + (int)piVar1;
          iVar3 = iVar12 + 5;
          do {
            iVar14 = iVar3;
            uVar10 = piVar1[1] & 0x7fffffff;
            if (iVar14 + -2 < (int)uVar10) {
              if (*(char *)((int)piVar1 + 7) < '\0') {
                if (*(short *)(iVar15 + 0x16) != 0x25) goto LAB_0c1f6fbc;
                if (iVar14 < (int)uVar10) {
                  uVar10 = (uint)*(ushort *)(iVar15 + 0x18);
                  uVar11 = uVar10 - 0x30;
                  if (9 < uVar11) {
LAB_0c1f6f2a:
                    if (uVar10 - 0x41 < 6) {
                      iVar3 = -0x37;
                    }
                    else {
                      if (5 < uVar10 - 0x61) goto LAB_0c1f6fe8;
                      iVar3 = -0x57;
                    }
                    uVar11 = uVar10 + iVar3;
                    if (-1 < *(char *)((int)piVar1 + 7)) goto LAB_0c1f6f42;
                  }
                  uVar10 = (uint)*(ushort *)((int)piVar1 + (iVar14 + 8) * 2);
                  goto LAB_0c1f6f46;
                }
LAB_0c1f6fe8:
                uVar18 = FUN_0c1f67c8(param_1,0x2cb3b968);
                goto LAB_0c1f6fc4;
              }
              if (*(char *)(iVar13 + 0x13) != '%') goto LAB_0c1f6fbc;
              if ((int)uVar10 <= iVar14) goto LAB_0c1f6fe8;
              uVar10 = (uint)*(byte *)(iVar13 + 0x14);
              uVar11 = uVar10 - 0x30;
              if (9 < uVar11) goto LAB_0c1f6f2a;
LAB_0c1f6f42:
              uVar10 = (uint)*(byte *)((int)piVar1 + iVar14 + 0x10);
LAB_0c1f6f46:
              uVar4 = uVar10 - 0x30;
              if (9 < uVar4) {
                if (uVar10 - 0x41 < 6) {
                  uVar4 = uVar10 - 0x37;
                }
                else {
                  if (5 < uVar10 - 0x61) goto LAB_0c1f6fe8;
                  uVar4 = uVar10 - 0x57;
                }
              }
              uVar4 = uVar4 | uVar11 << 4;
            }
            else {
LAB_0c1f6fbc:
              uVar18 = FUN_0c1f67c8(param_1,0x2cb3b98c);
LAB_0c1f6fc4:
              uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
              uVar4 = (uint)uVar18;
              if ((int)uVar4 < 0) goto joined_r0x0c1f6fe2;
            }
            if ((uVar4 & 0xc0) != 0x80) goto LAB_0c1f6fd2;
            uVar10 = uVar6 << 6;
            uVar6 = uVar4 & 0x3f | uVar10;
            iVar15 = iVar15 + 6;
            iVar13 = iVar13 + 3;
            iVar3 = iVar14 + 3;
          } while (iVar14 + 3 != iVar12 + 8 + iVar9 * 3);
          if ((((int)uVar6 < iVar7) || (0x10ffff < (int)uVar6)) || (uVar6 - 0xd800 < 0x800))
          goto LAB_0c1f6fd2;
          iVar14 = iVar14 + 1;
          iVar7 = iStack_38;
          iVar9 = iStack_34;
          if ((int)uVar6 < 0x10000) goto LAB_0c1f6d84;
          if ((iStack_38 < iStack_34) && (iStack_30 != 0)) {
            *(short *)(iStack_3c + (iStack_38 + 8) * 2) = (short)(uVar6 - 0x10000 >> 10) + -0x2800;
            iStack_38 = iStack_38 + 1;
LAB_0c1f704c:
            uVar6 = (uVar4 & 0x3f | uVar10 & 0x3ff) + 0xdc00;
            iVar7 = iStack_38;
            iVar9 = iStack_34;
            goto LAB_0c1f6d84;
          }
          uVar18 = ActStrView(&iStack_40);
          uVar6 = (uint)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 == 0) goto LAB_0c1f704c;
LAB_0c1f6d9a:
          lVar17 = CONCAT44(uVar6,iStack_3c);
          uVar10 = piVar1[1] & 0x7fffffff;
          iVar12 = iVar14;
          if ((int)uVar10 <= iVar14) goto LAB_0c1f6e50;
        }
        uVar6 = (uint)*(ushort *)((int)piVar1 + iVar12 * 2 + 0x10);
        if (uVar6 == 0x25) {
          if ((int)uVar10 <= iVar12 + 2) goto LAB_0c1f6e86;
          uVar10 = (uint)*(ushort *)((int)piVar1 + iVar12 * 2 + 0x12);
          uVar11 = uVar10 - 0x30;
          if (9 < uVar11) {
            if (5 < uVar10 - 0x41) goto LAB_0c1f6dd0;
LAB_0c1f6ee2:
            uVar11 = uVar10 - 0x37;
LAB_0c1f6ddc:
            if (-1 < *(char *)((int)piVar1 + 7)) goto LAB_0c1f6de0;
          }
          uVar10 = (uint)*(ushort *)((int)piVar1 + (iVar12 + 10) * 2);
LAB_0c1f6de4:
          uVar6 = uVar10 - 0x30;
          if (9 < uVar6) {
            if (uVar10 - 0x41 < 6) {
              uVar6 = uVar10 - 0x37;
            }
            else {
              if (5 < uVar10 - 0x61) goto LAB_0c1f6e86;
              uVar6 = uVar10 - 0x57;
            }
          }
          uVar6 = uVar6 | uVar11 << 4;
          goto LAB_0c1f6e06;
        }
LAB_0c1f6d7e:
        iVar14 = iVar12 + 1;
        iVar7 = iStack_38;
        iVar9 = iStack_34;
LAB_0c1f6d84:
        lVar17 = CONCAT44(uVar6,iStack_3c);
        if (iVar9 <= iVar7) {
LAB_0c1f6d92:
          ActStrView(&iStack_40);
          uVar6 = extraout_r1;
          goto LAB_0c1f6d9a;
        }
        if (iStack_30 == 0) {
          if (uVar6 < 0x100) {
            iStack_38 = iVar7 + 1;
            *(char *)(iStack_3c + iVar7 + 0x10) = (char)uVar6;
            goto LAB_0c1f6d9a;
          }
          goto LAB_0c1f6d92;
        }
        iStack_38 = iVar7 + 1;
        *(short *)(iStack_3c + (iVar7 + 8) * 2) = (short)uVar6;
        uVar10 = piVar1[1] & 0x7fffffff;
        iVar12 = iVar14;
      } while (iVar14 < (int)uVar10);
    }
LAB_0c1f6e50:
    iStack_3c = (int)lVar17;
    if ((0xfffffff4ffffffff < uVar16) && (iVar12 = *piVar1, *piVar1 = iVar12 + -1, iVar12 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)lVar17 >> 0x20),piVar1,iVar5);
    }
    uVar16 = FUN_0c1b636c(&iStack_40);
  }
  return uVar16;
}


