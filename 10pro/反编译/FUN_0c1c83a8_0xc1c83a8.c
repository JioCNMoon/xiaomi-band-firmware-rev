// FUN_0c1c83a8 @ 0xc1c83a8  (thumb)

undefined4
FUN_0c1c83a8(int param_1,int param_2,uint param_3,undefined4 param_4,int *param_5,uint param_6,
            int *param_7,int param_8,int *param_9,int param_10,uint param_11)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  uint uStack_30;
  uint auStack_2c [2];
  
  uVar7 = (uint)*(byte *)(param_2 + 5);
  if ((int)(uVar7 << 0x1d) < 0) {
    uVar10 = (uint)*(ushort *)(param_2 + 6);
    if (uVar10 == 2) {
      if ((int)(uVar7 << 0x1c) < 0) {
        if ((int)param_3 < 0) {
          uStack_30 = param_3 & 0x7fffffff;
          if (*(uint *)(param_2 + 0x28) == uStack_30) {
            if (-1 < (int)(uVar7 << 0x1f)) goto FUN_0c1c84fc;
            if (((param_11 & 0x1800) == 0) && ((param_11 & (int)param_11 >> 8 & 7) == 7)) {
              if (0xfffffff4 < param_6) {
                *param_5 = *param_5 + 1;
              }
              uVar1 = FUN_0c1cfebc(param_1,param_2,param_5,param_6,param_11);
              return uVar1;
            }
          }
        }
        else {
          iVar4 = FUN_0c1b4208(param_1,&uStack_30);
          if (iVar4 == 0) goto LAB_0c1c8438;
        }
        iVar4 = FUN_0c1deba4(param_1,param_2);
        if (iVar4 != 0) {
          return 0xffffffff;
        }
      }
      else {
        iVar4 = FUN_0c1b4208(param_1,&uStack_30);
        if (iVar4 == 0) goto LAB_0c1c8438;
      }
      puVar5 = *(uint **)(param_2 + 0x14);
      if (0xfffffff4 < puVar5[1]) {
        *(int *)*puVar5 = *(int *)*puVar5 + 1;
      }
      FUN_0c1c5414(param_1,auStack_2c);
      uVar7 = uStack_30 + 1;
      if (auStack_2c[0] < uVar7) {
        if (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 0x10) + 0x33) << 0x1c)) {
          uVar1 = FUN_0c1cd54c(param_1,param_11,0x32);
          return uVar1;
        }
        if ((int)uVar7 < 0) {
          uVar12 = FUN_0c67ddb8();
          uVar10 = (uint)((ulonglong)uVar12 >> 0x20);
          uVar7 = (uint)uVar12;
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
        uVar8 = puVar5[1];
        puVar5[1] = uVar10;
        piVar6 = (int *)*puVar5;
        *puVar5 = uVar7;
        if ((0xfffffff4 < uVar8) && (iVar4 = *piVar6 + -1, *piVar6 = iVar4, iVar4 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
          uVar7 = (uint)*(byte *)(param_2 + 5);
          goto LAB_0c1c8438;
        }
      }
    }
    else if (uVar10 - 0x15 < 9) {
      uVar11 = FUN_0c1c51e4(param_1,param_3);
      iVar4 = (int)(uVar11 >> 0x20);
      piVar6 = (int *)uVar11;
      if (iVar4 != 3) {
        if (iVar4 == 6) {
          return 0xffffffff;
        }
        if ((0xfffffff4ffffffff < uVar11) && (iVar9 = *piVar6, *piVar6 = iVar9 + -1, iVar9 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar6,iVar4);
        }
        uVar1 = FUN_0c1c9d70(param_1,param_11,0x2cb3ad54);
        return uVar1;
      }
    }
    else {
      if (((param_11 & 0x20000) != 0) ||
         (iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar10 * 0x18 + 0x14),
         iVar4 == 0)) goto LAB_0c1c8438;
      pcVar3 = *(code **)(iVar4 + 0xc);
      if (pcVar3 != (code *)0x0) {
        uVar1 = (*pcVar3)(param_1,pcVar3,param_2,0xffffffff,param_3);
        return uVar1;
      }
      if (uVar10 == 0x29) {
        iVar4 = FUN_0c1c8248(param_1,0,param_2,0xffffffff);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        if (iVar4 == 0) goto FUN_0c1c84fc;
      }
      else if ((*(byte *)(param_2 + 5) & 1) == 0) goto FUN_0c1c84fc;
    }
    uVar7 = (uint)*(byte *)(param_2 + 5);
  }
LAB_0c1c8438:
  if (-1 < (int)(uVar7 << 0x1f)) {
FUN_0c1c84fc:
    uVar1 = FUN_0c1c9d70(param_1,param_11,0x2cb3ad80);
    return uVar1;
  }
  if ((param_11 & 0x1800) == 0) {
    puVar2 = (undefined4 *)FUN_0c1de954(param_1,param_2,param_3,param_11 & 7);
    if (puVar2 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    if ((param_11 & 0x2000) != 0) {
      if (0xfffffff4 < param_6) {
        *param_5 = *param_5 + 1;
      }
      *puVar2 = param_5;
      puVar2[1] = param_6;
      return 1;
    }
    *puVar2 = 0;
    puVar2[1] = 3;
    return 1;
  }
  puVar2 = (undefined4 *)FUN_0c1de954(param_1,param_2,param_3,param_11 & 5 | 0x10);
  if (puVar2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *puVar2 = 0;
  if (((param_11 & 0x800) == 0) || (param_8 != -1)) goto LAB_0c1c848e;
  uVar7 = (uint)*(ushort *)((int)param_7 + 6);
  if (uVar7 != 0xd) {
    if (uVar7 == 0x29) {
      if (*(char *)(param_7[8] + 0x10) == '\0') goto LAB_0c1c848e;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar7 * 0x18 + 0x10) == 0)
    goto LAB_0c1c848e;
  }
  *param_7 = *param_7 + 1;
  *puVar2 = param_7;
LAB_0c1c848e:
  puVar2[1] = 0;
  if ((param_11 & 0x1000) == 0) {
    return 1;
  }
  if (param_10 == -1) {
    uVar7 = (uint)*(ushort *)((int)param_9 + 6);
    if (uVar7 != 0xd) {
      if (uVar7 == 0x29) {
        if (*(char *)(param_9[8] + 0x10) == '\0') {
          return 1;
        }
      }
      else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar7 * 0x18 + 0x10) == 0) {
        return 1;
      }
    }
    *param_9 = *param_9 + 1;
    puVar2[1] = param_9;
    return 1;
  }
  return 1;
}


