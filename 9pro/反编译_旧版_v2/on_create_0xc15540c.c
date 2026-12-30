// on_create @ 0xc15540c  (thumb)

undefined4
on_create(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,undefined4 param_6,
         int *param_7,uint param_8,int param_9,undefined4 param_10,int param_11,undefined4 param_12,
         uint param_13)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined8 uVar13;
  int iStack_38;
  int *apiStack_34 [2];
  
  if (param_4 == -1) {
    uVar6 = param_13 & 0x1800;
    uVar7 = (param_13 ^ 7) & (int)param_13 >> 8 & 7;
    do {
      iVar8 = *(int *)(param_3 + 0x18);
      uVar10 = *(uint *)(iVar8 + (param_5 & *(uint *)(iVar8 + 0x20)) * -4 + -4);
      while (uVar10 != 0) {
        iVar9 = uVar10 + 0x1fffffff;
        iStack_38 = iVar8 + 0x38 + iVar9 * 8;
        if (param_5 == *(uint *)(iStack_38 + 4)) {
          piVar11 = (int *)(*(int *)(param_3 + 0x1c) + iVar9 * 8);
          goto LAB_0c155496;
        }
        uVar10 = *(uint *)(iVar8 + 0x38 + iVar9 * 8) & 0x3ffffff;
      }
      iStack_38 = 0;
      piVar11 = (int *)0x0;
LAB_0c155496:
      if (iStack_38 == 0) {
        if (-1 < (int)((uint)*(byte *)(param_3 + 5) << 0x1c)) {
LAB_0c1559fa:
          uVar5 = FUN_0c15357c(param_1,param_3,param_5,param_9,param_7,param_8,param_9,param_10,
                               param_11,param_12,param_13);
          return uVar5;
        }
        uVar10 = (uint)*(ushort *)(param_3 + 6);
        if (uVar10 != 2) {
          if (8 < uVar10 - 0x15) goto LAB_0c1559fa;
          if ((int)param_5 < 0) {
            iVar8 = *(int *)(param_3 + 0x28);
            if ((param_5 & 0x7fffffff) < *(uint *)(iVar8 + 0x14) >> *(sbyte *)(uVar10 + 0x2c66107f))
            {
              if (uVar7 == 0 && uVar6 == 0) {
                if (-1 < (int)(param_13 << 0x12)) {
                  return 1;
                }
                if (0xfffffff4 < param_8) {
                  *param_7 = *param_7 + 1;
                }
                uVar5 = on_language_changed(param_1,iVar8,param_3,0xffffffff,param_5 & 0x7fffffff,0,
                                            param_7,param_8,param_13);
                return uVar5;
              }
              uVar5 = 0x2c6616d3;
              goto LAB_0c15556c;
            }
          }
          else {
            uVar13 = FUN_0c14cc4c(param_1,param_5);
            iVar8 = (int)((ulonglong)uVar13 >> 0x20);
            uVar6 = (uint)uVar13;
            if (iVar8 == 3) goto LAB_0c1559fa;
            if (iVar8 == 6) {
              return 0xffffffff;
            }
            uVar13 = apply_switch_style(param_1,iVar8,uVar6,iVar8);
            uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
            if ((int)uVar13 < 0) {
              FUN_0c14c0d0(param_1,uVar5,uVar6,iVar8);
              return 0xffffffff;
            }
            if ((int)uVar13 == 0) {
              FUN_0c14c0d0(param_1,uVar5,uVar6,iVar8);
              uVar5 = 0x2c661672;
              goto LAB_0c15556c;
            }
            if (iVar8 + 0xbU < 0x12) {
              if (iVar8 == 0) {
                uVar7 = uVar6 >> 0x1f;
              }
              else {
                uVar7 = 0;
              }
            }
            else {
              uVar7 = iVar8 + 0x7ff8000cU >> 0x1f;
            }
            FUN_0c14c0d0(param_1,uVar5,uVar6,iVar8);
            if (uVar7 != 0) {
              uVar5 = 0x2c6616b5;
              goto LAB_0c15556c;
            }
          }
          uVar5 = 0x2c661693;
          goto LAB_0c15556c;
        }
        if ((-1 < (int)param_5) || (*(uint *)(param_3 + 0x30) <= (param_5 & 0x7fffffff)))
        goto LAB_0c1559fa;
        if (uVar7 == 0 && uVar6 == 0) {
          if (-1 < (int)(param_13 << 0x12)) {
            return 1;
          }
          iVar8 = *(int *)(param_3 + 0x2c);
          if (0xfffffff4 < param_8) {
            *param_7 = *param_7 + 1;
          }
          FUN_0c14c0ec(param_1,iVar8 + (param_5 & 0x7fffffff) * 8,param_7,param_8);
          return 1;
        }
        iVar8 = on_create(param_1,param_3);
      }
      else {
        if (((int)((uint)*(byte *)(iStack_38 + 3) << 0x1a) < 0) && ((int)(param_13 << 0x12) < 0)) {
          if (0xfffffff4 < param_8) {
            *param_7 = *param_7 + 1;
          }
          iVar8 = update_app_list_status(param_1,apiStack_34,param_7,param_8,0);
          if (iVar8 != 0) {
            return 0xffffffff;
          }
          if ((int)apiStack_34[0] < 0) {
            uVar13 = func_0x0c485fe4();
            param_8 = (uint)((ulonglong)uVar13 >> 0x20);
            param_7 = (int *)uVar13;
            uVar10 = param_8 & 0x7fffffff;
            if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)(param_7 == (int *)0x0)) {
              param_8 = param_8 + 0x8007fff4;
            }
            else {
              param_8 = 0xfffffff4;
              param_7 = (int *)0x0;
            }
          }
          else {
            param_8 = 0;
            param_7 = apiStack_34[0];
          }
          iVar9 = *(int *)(param_3 + 0x18);
          iVar8 = 0x1fffffff;
          uVar10 = *(uint *)(iVar9 + (param_5 & *(uint *)(iVar9 + 0x20)) * -4 + -4);
          iVar9 = iVar9 + 0x38;
          do {
            if (uVar10 == 0) {
              iStack_38 = 0;
              piVar11 = (int *)0x0;
LAB_0c15553c:
              if (iStack_38 != 0) break;
              func_0x0c064b8a(0x2c65dea0,0x253f);
              iVar8 = extraout_r1;
            }
            else {
              piVar11 = (int *)(uVar10 + iVar8);
              iStack_38 = iVar9 + (int)piVar11 * 8;
              if (param_5 == *(uint *)(iStack_38 + 4)) {
                piVar11 = (int *)(*(int *)(param_3 + 0x1c) + (int)piVar11 * 8);
                goto LAB_0c15553c;
              }
            }
            uVar10 = *(uint *)(iVar9 + (int)piVar11 * 8) & 0x3ffffff;
          } while( true );
        }
        iVar8 = iStack_38;
        bVar1 = *(byte *)(iStack_38 + 3) >> 2;
        uVar10 = (uint)bVar1;
        iVar9 = FUN_0c152214(uVar10,param_13);
        if (iVar9 == 0) goto LAB_0c15556a;
        uVar4 = uVar10 & 0x30;
        if (uVar4 != 0x30) {
          if ((param_13 & 0x3a00) == 0) goto LAB_0c155678;
          if (uVar6 == 0) {
            if (uVar4 == 0x10) {
              uVar13 = on_language_changed(param_1,param_3,&iStack_38);
              uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
              if ((int)uVar13 != 0) {
                return 0xffffffff;
              }
              if (*piVar11 != 0) {
                FUN_0c14c0d0(param_1,uVar5,*piVar11,0xffffffff);
                uVar5 = extraout_r1_04;
              }
              if (piVar11[1] != 0) {
                FUN_0c14c0d0(param_1,uVar5,piVar11[1],0xffffffff);
              }
              *(byte *)(iStack_38 + 3) =
                   *(byte *)(iStack_38 + 3) & 3 |
                   (byte)((((uint)*(byte *)(iStack_38 + 3) << 0x18) >> 0x1a & 0xd) << 2);
              *piVar11 = 0;
              piVar11[1] = 3;
            }
            else if (((uVar4 != 0x20) && ((bVar1 & 3) == 0)) && ((int)(param_13 << 0x12) < 0)) {
              iVar8 = FUN_0c152ce0(param_1,0,param_7,param_8,*piVar11,piVar11[1]);
              if (iVar8 != 0) {
                return 1;
              }
              goto LAB_0c15556a;
            }
            iVar8 = iStack_38;
            uVar7 = param_13 & 0x2000;
            uVar10 = (uint)(*(byte *)(iStack_38 + 3) >> 2);
            uVar6 = uVar10 & 0x30;
            if (uVar6 != 0x20) {
              if ((int)(uVar10 << 0x1c) < 0) {
                if (uVar7 == 0) {
                  uVar5 = 1;
                }
                else {
                  if (0xfffffff4 < param_8) {
                    *param_7 = *param_7 + 1;
                  }
                  uVar5 = FUN_0c153ac4(param_1,param_3,param_7,param_8,param_13);
                }
                if ((param_13 & 0x202) == 0x200) {
                  iStack_38 = *(int *)(param_3 + 0x18) + 0x38;
                  iVar8 = go_to_alwayson_minute_confirm_ecb
                                    (param_1,param_3,&iStack_38,
                                     *(byte *)(*(int *)(param_3 + 0x18) + 0x3b) >> 2 & 0x3d);
                  if (iVar8 != 0) {
                    return 0xffffffff;
                  }
                  return uVar5;
                }
                return uVar5;
              }
              if (uVar7 != 0) {
                FUN_0c14c0d0(param_1,uVar6,*piVar11);
                if (0xfffffff4 < param_8) {
                  *param_7 = *param_7 + 1;
                }
                *piVar11 = (int)param_7;
                piVar11[1] = param_8;
              }
              if (((int)(param_13 << 0x16) < 0) &&
                 (iVar8 = go_to_alwayson_minute_confirm_ecb
                                    (param_1,param_3,&iStack_38,
                                     *(byte *)(iVar8 + 3) >> 2 & 0xfffffffd | param_13 & 2),
                 iVar8 != 0)) {
                return 0xffffffff;
              }
              goto LAB_0c155678;
            }
            if (uVar7 != 0) {
              if ((*(short *)(param_3 + 6) == 0xb) &&
                 (iVar8 = FUN_0c152ce0(param_1,0x20,param_7,param_8,
                                       **(undefined4 **)(*piVar11 + 0x18),
                                       (*(undefined4 **)(*piVar11 + 0x18))[1]), iVar8 == 0))
              goto LAB_0c15556a;
              uVar5 = *(undefined4 *)(*piVar11 + 0x18);
              if (0xfffffff4 < param_8) {
                *param_7 = *param_7 + 1;
              }
              FUN_0c14c0ec(param_1,uVar5,param_7,param_8);
            }
            if ((param_13 & 0x202) == 0x200) {
              iVar8 = on_language_changed(param_1,param_3,&iStack_38);
              if (iVar8 != 0) {
                return 0xffffffff;
              }
              piVar12 = (int *)**(int **)(*piVar11 + 0x18);
              uVar6 = (*(int **)(*piVar11 + 0x18))[1];
              if (0xfffffff4 < uVar6) {
                *piVar12 = *piVar12 + 1;
              }
              FUN_0c14c3ec(*(undefined4 *)(param_1 + 0x18),*piVar11);
              *piVar11 = (int)piVar12;
              piVar11[1] = uVar6;
              *(byte *)(iStack_38 + 3) =
                   *(byte *)(iStack_38 + 3) & 3 |
                   (byte)((((uint)*(byte *)(iStack_38 + 3) << 0x18) >> 0x1a & 0xd) << 2);
            }
          }
          else {
            uVar13 = FUN_0c152312(param_1,uVar4,param_9,param_10);
            iVar8 = param_9;
            if ((int)uVar13 == 0) {
              iVar8 = 0;
            }
            iVar3 = FUN_0c152312(param_1,(int)((ulonglong)uVar13 >> 0x20),param_11,param_12);
            iVar9 = param_11;
            if (iVar3 == 0) {
              iVar9 = 0;
            }
            if (uVar4 == 0x10) {
              iVar3 = 0x10;
              if ((-1 < (int)(uVar10 << 0x1f)) &&
                 (((iVar3 = param_13 << 0x14, iVar3 < 0 && (*piVar11 != iVar8)) ||
                  (((int)(param_13 << 0x13) < 0 && (piVar11[1] != iVar9)))))) {
LAB_0c15556a:
                uVar5 = 0x2c661655;
LAB_0c15556c:
                uVar5 = FUN_0c14d6c0(param_1,param_13,uVar5);
                return uVar5;
              }
            }
            else {
              uVar13 = on_language_changed(param_1,param_3,&iStack_38);
              iVar2 = iStack_38;
              if ((int)uVar13 != 0) {
                return 0xffffffff;
              }
              if ((((uint)*(byte *)(iStack_38 + 3) << 0x18) >> 0x1a & 0x30) == 0x20) {
                FUN_0c14c3ec(*(undefined4 *)(param_1 + 0x18),*piVar11);
                iVar3 = extraout_r1_00;
              }
              else {
                FUN_0c14c0d0(param_1,(int)((ulonglong)uVar13 >> 0x20),*piVar11,piVar11[1]);
                iVar3 = extraout_r1_03;
              }
              bVar1 = *(byte *)(iVar2 + 3);
              *(byte *)(iVar2 + 3) =
                   bVar1 & 3 | (byte)((((uint)bVar1 << 0x18) >> 0x1a & 5 | 0x10) << 2);
              *piVar11 = 0;
              piVar11[1] = 0;
            }
            if ((int)(param_13 << 0x14) < 0) {
              if (*piVar11 != 0) {
                FUN_0c14c0d0(param_1,iVar3,*piVar11,0xffffffff);
                iVar3 = extraout_r1_01;
              }
              if (iVar8 != 0) {
                func_0x0c442d48(param_9,param_10);
                iVar3 = extraout_r1_02;
              }
              *piVar11 = iVar8;
            }
            if ((int)(param_13 << 0x13) < 0) {
              if (piVar11[1] != 0) {
                FUN_0c14c0d0(param_1,iVar3,piVar11[1],0xffffffff);
              }
              if (iVar9 != 0) {
                func_0x0c442d48(param_11,param_12);
              }
              piVar11[1] = iVar9;
            }
          }
LAB_0c155678:
          uVar6 = (param_13 << 0x17) >> 0x1f;
          if ((int)(param_13 << 0x15) < 0) {
            uVar6 = uVar6 | 4;
          }
          iVar8 = go_to_alwayson_minute_confirm_ecb
                            (param_1,param_3,&iStack_38,
                             (param_13 ^ *(byte *)(iStack_38 + 3) >> 2) & uVar6 ^
                             (uint)(*(byte *)(iStack_38 + 3) >> 2));
          if (iVar8 != 0) {
            return 0xffffffff;
          }
          return 1;
        }
        iVar8 = FUN_0c14c340(param_1,param_3,param_5,piVar11,iVar8);
      }
    } while (iVar8 == 0);
  }
  else {
    FUN_0c14d2cc();
  }
  return 0xffffffff;
}


