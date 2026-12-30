// FUN_0c15357c @ 0xc15357c  (thumb)

undefined4
FUN_0c15357c(int param_1,int param_2,uint param_3,undefined4 param_4,int *param_5,uint param_6,
            int *param_7,uint param_8,int *param_9,uint param_10,uint param_11)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uStack_30;
  uint auStack_2c [2];
  
  uVar5 = (uint)*(byte *)(param_2 + 5);
  if (-1 < (int)(uVar5 << 0x1d)) goto LAB_0c15364c;
  uVar3 = (uint)*(ushort *)(param_2 + 6);
  if (uVar3 == 2) {
    if (-1 < (int)(uVar5 << 0x1c)) {
      iVar1 = FUN_0c14beec(param_1,auStack_2c);
      if (iVar1 == 0) goto LAB_0c15364c;
LAB_0c1535d0:
      puVar6 = *(undefined4 **)(param_2 + 0x1c);
      FUN_0c15285e(param_1,&uStack_30,*puVar6,puVar6[1]);
      uVar5 = auStack_2c[0] + 1;
      if (uStack_30 < uVar5) {
        if (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 0x18) + 0x3b) << 0x1c)) {
          uVar2 = FUN_0c14d270(param_1,param_11,0x32);
          return uVar2;
        }
        if ((int)uVar5 < 0) {
          uVar8 = FUN_0c485fe4();
          uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
          uVar5 = (uint)uVar8;
          uVar7 = uVar3 & 0x7fffffff;
          if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)(uVar5 == 0)) {
            iVar1 = uVar3 + 0x8007fff4;
          }
          else {
            uVar5 = 0;
            iVar1 = -0xc;
          }
        }
        else {
          iVar1 = 0;
        }
        FUN_0c14c0ec(param_1,puVar6,uVar5,iVar1);
      }
      goto LAB_0c15364c;
    }
    if ((int)param_3 < 0) {
      auStack_2c[0] = param_3 & 0x7fffffff;
      if (*(uint *)(param_2 + 0x30) != auStack_2c[0]) goto LAB_0c1535c2;
      if ((int)(uVar5 << 0x1f) < 0) {
        if (((param_11 & 0x1800) == 0) && ((param_11 & (int)param_11 >> 8 & 7) == 7)) {
          if (0xfffffff4 < param_6) {
            *param_5 = *param_5 + 1;
          }
          uVar2 = FUN_0c152172(param_1,param_2,param_5,param_6,param_11);
          return uVar2;
        }
        goto LAB_0c1535c2;
      }
      goto LAB_0c153794;
    }
    iVar1 = FUN_0c14beec(param_1,auStack_2c);
    if (iVar1 == 0) goto LAB_0c15364c;
LAB_0c1535c2:
    iVar1 = FUN_0c1534f8(param_1,param_2);
    if (iVar1 == 0) goto LAB_0c1535d0;
LAB_0c15372e:
    uVar2 = 0xffffffff;
  }
  else {
    if (uVar3 - 0x15 < 9) {
      iVar1 = FUN_0c14cdbc(param_1,param_3);
      if (iVar1 == 0) goto LAB_0c15364c;
      if (iVar1 < 0) goto LAB_0c15372e;
      uVar2 = 0x2c6615ae;
    }
    else {
      if ((-1 < (int)(param_11 << 0xe)) &&
         (iVar1 = *(int *)(uVar3 * 0x18 + *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 0x14),
         iVar1 != 0)) {
        pcVar4 = *(code **)(iVar1 + 0xc);
        if (pcVar4 != (code *)0x0) {
          uVar2 = (*pcVar4)(param_1,pcVar4,param_2,0xffffffff,param_3);
          return uVar2;
        }
        iVar1 = FUN_0c14d2dc(param_1,0,param_2,0xffffffff);
        if (iVar1 < 0) goto LAB_0c15372e;
        if (iVar1 == 0) goto LAB_0c153794;
      }
LAB_0c15364c:
      if ((int)((uint)*(byte *)(param_2 + 5) << 0x1f) < 0) {
        if ((param_11 & 0x1800) == 0) {
          uVar5 = param_11 & 7;
        }
        else {
          uVar5 = param_11 & 5 | 0x10;
        }
        puVar6 = (undefined4 *)FUN_0c1533a0(param_1,param_2,param_3,uVar5);
        if (puVar6 != (undefined4 *)0x0) {
          if ((param_11 & 0x1800) == 0) {
            if ((int)(param_11 << 0x12) < 0) {
              if (0xfffffff4 < param_6) {
                *param_5 = *param_5 + 1;
              }
              *puVar6 = param_5;
              puVar6[1] = param_6;
            }
            else {
              *puVar6 = 0;
              puVar6[1] = 3;
            }
          }
          else {
            iVar1 = param_11 << 0x14;
            *puVar6 = 0;
            if (iVar1 < 0) {
              uVar8 = FUN_0c152312(param_1,iVar1,param_7,param_8);
              iVar1 = (int)((ulonglong)uVar8 >> 0x20);
              if ((int)uVar8 != 0) {
                if (0xfffffff4 < param_8) {
                  *param_7 = *param_7 + 1;
                }
                *puVar6 = param_7;
              }
            }
            puVar6[1] = 0;
            if (((int)(param_11 << 0x13) < 0) &&
               (iVar1 = FUN_0c152312(param_1,iVar1,param_9,param_10), iVar1 != 0)) {
              if (0xfffffff4 < param_10) {
                *param_9 = *param_9 + 1;
              }
              puVar6[1] = param_9;
            }
          }
          return 1;
        }
        goto LAB_0c15372e;
      }
LAB_0c153794:
      uVar2 = 0x2c65df9c;
    }
    uVar2 = FUN_0c14d6c0(param_1,param_11,uVar2);
  }
  return uVar2;
}


