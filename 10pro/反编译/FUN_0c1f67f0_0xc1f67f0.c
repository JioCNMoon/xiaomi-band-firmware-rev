// FUN_0c1f67f0 @ 0xc1f67f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c1f67f0(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint extraout_r1;
  uint uVar6;
  undefined4 extraout_r1_00;
  undefined4 uVar7;
  undefined4 extraout_r1_01;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  undefined2 uStack_48;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar14 = FUN_0c1bdc28(param_1,param_2,*in_stack_00000004,in_stack_00000004[1],0);
  iVar5 = (int)(uVar14 >> 0x20);
  piVar3 = (int *)uVar14;
  if (iVar5 != 6) {
    uStack_34 = piVar3[1] & 0x7fffffff;
    uStack_38 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    iStack_40 = param_1;
    uVar15 = FUN_0c1d45b4(param_1);
    iVar9 = _FUN_0c1f6b90;
    uStack_3c = (uint)uVar15;
    if (uStack_3c == 0) {
      uStack_2c = 0xffffffff;
      uStack_34 = 0;
    }
    uVar8 = piVar3[1] & 0x7fffffff;
    if (uVar8 != 0) {
      iVar4 = 0;
      do {
        iVar13 = iVar4 + 1;
        if (*(char *)((int)piVar3 + 7) < '\0') {
          uVar11 = (uint)*(ushort *)((int)piVar3 + iVar4 * 2 + 0x10);
          if (uVar11 < 0x100) goto LAB_0c1f6850;
          if (uVar11 - 0xdc00 < 0x400) {
            FUN_0c1f67c8(param_1,0x2cb3b938);
            uVar7 = extraout_r1_01;
            goto LAB_0c1f6c50;
          }
          iVar12 = iVar9;
          if (uVar11 - 0xd800 < 0x400) {
            if (iVar13 < (int)uVar8) {
              uVar8 = (uint)*(ushort *)((int)piVar3 + iVar4 * 2 + 0x12);
              iVar13 = iVar4 + 2;
              if (uVar8 - 0xdc00 < 0x400) {
                uVar10 = (uVar11 & 0x3ff) << 10 | uVar8 & 0x3ff;
                uVar11 = uVar10 + 0x10000;
                bVar1 = *(byte *)(iVar9 + ((int)uVar11 >> 0x12));
                uVar8 = uStack_38 + 3;
                if ((int)uStack_34 < (int)uVar8) {
                  iVar4 = FUN_0c1d20bc(&iStack_40,uVar8,0);
                  if (iVar4 == 0) {
                    uVar8 = uStack_38 + 3;
                    goto LAB_0c1f6936;
                  }
                }
                else {
LAB_0c1f6936:
                  if (iStack_30 == 0) {
                    *(undefined2 *)(uStack_3c + uStack_38 + 0x10) = 0x4625;
                    *(byte *)(uStack_3c + uStack_38 + 0x10 + 2) = bVar1;
                    uStack_38 = uVar8;
                  }
                  else {
                    *(undefined4 *)(uStack_3c + (uStack_38 + 8) * 2) = 0x460025;
                    *(ushort *)(uStack_3c + (uStack_38 + 10) * 2) = (ushort)bVar1;
                    uStack_38 = uVar8;
                  }
                }
                bVar1 = *(byte *)(iVar9 + (uVar11 * 0x4000 >> 0x1e | 8));
                bVar2 = *(byte *)(iVar9 + ((uVar10 << 0x10) >> 0x1c));
                uVar8 = uStack_38 + 3;
                uStack_48 = CONCAT11(bVar1,0x25);
                if ((int)uStack_34 < (int)uVar8) {
                  iVar4 = FUN_0c1d20bc(&iStack_40,uVar8,0);
                  if (iVar4 != 0) goto LAB_0c1f699e;
                  uVar8 = uStack_38 + 3;
                }
                if (iStack_30 == 0) {
                  *(ushort *)(uStack_3c + uStack_38 + 0x10) = uStack_48;
                  *(byte *)(uStack_3c + uStack_38 + 0x10 + 2) = bVar2;
                  uStack_38 = uVar8;
                }
                else {
                  iVar4 = uStack_3c + uStack_38 * 2;
                  *(ushort *)(iVar4 + 0x12) = (ushort)bVar1;
                  *(ushort *)(iVar4 + 0x14) = (ushort)bVar2;
                  *(undefined2 *)(iVar4 + 0x10) = 0x25;
                  uStack_38 = uVar8;
                }
                goto LAB_0c1f699e;
              }
            }
            FUN_0c1f67c8(param_1,0x2cb3b94c);
            uVar7 = extraout_r1_00;
LAB_0c1f6c50:
            if ((0xfffffff4ffffffff < uVar14) &&
               (iVar9 = *piVar3, *piVar3 = iVar9 + -1, iVar9 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar7,piVar3,iVar5);
            }
            (**(code **)(*(int *)(iStack_40 + 0x10) + 4))
                      (*(int *)(iStack_40 + 0x10) + 0x10,uStack_3c);
            return 0x600000000;
          }
          uVar8 = uStack_38 + 3;
          if (uVar11 < 0x800) {
            uVar8 = (int)uVar11 >> 4;
            uVar10 = uVar11 & 0xf;
            goto LAB_0c1f6af0;
          }
          bVar1 = *(byte *)(iVar9 + ((int)uVar11 >> 0xc));
          if ((int)uStack_34 < (int)uVar8) {
            iVar4 = FUN_0c1d20bc(&iStack_40,uVar8,0);
            if (iVar4 != 0) goto LAB_0c1f699e;
            uVar8 = uStack_38 + 3;
          }
          if (iStack_30 == 0) {
            *(undefined2 *)(uStack_3c + uStack_38 + 0x10) = 0x4525;
            *(byte *)(uStack_3c + uStack_38 + 0x10 + 2) = bVar1;
            uStack_38 = uVar8;
          }
          else {
            *(undefined4 *)(uStack_3c + (uStack_38 + 8) * 2) = 0x450025;
            *(ushort *)(uStack_3c + (uStack_38 + 10) * 2) = (ushort)bVar1;
            uStack_38 = uVar8;
          }
LAB_0c1f699e:
          bVar1 = *(byte *)(iVar9 + ((uVar11 << 0x14) >> 0x1e | 8));
          bVar2 = *(byte *)(iVar9 + ((uVar11 << 0x16) >> 0x1c));
          uVar6 = uStack_38 + 3;
          uStack_48 = CONCAT11(bVar1,0x25);
          uVar8 = (int)uVar11 >> 4;
          if ((int)uStack_34 < (int)uVar6) {
            iVar4 = FUN_0c1d20bc(&iStack_40,uVar6,0);
            if (iVar4 == 0) {
              uVar6 = uStack_38 + 3;
              goto joined_r0x0c1f6ac8;
            }
            uVar10 = uVar11 & 0xf;
          }
          else {
joined_r0x0c1f6ac8:
            if (iStack_30 == 0) {
              *(ushort *)(uStack_3c + uStack_38 + 0x10) = uStack_48;
              *(byte *)(uStack_3c + uStack_38 + 0x10 + 2) = bVar2;
            }
            else {
              iVar4 = uStack_3c + uStack_38 * 2;
              *(ushort *)(iVar4 + 0x12) = (ushort)bVar1;
              *(ushort *)(iVar4 + 0x14) = (ushort)bVar2;
              *(undefined2 *)(iVar4 + 0x10) = 0x25;
            }
            uVar10 = uVar11 & 0xf;
            uStack_38 = uVar6;
          }
LAB_0c1f69ec:
          bVar1 = *(byte *)(iVar12 + (uVar8 & 3 | 8));
          uVar8 = uStack_38 + 3;
          bVar2 = *(byte *)(iVar12 + uVar10);
          uStack_48 = CONCAT11(bVar1,0x25);
          if ((int)uStack_34 < (int)uVar8) {
            uVar15 = FUN_0c1d20bc(&iStack_40,uVar8,0);
            uVar6 = (uint)((ulonglong)uVar15 >> 0x20);
            if ((int)uVar15 != 0) goto LAB_0c1f6890;
            uVar8 = uStack_38 + 3;
          }
          if (iStack_30 == 0) {
            *(ushort *)(uStack_3c + uStack_38 + 0x10) = uStack_48;
            *(byte *)(uStack_3c + uStack_38 + 0x10 + 2) = bVar2;
            uVar6 = (uint)uStack_48;
            uStack_38 = uVar8;
          }
          else {
            iVar4 = uStack_3c + uStack_38 * 2;
            *(ushort *)(iVar4 + 0x12) = (ushort)bVar1;
            *(ushort *)(iVar4 + 0x14) = (ushort)bVar2;
            *(undefined2 *)(iVar4 + 0x10) = 0x25;
            uVar6 = uVar8;
            uStack_38 = uVar8;
          }
        }
        else {
          uVar11 = (uint)*(byte *)((int)piVar3 + iVar4 + 0x10);
LAB_0c1f6850:
          if (((((uVar11 & 0xffffffdf) - 0x41 < 0x1a) || (uVar11 - 0x30 < 10)) ||
              (iVar4 = func_0x0c4c8538(0x2cb3b920,uVar11,9), iVar4 != 0)) ||
             ((in_stack_00000008 == 0 &&
              (iVar4 = func_0x0c4c8538(0x2cb3b92c,uVar11,0xb), iVar4 != 0)))) {
            if ((int)uStack_38 < (int)uStack_34) {
              if (iStack_30 == 0) {
                *(char *)(uStack_3c + uStack_38 + 0x10) = (char)uVar11;
                uVar6 = uStack_3c + uStack_38;
                uStack_38 = uStack_38 + 1;
              }
              else {
                *(short *)(uStack_3c + (uStack_38 + 8) * 2) = (short)uVar11;
                uVar6 = uStack_3c;
                uStack_38 = uStack_38 + 1;
              }
            }
            else {
              ActStrView(&iStack_40,uVar11);
              uVar6 = extraout_r1;
            }
          }
          else {
            uVar8 = (int)uVar11 >> 4;
            uVar10 = uVar11 & 0xf;
            uVar6 = uStack_38 + 3;
            iVar12 = _ALhWh;
            if (0x7f < uVar11) {
LAB_0c1f6af0:
              bVar1 = *(byte *)(iVar12 + ((int)uVar11 >> 10 | 0xcU));
              bVar2 = *(byte *)(iVar12 + ((uVar11 << 0x16) >> 0x1c));
              uVar11 = uStack_38 + 3;
              uStack_48 = CONCAT11(bVar1,0x25);
              if ((int)uStack_34 < (int)uVar11) {
                iVar4 = FUN_0c1d20bc(&iStack_40,uVar11,0);
                if (iVar4 != 0) goto LAB_0c1f69ec;
                uVar11 = uStack_38 + 3;
              }
              if (iStack_30 == 0) {
                *(ushort *)(uStack_3c + uStack_38 + 0x10) = uStack_48;
                *(byte *)(uStack_3c + uStack_38 + 0x10 + 2) = bVar2;
                uStack_38 = uVar11;
              }
              else {
                iVar4 = uStack_3c + uStack_38 * 2;
                *(ushort *)(iVar4 + 0x14) = (ushort)bVar2;
                *(ushort *)(iVar4 + 0x12) = (ushort)bVar1;
                *(undefined2 *)(iVar4 + 0x10) = 0x25;
                uStack_38 = uVar11;
              }
              goto LAB_0c1f69ec;
            }
            bVar1 = *(byte *)(_ALhWh + uVar10);
            bVar2 = *(byte *)(_ALhWh + uVar8);
            uStack_48 = CONCAT11(bVar2,0x25);
            if ((int)uStack_34 < (int)uVar6) {
              uVar15 = FUN_0c1d20bc(&iStack_40,uVar6,0);
              uVar6 = (uint)((ulonglong)uVar15 >> 0x20);
              if ((int)uVar15 != 0) goto LAB_0c1f6890;
              uVar6 = uStack_38 + 3;
            }
            if (iStack_30 == 0) {
              *(ushort *)(uStack_3c + uStack_38 + 0x10) = uStack_48;
              *(byte *)(uStack_3c + uStack_38 + 0x10 + 2) = bVar1;
              uStack_38 = uVar6;
            }
            else {
              iVar4 = uStack_3c + uStack_38 * 2;
              *(ushort *)(iVar4 + 0x12) = (ushort)bVar2;
              *(ushort *)(iVar4 + 0x14) = (ushort)bVar1;
              *(undefined2 *)(iVar4 + 0x10) = 0x25;
              uStack_38 = uVar6;
            }
          }
        }
LAB_0c1f6890:
        uVar15 = CONCAT44(uVar6,uStack_3c);
        uVar8 = piVar3[1] & 0x7fffffff;
        iVar4 = iVar13;
      } while (iVar13 < (int)uVar8);
    }
    uStack_3c = (uint)uVar15;
    if ((0xfffffff4ffffffff < uVar14) && (iVar9 = *piVar3, *piVar3 = iVar9 + -1, iVar9 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar15 >> 0x20),piVar3,iVar5);
    }
    uVar14 = FUN_0c1b636c(&iStack_40);
  }
  return uVar14;
}


