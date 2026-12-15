// FUN_0c253414 @ 0xc253414  (thumb)

ulonglong FUN_0c253414(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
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
  
  uVar16 = FUN_0c21a550(param_1,param_2,*in_stack_00000004,in_stack_00000004[1],0);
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
        FUN_0c22c384(param_1,0x2cbf6e20);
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
          if (uVar6 != 0x25) goto LAB_0c25347e;
          if (iVar12 + 2 < (int)uVar10) {
            uVar10 = (uint)*(byte *)((int)piVar1 + iVar12 + 0x11);
            uVar11 = uVar10 - 0x30;
            if (uVar11 < 10) {
LAB_0c2534e0:
              uVar10 = (uint)*(byte *)((int)piVar1 + iVar12 + 0x12);
              goto LAB_0c2534e4;
            }
            if (uVar10 - 0x41 < 6) goto LAB_0c2535d6;
LAB_0c2534d0:
            if (uVar10 - 0x61 < 6) {
              uVar11 = uVar10 - 0x57;
              goto LAB_0c2534dc;
            }
          }
LAB_0c25357a:
          uVar18 = FUN_0c252ebc(param_1,0x2cbe2d00);
          uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar6 = (uint)uVar18;
          if ((int)uVar6 < 0) goto joined_r0x0c2536d0;
LAB_0c253506:
          iVar9 = iStack_34;
          iVar7 = iStack_38;
          iVar14 = iVar12 + 3;
          if ((int)uVar6 < 0x80) {
            if ((in_stack_00000008 == 0) &&
               (iVar4 = func_0x0c596668(0x2cbe2cc4,uVar6,0xb), iVar4 != 0)) {
              uVar6 = 0x25;
              iVar14 = iVar12 + 1;
            }
            goto LAB_0c253484;
          }
          if (0x1f < uVar6 - 0xc0) {
            if (uVar6 - 0xe0 < 0x10) {
              iVar9 = 1;
              iVar7 = 0x800;
              uVar6 = uVar6 & 0xf;
              goto LAB_0c2535ee;
            }
            if (uVar6 - 0xf0 < 8) {
              iVar9 = 2;
              iVar7 = 0x10000;
              uVar6 = uVar6 & 7;
              goto LAB_0c2535ee;
            }
LAB_0c2536c0:
            FUN_0c252ebc(param_1,0x2cbe2d14);
            uVar8 = extraout_r1_00;
joined_r0x0c2536d0:
            if ((0xfffffff4ffffffff < uVar16) &&
               (iVar12 = *piVar1, *piVar1 = iVar12 + -1, iVar12 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar8,piVar1,iVar5);
            }
            (**(code **)(*(int *)(iStack_40 + 0x10) + 4))
                      (*(int *)(iStack_40 + 0x10) + 0x10,iStack_3c);
            return 0x600000000;
          }
          iVar9 = 0;
          iVar7 = 0x80;
          uVar6 = uVar6 & 0x1f;
LAB_0c2535ee:
          iVar15 = (int)piVar1 + iVar12 * 2;
          iVar13 = iVar12 + (int)piVar1;
          iVar4 = iVar12 + 5;
          do {
            iVar14 = iVar4;
            uVar10 = piVar1[1] & 0x7fffffff;
            if (iVar14 + -2 < (int)uVar10) {
              if (*(char *)((int)piVar1 + 7) < '\0') {
                if (*(short *)(iVar15 + 0x16) != 0x25) goto LAB_0c2536aa;
                if (iVar14 < (int)uVar10) {
                  uVar10 = (uint)*(ushort *)(iVar15 + 0x18);
                  uVar11 = uVar10 - 0x30;
                  if (9 < uVar11) {
LAB_0c253618:
                    if (uVar10 - 0x41 < 6) {
                      iVar4 = -0x37;
                    }
                    else {
                      if (5 < uVar10 - 0x61) goto LAB_0c2536d6;
                      iVar4 = -0x57;
                    }
                    uVar11 = uVar10 + iVar4;
                    if (-1 < *(char *)((int)piVar1 + 7)) goto LAB_0c253630;
                  }
                  uVar10 = (uint)*(ushort *)((int)piVar1 + (iVar14 + 8) * 2);
                  goto LAB_0c253634;
                }
LAB_0c2536d6:
                uVar18 = FUN_0c252ebc(param_1,0x2cbe2d00);
                goto LAB_0c2536b2;
              }
              if (*(char *)(iVar13 + 0x13) != '%') goto LAB_0c2536aa;
              if ((int)uVar10 <= iVar14) goto LAB_0c2536d6;
              uVar10 = (uint)*(byte *)(iVar13 + 0x14);
              uVar11 = uVar10 - 0x30;
              if (9 < uVar11) goto LAB_0c253618;
LAB_0c253630:
              uVar10 = (uint)*(byte *)((int)piVar1 + iVar14 + 0x10);
LAB_0c253634:
              uVar3 = uVar10 - 0x30;
              if (9 < uVar3) {
                if (uVar10 - 0x41 < 6) {
                  uVar3 = uVar10 - 0x37;
                }
                else {
                  if (5 < uVar10 - 0x61) goto LAB_0c2536d6;
                  uVar3 = uVar10 - 0x57;
                }
              }
              uVar3 = uVar3 | uVar11 << 4;
            }
            else {
LAB_0c2536aa:
              uVar18 = FUN_0c252ebc(param_1,0x2cbe2d24);
LAB_0c2536b2:
              uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
              uVar3 = (uint)uVar18;
              if ((int)uVar3 < 0) goto joined_r0x0c2536d0;
            }
            if ((uVar3 & 0xc0) != 0x80) goto LAB_0c2536c0;
            uVar10 = uVar6 << 6;
            uVar6 = uVar3 & 0x3f | uVar10;
            iVar15 = iVar15 + 6;
            iVar13 = iVar13 + 3;
            iVar4 = iVar14 + 3;
          } while (iVar14 + 3 != iVar12 + 8 + iVar9 * 3);
          if ((((int)uVar6 < iVar7) || (0x10ffff < (int)uVar6)) || (uVar6 - 0xd800 < 0x800))
          goto LAB_0c2536c0;
          iVar14 = iVar14 + 1;
          iVar7 = iStack_38;
          iVar9 = iStack_34;
          if ((int)uVar6 < 0x10000) goto LAB_0c253484;
          if ((iStack_38 < iStack_34) && (iStack_30 != 0)) {
            *(short *)(iStack_3c + (iStack_38 + 8) * 2) = (short)(uVar6 - 0x10000 >> 10) + -0x2800;
            iStack_38 = iStack_38 + 1;
LAB_0c253750:
            uVar6 = (uVar3 & 0x3f | uVar10 & 0x3ff) + 0xdc00;
            iVar7 = iStack_38;
            iVar9 = iStack_34;
            goto LAB_0c253484;
          }
          uVar18 = FUN_0c22ea20(&iStack_40);
          uVar6 = (uint)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 == 0) goto LAB_0c253750;
LAB_0c25349a:
          lVar17 = CONCAT44(uVar6,iStack_3c);
          uVar10 = piVar1[1] & 0x7fffffff;
          iVar12 = iVar14;
          if ((int)uVar10 <= iVar14) goto LAB_0c253544;
        }
        uVar6 = (uint)*(ushort *)((int)piVar1 + iVar12 * 2 + 0x10);
        if (uVar6 == 0x25) {
          if ((int)uVar10 <= iVar12 + 2) goto LAB_0c25357a;
          uVar10 = (uint)*(ushort *)((int)piVar1 + iVar12 * 2 + 0x12);
          uVar11 = uVar10 - 0x30;
          if (9 < uVar11) {
            if (5 < uVar10 - 0x41) goto LAB_0c2534d0;
LAB_0c2535d6:
            uVar11 = uVar10 - 0x37;
LAB_0c2534dc:
            if (-1 < *(char *)((int)piVar1 + 7)) goto LAB_0c2534e0;
          }
          uVar10 = (uint)*(ushort *)((int)piVar1 + (iVar12 + 10) * 2);
LAB_0c2534e4:
          uVar6 = uVar10 - 0x30;
          if (9 < uVar6) {
            if (uVar10 - 0x41 < 6) {
              uVar6 = uVar10 - 0x37;
            }
            else {
              if (5 < uVar10 - 0x61) goto LAB_0c25357a;
              uVar6 = uVar10 - 0x57;
            }
          }
          uVar6 = uVar6 | uVar11 << 4;
          goto LAB_0c253506;
        }
LAB_0c25347e:
        iVar14 = iVar12 + 1;
        iVar7 = iStack_38;
        iVar9 = iStack_34;
LAB_0c253484:
        lVar17 = CONCAT44(uVar6,iStack_3c);
        if (iVar9 <= iVar7) {
LAB_0c253492:
          FUN_0c22ea20(&iStack_40);
          uVar6 = extraout_r1;
          goto LAB_0c25349a;
        }
        if (iStack_30 == 0) {
          if (uVar6 < 0x100) {
            iStack_38 = iVar7 + 1;
            *(char *)(iStack_3c + iVar7 + 0x10) = (char)uVar6;
            goto LAB_0c25349a;
          }
          goto LAB_0c253492;
        }
        iStack_38 = iVar7 + 1;
        *(short *)(iStack_3c + (iVar7 + 8) * 2) = (short)uVar6;
        uVar10 = piVar1[1] & 0x7fffffff;
        iVar12 = iVar14;
      } while (iVar14 < (int)uVar10);
    }
LAB_0c253544:
    iStack_3c = (int)lVar17;
    if ((0xfffffff4ffffffff < uVar16) && (iVar12 = *piVar1, *piVar1 = iVar12 + -1, iVar12 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)lVar17 >> 0x20),piVar1,iVar5);
    }
    uVar16 = FUN_0c212220(&iStack_40);
  }
  return uVar16;
}


