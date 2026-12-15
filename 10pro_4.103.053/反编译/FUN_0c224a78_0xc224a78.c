// FUN_0c224a78 @ 0xc224a78  (thumb)

uint FUN_0c224a78(int param_1,int param_2,uint param_3,undefined4 param_4,int *param_5,uint param_6,
                 int *param_7,int param_8,int *param_9,int param_10,uint param_11)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  int *piStack_68;
  uint uStack_64;
  int *piStack_60;
  int iStack_5c;
  int *piStack_58;
  int iStack_54;
  uint auStack_50 [2];
  undefined8 uStack_48;
  uint *puStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  uint auStack_2c [2];
  
  iStack_34 = param_8;
  piStack_3c = param_9;
  iStack_38 = param_10;
  uVar7 = (uint)*(byte *)(param_2 + 5);
  if ((int)(uVar7 << 0x1d) < 0) {
    uVar10 = (uint)*(ushort *)(param_2 + 6);
    if (uVar10 == 2) {
      if ((int)(uVar7 << 0x1c) < 0) {
        if ((int)param_3 < 0) {
          uStack_30 = param_3 & 0x7fffffff;
          if (*(uint *)(param_2 + 0x28) == uStack_30) {
            if (-1 < (int)(uVar7 << 0x1f)) goto LAB_0c224bd2;
            if (((param_11 & 0x1800) != 0) || ((param_11 & (int)param_11 >> 8 & 7) != 7))
            goto LAB_0c224c50;
            if (0xfffffff4 < param_6) {
              *param_5 = *param_5 + 1;
            }
            puVar3 = *(uint **)(param_2 + 0x14);
            iVar4 = *(int *)(param_2 + 0x28);
            uVar7 = iVar4 + 1;
            if ((puVar3[1] == 0) && (*puVar3 < uVar7)) {
              if ((int)((uint)*(byte *)(*(int *)(param_2 + 0x10) + 0x33) << 0x1c) < 0) {
                *puVar3 = uVar7;
                goto LAB_0c22c516;
              }
              if ((0xfffffff4 < param_6) &&
                 (iVar4 = *param_5, *param_5 = iVar4 + -1, iVar4 + -1 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
              }
              if ((int)(param_11 << 0x11) < 0) {
                iVar4 = *(int *)(param_1 + 0x10);
              }
              else {
                if ((param_11 & 0x8000) == 0) {
                  return 0;
                }
                iVar4 = *(int *)(param_1 + 0x10);
                if (*(int *)(iVar4 + 0x8c) == 0) {
                  return 0;
                }
                if ((*(uint *)(*(int *)(iVar4 + 0x8c) + 0x28) & 1) == 0) {
                  return 0;
                }
              }
              uVar5 = FUN_0c211018(iVar4,&piStack_68,0x32);
              FUN_0c22687c(param_1,0x2cbe1dd4,uVar5);
LAB_0c22c58a:
              uVar10 = 0xffffffff;
            }
            else {
LAB_0c22c516:
              iVar9 = *(int *)(param_2 + 0x24);
              if (*(uint *)(param_2 + 0x20) < uVar7) {
                uVar10 = *(uint *)(param_2 + 0x20) * 3 >> 1;
                if ((int)uVar10 < (int)uVar7) {
                  uVar10 = uVar7;
                }
                iVar9 = FUN_0c22c4ac(param_1,iVar9,uVar10 << 3,&piStack_68);
                if (iVar9 == 0) {
                  FUN_0c214a60(param_1,0,param_5,param_6);
                  goto LAB_0c22c58a;
                }
                *(int *)(param_2 + 0x24) = iVar9;
                *(uint *)(param_2 + 0x20) = uVar10 + ((uint)piStack_68 >> 3);
              }
              uVar10 = 1;
              *(int **)(iVar9 + iVar4 * 8) = param_5;
              *(uint *)(iVar9 + iVar4 * 8 + 4) = param_6;
              *(uint *)(param_2 + 0x28) = uVar7;
            }
            return uVar10;
          }
        }
        else {
          iVar4 = FUN_0c21094c(param_1,&uStack_30);
          if (iVar4 == 0) goto LAB_0c224b0c;
        }
LAB_0c224c50:
        iVar4 = FUN_0c23a8e8(param_1,param_2);
        if (iVar4 != 0) {
          return 0xffffffff;
        }
      }
      else {
        iVar4 = FUN_0c21094c(param_1,&uStack_30);
        if (iVar4 == 0) goto LAB_0c224b0c;
      }
      puStack_40 = *(uint **)(param_2 + 0x14);
      if (0xfffffff4 < puStack_40[1]) {
        *(int *)*puStack_40 = *(int *)*puStack_40 + 1;
      }
      FUN_0c221c0c(param_1,auStack_2c);
      uVar7 = uStack_30 + 1;
      if (auStack_2c[0] < uVar7) {
        if (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 0x10) + 0x33) << 0x1c)) {
          if ((int)(param_11 << 0x11) < 0) {
            iVar4 = *(int *)(param_1 + 0x10);
          }
          else {
            if ((param_11 & 0x8000) == 0) {
              return 0;
            }
            iVar4 = *(int *)(param_1 + 0x10);
            if (*(int *)(iVar4 + 0x8c) == 0) {
              return 0;
            }
            if ((*(uint *)(*(int *)(iVar4 + 0x8c) + 0x28) & 1) == 0) {
              return 0;
            }
          }
          uVar5 = FUN_0c211018(iVar4,auStack_50,0x32);
          FUN_0c22687c(param_1,0x2cbe1dd4,uVar5);
          return 0xffffffff;
        }
        if ((int)uVar7 < 0) {
          uStack_48 = FUN_0ca9d318();
          uVar10 = (uint)((ulonglong)uStack_48 >> 0x20);
          uVar7 = (uint)uStack_48;
          uVar8 = uVar10 & 0x7fffffff;
          if (uVar8 < 0x7ff00000 || 0x7ff00000 - uVar8 < (uint)(uVar7 == 0)) {
            uVar10 = uVar10 + 0x8007fff4;
          }
          else {
            uVar7 = 0;
            uVar10 = 0xfffffff4;
          }
        }
        else {
          uVar10 = 0;
        }
        uVar8 = puStack_40[1];
        puStack_40[1] = uVar10;
        piVar6 = (int *)*puStack_40;
        *puStack_40 = uVar7;
        if ((0xfffffff4 < uVar8) && (iVar4 = *piVar6 + -1, *piVar6 = iVar4, iVar4 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
        }
      }
LAB_0c224b0c:
      uVar7 = (uint)*(byte *)(param_2 + 5);
      goto LAB_0c224b0e;
    }
    if (uVar10 - 0x15 < 9) {
      uVar11 = FUN_0c2219d4(param_1,param_3);
      iVar4 = (int)(uVar11 >> 0x20);
      piVar6 = (int *)uVar11;
      if (iVar4 != 3) {
        if (iVar4 == 6) {
          return 0xffffffff;
        }
        if ((0xfffffff4ffffffff < uVar11) && (iVar9 = *piVar6, *piVar6 = iVar9 + -1, iVar9 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar6);
        }
        uVar5 = 0x2cbe20f0;
        goto LAB_0c224bd8;
      }
      goto LAB_0c224b0c;
    }
    if (((param_11 & 0x20000) != 0) ||
       (iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar10 * 0x18 + 0x14),
       iVar4 == 0)) goto LAB_0c224b0e;
    pcVar2 = *(code **)(iVar4 + 0xc);
    if (pcVar2 != (code *)0x0) {
      auStack_50[0] = param_11;
      piStack_58 = param_9;
      piStack_60 = param_7;
      iStack_54 = param_10;
      piStack_68 = param_5;
      iStack_5c = param_8;
      uStack_64 = param_6;
      uVar7 = (*pcVar2)(param_1,pcVar2,param_2,0xffffffff,param_3);
      return uVar7;
    }
    if (uVar10 == 0x29) {
      iVar4 = FUN_0c224910(param_1,0,param_2,0xffffffff);
      if (iVar4 < 0) {
        return 0xffffffff;
      }
      if (iVar4 != 0) goto LAB_0c224b0c;
    }
    else if ((*(byte *)(param_2 + 5) & 1) != 0) goto LAB_0c224b0c;
  }
  else {
LAB_0c224b0e:
    if ((int)(uVar7 << 0x1f) < 0) {
      if ((param_11 & 0x1800) == 0) {
        puVar1 = (undefined4 *)FUN_0c23a698(param_1,param_2,param_3,param_11 & 7);
        if (puVar1 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        if ((param_11 & 0x2000) != 0) {
          if (0xfffffff4 < param_6) {
            *param_5 = *param_5 + 1;
          }
          *puVar1 = param_5;
          puVar1[1] = param_6;
          return 1;
        }
        *puVar1 = 0;
        puVar1[1] = 3;
        return 1;
      }
      puVar1 = (undefined4 *)FUN_0c23a698(param_1,param_2,param_3,param_11 & 5 | 0x10);
      if (puVar1 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      *puVar1 = 0;
      if (((param_11 & 0x800) == 0) || (iStack_34 != -1)) goto LAB_0c224b64;
      uVar7 = (uint)*(ushort *)((int)param_7 + 6);
      if (uVar7 != 0xd) {
        if (uVar7 == 0x29) {
          if (*(char *)(param_7[8] + 0x10) == '\0') goto LAB_0c224b64;
        }
        else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar7 * 0x18 + 0x10) == 0)
        goto LAB_0c224b64;
      }
      *param_7 = *param_7 + 1;
      *puVar1 = param_7;
LAB_0c224b64:
      puVar1[1] = 0;
      if ((param_11 & 0x1000) == 0) {
        return 1;
      }
      if (iStack_38 == -1) {
        uVar7 = (uint)*(ushort *)((int)piStack_3c + 6);
        if (uVar7 != 0xd) {
          if (uVar7 == 0x29) {
            if (*(char *)(piStack_3c[8] + 0x10) == '\0') {
              return 1;
            }
          }
          else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar7 * 0x18 + 0x10) == 0) {
            return 1;
          }
        }
        *piStack_3c = *piStack_3c + 1;
        puVar1[1] = piStack_3c;
        return 1;
      }
      return 1;
    }
  }
LAB_0c224bd2:
  uVar5 = 0x2cbe211c;
LAB_0c224bd8:
  if (((int)(param_11 << 0x11) < 0) ||
     (((param_11 = param_11 & 0x8000, param_11 != 0 &&
       (param_11 = *(uint *)(*(int *)(param_1 + 0x10) + 0x8c), param_11 != 0)) &&
      (param_11 = *(uint *)(param_11 + 0x28) & 1, param_11 != 0)))) {
    FUN_0c226198(param_1,4,uVar5);
    param_11 = 0xffffffff;
  }
  return param_11;
}


