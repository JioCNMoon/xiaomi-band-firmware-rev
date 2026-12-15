// FUN_0c239b48 @ 0xc239b48  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c239dda) */
/* WARNING: Removing unreachable block (ram,0x0c239de8) */

undefined4
FUN_0c239b48(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
            int param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int iStack_74;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_4c;
  int iStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if ((param_4 == -1) && ((ushort)(*(short *)(param_3 + 6) - 0x15U) < 9)) {
    if (*(char *)(*(int *)(*(int *)(*(int *)(param_3 + 0x20) + 0xc) + 0x20) + 4) == '\0') {
      iVar5 = *(int *)(param_3 + 0x28);
      if (-1 < iVar5) {
        if (param_7 == 0) {
          if (param_5 < 1) {
            uVar8 = 3;
          }
          else {
            uVar8 = param_6[1];
            if (uVar8 != 3) {
              uVar14 = FUN_0c21a550(param_1,param_2,*param_6,uVar8,0);
              if ((int)(uVar14 >> 0x20) == 6) {
                return 0;
              }
              uVar12 = 0xffffffff;
              if (*(int *)((int)uVar14 + 4) == 1) {
                uVar12 = (uint)*(byte *)((int)uVar14 + 0x10);
              }
              goto LAB_0c239bda;
            }
          }
          uVar12 = 0x2c;
          uVar14 = (ulonglong)uVar8 << 0x20;
        }
        else {
          uVar12 = 0x2c;
          uVar14 = 0x300000000;
        }
LAB_0c239bda:
        uStack_58 = (undefined4)(uVar14 >> 0x20);
        piStack_4c = (int *)uVar14;
        uStack_38 = 0;
        uStack_30 = 0;
        iStack_40 = param_1;
        uVar15 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                           (*(undefined4 **)(param_1 + 0x10) + 4,0x11);
        uVar8 = (uint)(uVar15 >> 0x20);
        puVar1 = (undefined4 *)uVar15;
        if (puVar1 == (undefined4 *)0x0) {
          iVar10 = *(int *)(param_1 + 0x10);
          if (*(char *)(iVar10 + 0x88) == '\0') {
            *(undefined1 *)(iVar10 + 0x88) = 1;
            FUN_0c22c384(param_1,0x2cbf6e20);
            *(undefined1 *)(iVar10 + 0x88) = 0;
            uVar8 = extraout_r1_00;
            if (*(code **)(iVar10 + 0xdc) != (code *)0x0) {
              (**(code **)(iVar10 + 0xdc))(param_1);
              uVar8 = extraout_r1_01;
            }
          }
          uVar15 = (ulonglong)uVar8 << 0x20;
          uStack_30 = CONCAT44(0xffffffff,(int)uStack_30);
        }
        else {
          puVar1[2] = 0;
          puVar1[3] = 0;
          *puVar1 = 1;
          puVar1[1] = 0;
        }
        iStack_3c = (int)uVar15;
        if (iVar5 != 0) {
          if (param_7 == 0) {
            uVar8 = 0;
            iVar10 = 0;
            iVar11 = 0;
            do {
              iStack_3c = (int)uVar15;
              if (uVar8 != 0) {
                if (uVar12 == 0xffffffff) {
                  if ((piStack_4c[1] & 0x7fffffffU) != 0) {
                    if (*(char *)((int)piStack_4c + 7) < '\0') {
                      uVar16 = FUN_0c22e7bc(&iStack_40,piStack_4c,0,piStack_4c[1] & 0x7fffffffU);
                      uVar15 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),iStack_3c);
                      iVar3 = (int)uVar16;
                    }
                    else {
                      uVar16 = FUN_0c22e870(&iStack_40,piStack_4c + 4);
                      uVar15 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),iStack_3c);
                      iVar3 = (int)uVar16;
                    }
                    if (iVar3 != 0) goto LAB_0c239dc6;
                  }
                }
                else {
                  if (uStack_38._4_4_ <= (int)uStack_38) {
                    iVar3 = FUN_0c22e6d4(&iStack_40,(int)uStack_38 + 1,uVar12);
                    if (iVar3 != 0) goto LAB_0c239dc6;
                  }
                  uVar15 = CONCAT44((int)uStack_38,iStack_3c);
                  if ((int)uStack_30 == 0) {
                    iStack_3c = iStack_3c + (int)uStack_38;
                    uStack_38 = CONCAT44(uStack_38._4_4_,(int)uStack_38 + 1);
                    *(char *)(iStack_3c + 0x10) = (char)uVar12;
                  }
                  else {
                    iVar3 = (int)uStack_38 + 8;
                    uVar15 = CONCAT44(iVar3,iStack_3c);
                    uStack_38 = CONCAT44(uStack_38._4_4_,(int)uStack_38 + 1);
                    *(short *)(iStack_3c + iVar3 * 2) = (short)uVar12;
                  }
                }
              }
              iStack_3c = (int)uVar15;
              if (*(uint *)(param_3 + 0x28) <= uVar8) {
LAB_0c239c78:
                uVar16 = FUN_0c21b398(param_1,(int)(uVar15 >> 0x20),uVar8,iVar10);
                iVar3 = (int)uVar16;
                if (iVar3 != 0) {
                  uVar17 = FUN_0c223e3c(param_1,(int)((ulonglong)uVar16 >> 0x20),param_3,0xffffffff,
                                        iVar3);
                  if (0xd3 < iVar3) {
                    FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar3,(int)uVar17);
                  }
LAB_0c239cae:
                  iVar3 = (int)(uVar17 >> 0x20);
                  uVar4 = iVar3 - 2;
                  uVar15 = CONCAT44(uVar4,iStack_3c);
                  if (uVar4 < 2) goto LAB_0c239cc6;
                  if (iVar3 != 6) goto LAB_0c239cba;
                }
                goto LAB_0c239dc6;
              }
              switch(*(undefined2 *)(param_3 + 6)) {
              case 2:
              case 8:
                uVar4 = *(uint *)(*(int *)(param_3 + 0x24) + iVar11 * 2 + 4);
                piVar6 = *(int **)(*(int *)(param_3 + 0x24) + iVar11 * 2);
                uVar17 = CONCAT44(uVar4,piVar6);
                if (0xfffffff4 < uVar4) {
                  uVar15 = CONCAT44(*piVar6 + 1,iStack_3c);
                  *piVar6 = *piVar6 + 1;
                  break;
                }
                goto LAB_0c239cae;
              default:
                goto LAB_0c239c78;
              case 0x15:
              case 0x17:
                uVar17 = (ulonglong)*(byte *)(*(int *)(param_3 + 0x24) + uVar8);
                break;
              case 0x16:
                uVar4 = (uint)*(char *)(*(int *)(param_3 + 0x24) + uVar8);
                goto LAB_0c239d50;
              case 0x18:
                uVar17 = (ulonglong)(uint)(int)*(short *)(*(int *)(param_3 + 0x24) + uVar8 * 2);
                break;
              case 0x19:
                uVar17 = (ulonglong)*(ushort *)(*(int *)(param_3 + 0x24) + uVar8 * 2);
                break;
              case 0x1a:
                uVar17 = (ulonglong)*(uint *)(*(int *)(param_3 + 0x24) + iVar11);
                break;
              case 0x1b:
                uVar4 = *(uint *)(*(int *)(param_3 + 0x24) + iVar11);
                if ((int)uVar4 < 0) {
                  uVar16 = FUN_0ca9d318(uVar4);
                  goto LAB_0c239d5e;
                }
LAB_0c239d50:
                uVar17 = (ulonglong)uVar4;
                break;
              case 0x1c:
                uVar16 = FUN_0ca9d35c(*(undefined4 *)(*(int *)(param_3 + 0x24) + iVar11));
LAB_0c239d5e:
                uVar4 = (uint)((ulonglong)uVar16 >> 0x20);
                uVar15 = CONCAT44(uVar4,iStack_3c);
                uVar4 = uVar4 & 0x7fffffff;
                if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)((int)uVar16 == 0)) {
LAB_0c239d3c:
                  uVar17 = CONCAT44((int)((ulonglong)uVar16 >> 0x20) + -0x7ff8000c,(int)uVar16);
                  goto LAB_0c239cae;
                }
                uVar17 = 0xfffffff400000000;
                break;
              case 0x1d:
                uVar4 = *(uint *)(*(int *)(param_3 + 0x24) + iVar11 * 2 + 4);
                uVar15 = CONCAT44(uVar4,iStack_3c);
                iVar3 = *(int *)(*(int *)(param_3 + 0x24) + iVar11 * 2);
                uVar16 = CONCAT44(uVar4,iVar3);
                if ((uVar4 & 0x7fffffff) < 0x7ff00000 ||
                    0x7ff00000 - (uVar4 & 0x7fffffff) < (uint)(iVar3 == 0)) goto LAB_0c239d3c;
                uVar17 = 0xfffffff400000000;
              }
LAB_0c239cba:
              iStack_3c = (int)uVar15;
              uVar16 = FUN_0c22e8f8(&iStack_40,(int)(uVar15 >> 0x20),(int)uVar17,
                                    (int)(uVar17 >> 0x20));
              uVar4 = (uint)((ulonglong)uVar16 >> 0x20);
              if ((int)uVar16 != 0) goto LAB_0c239dc6;
LAB_0c239cc6:
              uVar15 = CONCAT44(uVar4,iStack_3c);
              bVar13 = 0xfffffffe < uVar8;
              uVar8 = uVar8 + 1;
              iVar10 = iVar10 + (uint)bVar13;
              iVar11 = iVar11 + 4;
            } while ((int)uVar8 < iVar5);
          }
          else {
            iVar11 = 0;
            iVar10 = 0;
            uVar8 = 0;
            do {
              iStack_3c = (int)uVar15;
              if (uVar8 != 0) {
                if (uVar12 == 0xffffffff) {
                  uVar15 = CONCAT44(piStack_4c,iStack_3c);
                  if ((piStack_4c[1] & 0x7fffffffU) != 0) {
                    if (*(char *)((int)piStack_4c + 7) < '\0') {
                      uVar16 = FUN_0c22e7bc(&iStack_40,piStack_4c,0,piStack_4c[1] & 0x7fffffffU);
                      uVar15 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),iStack_3c);
                      iVar3 = (int)uVar16;
                    }
                    else {
                      uVar16 = FUN_0c22e870(&iStack_40,piStack_4c + 4);
                      uVar15 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),iStack_3c);
                      iVar3 = (int)uVar16;
                    }
                    if (iVar3 != 0) goto LAB_0c239dc6;
                  }
                }
                else {
                  iVar3 = (int)uStack_38;
                  if (uStack_38._4_4_ <= (int)uStack_38) {
                    iVar3 = FUN_0c22e6d4(&iStack_40,(int)uStack_38 + 1,uVar12);
                    if (iVar3 != 0) {
LAB_0c239dc6:
                      (**(code **)(*(int *)(iStack_40 + 0x10) + 4))
                                (*(int *)(iStack_40 + 0x10) + 0x10,iStack_3c);
                      return 0;
                    }
                    iVar3 = (int)uStack_38;
                  }
                  if ((int)uStack_30 == 0) {
                    uStack_38 = CONCAT44(uStack_38._4_4_,iVar3 + 1);
                    *(char *)(iStack_3c + iVar3 + 0x10) = (char)uVar12;
                    uVar15 = CONCAT44(iVar3,iStack_3c);
                  }
                  else {
                    uStack_38 = CONCAT44(uStack_38._4_4_,iVar3 + 1);
                    *(short *)(iStack_3c + (iVar3 + 8) * 2) = (short)uVar12;
                    uVar15 = CONCAT44(iVar3 + 8,iStack_3c);
                  }
                }
              }
              uVar2 = (undefined4)(uVar15 >> 0x20);
              iStack_3c = (int)uVar15;
              if (uVar8 < *(uint *)(param_3 + 0x28)) {
                switch(*(undefined2 *)(param_3 + 6)) {
                case 2:
                case 8:
                  uVar4 = *(uint *)(*(int *)(param_3 + 0x24) + iVar10 * 2 + 4);
                  piVar6 = *(int **)(*(int *)(param_3 + 0x24) + iVar10 * 2);
                  uVar18 = CONCAT44(uVar4,piVar6);
                  if (uVar4 < 0xfffffff5) goto LAB_0c239f2c;
                  *piVar6 = *piVar6 + 1;
                  uVar2 = 0x3a;
                  uVar15 = FUN_0c223e3c(param_1,0,piVar6,uVar4,0x3a);
                  uVar20 = (undefined4)uVar15;
                  if ((int)(uVar15 >> 0x20) != 6) goto LAB_0c239f94;
                  iStack_74 = 6;
                  goto LAB_0c239fca;
                default:
                  goto LAB_0c239ef2;
                case 0x15:
                case 0x17:
                  uVar2 = 0;
                  uVar4 = (uint)*(byte *)(*(int *)(param_3 + 0x24) + uVar8);
                  break;
                case 0x16:
                  uVar2 = 0;
                  uVar4 = (uint)*(char *)(*(int *)(param_3 + 0x24) + uVar8);
                  break;
                case 0x18:
                  uVar2 = 0;
                  uVar4 = (uint)*(short *)(*(int *)(param_3 + 0x24) + uVar8 * 2);
                  break;
                case 0x19:
                  uVar2 = 0;
                  uVar4 = (uint)*(ushort *)(*(int *)(param_3 + 0x24) + uVar8 * 2);
                  break;
                case 0x1a:
                  uVar2 = 0;
                  uVar4 = *(uint *)(*(int *)(param_3 + 0x24) + iVar10);
                  break;
                case 0x1b:
                  uVar4 = *(uint *)(*(int *)(param_3 + 0x24) + iVar10);
                  if ((int)uVar4 < 0) {
                    uVar16 = FUN_0ca9d318(uVar4);
                    uVar9 = (uint)((ulonglong)uVar16 >> 0x20);
                    uVar15 = CONCAT44(uVar9,iStack_3c);
                    if (0x7fefffff < (uVar9 & 0x7fffffff) &&
                        (uint)((int)uVar16 == 0) <= 0x7ff00000 - (uVar9 & 0x7fffffff))
                    goto LAB_0c23a194;
                    uVar18 = CONCAT44(uVar9 + 0x8007fff4,(int)uVar16);
                    goto LAB_0c239f2c;
                  }
                  uVar2 = 0;
                  break;
                case 0x1c:
                  uVar16 = FUN_0ca9d35c(*(undefined4 *)(*(int *)(param_3 + 0x24) + iVar10),uVar2);
                  uVar4 = (uint)((ulonglong)uVar16 >> 0x20);
                  iVar3 = (int)uVar16;
                  uVar7 = uVar4 & 0x7fffffff;
                  uVar9 = (0x7ff00000 - uVar7) - (uint)(iVar3 != 0);
                  uVar15 = CONCAT44(uVar9,iStack_3c);
                  if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)(iVar3 == 0)) {
                    uVar18 = CONCAT44(uVar4 + 0x8007fff4,iVar3);
                    goto LAB_0c239f2c;
                  }
LAB_0c23a194:
                  uVar15 = CONCAT44(uVar9,iStack_3c);
                  uVar2 = 0xfffffff4;
                  uVar4 = 0;
                  break;
                case 0x1d:
                  uVar4 = 0;
                  uVar17 = uVar15 & 0xffffffff;
                  uVar15 = uVar15 & 0xffffffff;
                  iVar3 = *(int *)(*(int *)(param_3 + 0x24) + iVar10 * 2);
                  uVar7 = *(uint *)(*(int *)(param_3 + 0x24) + iVar10 * 2 + 4);
                  uVar9 = uVar7 & 0x7fffffff;
                  if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)(iVar3 == 0)) {
                    uVar18 = CONCAT44(uVar7 + 0x8007fff4,iVar3);
                    uVar15 = uVar17;
                    goto LAB_0c239f2c;
                  }
                  uVar2 = 0xfffffff4;
                }
                uVar18 = CONCAT44(uVar2,uVar4);
                iStack_3c = (int)uVar15;
                uVar15 = FUN_0c223e3c(param_1,(int)(uVar15 >> 0x20),uVar4,uVar2,0x3a);
                iStack_74 = (int)(uVar15 >> 0x20);
                if (iStack_74 != 6) {
LAB_0c239f94:
                  uStack_5c = (undefined4)(uVar15 >> 0x20);
                  piVar6 = (int *)uVar15;
                  uVar21 = 0;
                  uVar22 = 2;
                  uVar20 = 0;
                  uVar16 = 0x300000000;
                  uVar19 = uVar18;
                  uVar17 = FUN_0c21b9d8(param_1);
                  uVar2 = (undefined4)uVar19;
                  if ((0xfffffff4ffffffff < uVar15) &&
                     (iVar3 = *piVar6, *piVar6 = iVar3 + -1, iVar3 + -1 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar6,uStack_5c,uVar19,
                                 uVar16,uVar20,uVar21,uVar22);
                  }
LAB_0c239fc4:
                  iStack_74 = (int)(uVar17 >> 0x20);
                  uVar20 = (undefined4)uVar17;
                  uVar15 = CONCAT44(uVar20,uVar20);
                  if (0xfffffff4ffffffff < uVar18) {
LAB_0c239fca:
                    piVar6 = (int *)uVar18;
                    iVar3 = *piVar6;
                    *piVar6 = iVar3 + -1;
                    uVar15 = CONCAT44(uVar20,uVar20);
                    if (iVar3 + -1 < 1) {
                      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar6,
                                   (int)(uVar18 >> 0x20),uVar2);
                      uVar15 = CONCAT44(uVar20,uVar20);
                    }
                  }
                }
                uVar16 = FUN_0c22e8f8(&iStack_40,(int)(uVar15 >> 0x20),(int)uVar15,iStack_74);
                uVar15 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),iStack_3c);
                if ((int)uVar16 != 0) goto LAB_0c239dc6;
              }
              else {
LAB_0c239ef2:
                uVar16 = FUN_0c21b398(param_1,uVar2,uVar8,iVar11);
                iVar3 = (int)uVar16;
                if (iVar3 == 0) goto LAB_0c239dc6;
                uVar18 = FUN_0c223e3c(param_1,(int)((ulonglong)uVar16 >> 0x20),param_3,0xffffffff,
                                      iVar3);
                uVar15 = CONCAT44((int)(uVar18 >> 0x20),iStack_3c);
                if (0xd3 < iVar3) {
                  FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar3);
                  uVar15 = CONCAT44(extraout_r1,iStack_3c);
                }
LAB_0c239f2c:
                iStack_3c = (int)uVar15;
                iVar3 = (int)(uVar18 >> 0x20);
                if (1 < iVar3 - 2U) {
                  if (iVar3 != 6) {
                    uVar2 = 0x3a;
                    uVar17 = FUN_0c223e3c(param_1,(int)(uVar15 >> 0x20),(int)uVar18,iVar3,0x3a);
                    uVar15 = uVar17;
                    if ((int)(uVar17 >> 0x20) != 6) goto LAB_0c239f94;
                    goto LAB_0c239fc4;
                  }
                  goto LAB_0c239dc6;
                }
              }
              iStack_3c = (int)uVar15;
              bVar13 = 0xfffffffe < uVar8;
              uVar8 = uVar8 + 1;
              iVar11 = iVar11 + (uint)bVar13;
              iVar10 = iVar10 + 4;
            } while ((int)uVar8 < iVar5);
          }
        }
        if ((0xfffffff4ffffffff < uVar14) &&
           (iVar5 = *piStack_4c, *piStack_4c = iVar5 + -1, iVar5 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piStack_4c,uStack_58);
        }
        uVar2 = FUN_0c212220(&iStack_40);
        return uVar2;
      }
    }
    else {
      FUN_0c22687c(param_1,0x2cbe23f8);
    }
  }
  else {
    FUN_0c22687c(param_1,0x2cbe23e0,0x2cbe26c4);
  }
  return 0;
}


