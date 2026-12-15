// FUN_0c238428 @ 0xc238428  (thumb)

ulonglong FUN_0c238428(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined4 *in_stack_00000004;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar16 = FUN_0c21a550(param_1,param_2,*in_stack_00000004,in_stack_00000004[1],0);
  iVar5 = (int)(uVar16 >> 0x20);
  piVar2 = (int *)uVar16;
  if (iVar5 != 6) {
    iStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    iStack_40 = param_1;
    lVar17 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x11)
    ;
    uVar13 = (uint)((ulonglong)lVar17 >> 0x20);
    puVar3 = (undefined4 *)lVar17;
    if (puVar3 == (undefined4 *)0x0) {
      iVar10 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar10 + 0x88) == '\0') {
        *(undefined1 *)(iVar10 + 0x88) = 1;
        FUN_0c22c384(param_1,0x2cbf6e20);
        *(undefined1 *)(iVar10 + 0x88) = 0;
        uVar13 = extraout_r1_00;
        if (*(code **)(iVar10 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar10 + 0xdc))(param_1);
          uVar13 = extraout_r1_01;
        }
      }
      lVar17 = (ulonglong)uVar13 << 0x20;
      uStack_2c = 0xffffffff;
    }
    else {
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      *puVar3 = 1;
    }
    iStack_3c = (int)lVar17;
    uVar13 = piVar2[1] & 0x7fffffff;
    if (uVar13 != 0) {
      iVar4 = 0;
      iVar12 = 0;
      iVar10 = 0;
      do {
        cVar1 = *(char *)((int)piVar2 + 7);
        iVar7 = iVar10 + 1;
        if (cVar1 < '\0') {
          uVar8 = (uint)*(ushort *)((int)piVar2 + iVar10 * 2 + 0x10);
          if (uVar8 == 0x25) {
            if ((int)uVar13 <= iVar10 + 5) {
              if (iVar10 + 2 < (int)uVar13) {
                uVar14 = (uint)*(ushort *)((int)piVar2 + iVar10 * 2 + 0x12);
                goto LAB_0c2385ea;
              }
LAB_0c2385ca:
              if (iVar4 <= iVar12) goto LAB_0c2384e2;
              goto LAB_0c2384a2;
            }
            uVar14 = (uint)*(ushort *)((int)piVar2 + iVar10 * 2 + 0x12);
            if (uVar14 != 0x75) {
              if ((int)uVar13 <= iVar10 + 2) goto LAB_0c2385ca;
LAB_0c2385ea:
              uVar9 = uVar14 - 0x30;
              if (9 < uVar9) goto LAB_0c238552;
LAB_0c2385f4:
              uVar14 = (uint)*(ushort *)((int)piVar2 + (iVar10 + 10) * 2);
              goto LAB_0c238578;
            }
            uVar8 = (uint)*(ushort *)((int)piVar2 + iVar10 * 2 + 0x14);
            uVar14 = uVar8 - 0x30;
            if (uVar14 < 10) {
LAB_0c2386f6:
              uVar8 = (uint)*(ushort *)((int)piVar2 + (iVar10 + 0xb) * 2);
              goto LAB_0c238644;
            }
LAB_0c23861e:
            if (uVar8 - 0x41 < 6) {
              iVar6 = -0x37;
LAB_0c238636:
              uVar14 = uVar8 + iVar6;
              if (-1 < cVar1) goto LAB_0c23863e;
              goto LAB_0c2386f6;
            }
            if (uVar8 - 0x61 < 6) {
              iVar6 = -0x57;
              goto LAB_0c238636;
            }
LAB_0c238724:
            if (iVar10 + 2 < (int)uVar13) {
              if (-1 < cVar1) goto LAB_0c2385da;
              uVar14 = (uint)*(ushort *)((int)piVar2 + (iVar10 + 9) * 2);
              goto LAB_0c2385ea;
            }
LAB_0c238728:
            if (iVar4 <= iVar12) goto LAB_0c238604;
            if (iStack_30 != 0) {
              uVar8 = 0x25;
              goto LAB_0c23851a;
            }
            uVar8 = 0x25;
            goto LAB_0c2384a6;
          }
LAB_0c2384d4:
          if (iVar4 <= iVar12) goto LAB_0c2384e2;
          if (iStack_30 == 0) {
            if (0xff < (int)uVar8) goto LAB_0c2384e2;
            goto LAB_0c2384a6;
          }
LAB_0c23851a:
          *(short *)(iStack_3c + (iVar12 + 8) * 2) = (short)uVar8;
          iVar6 = iStack_3c;
LAB_0c2384b2:
          iStack_38 = iVar12 + 1;
          iVar10 = iVar7;
          iVar12 = iStack_38;
          iVar4 = iStack_34;
        }
        else {
          uVar8 = (uint)*(byte *)((int)piVar2 + iVar10 + 0x10);
          if (uVar8 == 0x25) {
            if ((int)uVar13 <= iVar10 + 5) {
              if (iVar10 + 2 < (int)uVar13) {
LAB_0c2385da:
                uVar14 = (uint)*(byte *)((int)piVar2 + iVar10 + 0x11);
                goto LAB_0c238548;
              }
              if (iVar12 < iVar4) goto LAB_0c2384a2;
LAB_0c238604:
              uVar8 = 0x25;
              goto LAB_0c2384e2;
            }
            uVar14 = (uint)*(byte *)((int)piVar2 + iVar10 + 0x11);
            if (uVar14 == 0x75) {
              uVar8 = (uint)*(byte *)((int)piVar2 + iVar10 + 0x12);
              uVar14 = uVar8 - 0x30;
              if (9 < uVar14) goto LAB_0c23861e;
LAB_0c23863e:
              uVar8 = (uint)*(byte *)((int)piVar2 + iVar10 + 0x13);
LAB_0c238644:
              uVar9 = uVar8 - 0x30;
              if (9 < uVar9) {
                if (uVar8 - 0x41 < 6) {
                  uVar9 = uVar8 - 0x37;
                }
                else {
                  if (5 < uVar8 - 0x61) goto LAB_0c238724;
                  uVar9 = uVar8 - 0x57;
                }
              }
              if (cVar1 < '\0') {
                uVar8 = (uint)*(ushort *)((int)piVar2 + (iVar10 + 0xc) * 2);
              }
              else {
                uVar8 = (uint)*(byte *)((int)piVar2 + iVar10 + 0x14);
              }
              uVar11 = uVar8 - 0x30;
              if (9 < uVar11) {
                if (uVar8 - 0x41 < 6) {
                  uVar11 = uVar8 - 0x37;
                }
                else {
                  if (5 < uVar8 - 0x61) goto LAB_0c238724;
                  uVar11 = uVar8 - 0x57;
                }
              }
              if (cVar1 < '\0') {
                uVar15 = (uint)*(ushort *)((int)piVar2 + (iVar10 + 0xd) * 2);
              }
              else {
                uVar15 = (uint)*(byte *)((int)piVar2 + iVar10 + 0x15);
              }
              uVar8 = uVar15 - 0x30;
              if (9 < uVar8) {
                if (uVar15 - 0x41 < 6) {
                  uVar8 = uVar15 - 0x37;
                }
                else {
                  if (5 < uVar15 - 0x61) goto LAB_0c238724;
                  uVar8 = uVar15 - 0x57;
                }
              }
              uVar8 = uVar8 | (uVar11 | (uVar9 | uVar14 << 4) << 4) << 4;
              iVar7 = iVar10 + 6;
              goto LAB_0c2384d4;
            }
            if ((int)uVar13 <= iVar10 + 2) goto LAB_0c2385ca;
LAB_0c238548:
            uVar9 = uVar14 - 0x30;
            if (9 < uVar9) {
LAB_0c238552:
              if (uVar14 - 0x41 < 6) {
                uVar9 = uVar14 - 0x37;
              }
              else {
                if (5 < uVar14 - 0x61) goto LAB_0c238728;
                uVar9 = uVar14 - 0x57;
              }
              if (cVar1 < '\0') goto LAB_0c2385f4;
            }
            uVar14 = (uint)*(byte *)((int)piVar2 + iVar10 + 0x12);
LAB_0c238578:
            uVar8 = uVar14 - 0x30;
            if (9 < uVar8) {
              if (uVar14 - 0x41 < 6) {
                uVar8 = uVar14 - 0x37;
              }
              else {
                if (5 < uVar14 - 0x61) goto LAB_0c238728;
                uVar8 = uVar14 - 0x57;
              }
            }
            uVar8 = uVar8 | uVar9 << 4;
            iVar7 = iVar10 + 3;
          }
          if (iVar12 < iVar4) {
LAB_0c2384a2:
            if (iStack_30 != 0) goto LAB_0c23851a;
LAB_0c2384a6:
            *(char *)(iStack_3c + iVar12 + 0x10) = (char)uVar8;
            iVar6 = iStack_3c + iVar12;
            goto LAB_0c2384b2;
          }
LAB_0c2384e2:
          FUN_0c22ea20(&iStack_40,uVar8);
          iVar6 = extraout_r1;
          iVar10 = iVar7;
          iVar12 = iStack_38;
          iVar4 = iStack_34;
        }
        lVar17 = CONCAT44(iVar6,iStack_3c);
        iStack_38 = iVar12;
        iStack_34 = iVar4;
      } while (iVar10 < (int)uVar13);
    }
    iStack_3c = (int)lVar17;
    if ((uVar16 < 0xfffffff500000000) || (iVar10 = *piVar2, *piVar2 = iVar10 + -1, 0 < iVar10 + -1))
    {
      uVar16 = FUN_0c212220(&iStack_40);
    }
    else {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)lVar17 >> 0x20),piVar2,iVar5);
      uVar16 = FUN_0c212220(&iStack_40);
    }
  }
  return uVar16;
}


