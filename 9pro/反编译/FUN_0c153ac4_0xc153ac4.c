// FUN_0c153ac4 @ 0xc153ac4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c153ac4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r1;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uStack_34;
  uint uStack_30;
  uint auStack_2c [2];
  
  uVar13 = update_app_list_status(param_1,auStack_2c,param_3,param_4,0);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  if ((int)uVar13 == 0) {
    if ((int)((uint)*(byte *)(*(int *)(param_2 + 0x18) + 0x3b) << 0x1c) < 0) {
      if ((int)((uint)*(byte *)(param_2 + 5) << 0x1c) < 0) {
        uVar9 = *(uint *)(param_2 + 0x30);
        uVar2 = auStack_2c[0];
        if (auStack_2c[0] < uVar9) {
          for (; uVar2 != uVar9; uVar2 = uVar2 + 1) {
            puVar6 = (undefined4 *)(*(int *)(param_2 + 0x2c) + uVar2 * 8);
            FUN_0c14c0d0(param_1,uVar1,*puVar6,puVar6[1]);
            uVar1 = extraout_r1;
          }
          *(uint *)(param_2 + 0x30) = auStack_2c[0];
        }
        puVar7 = *(uint **)(param_2 + 0x1c);
        if ((int)auStack_2c[0] < 0) {
          uVar13 = FUN_0c485fe4(auStack_2c[0]);
          uVar9 = (uint)((ulonglong)uVar13 >> 0x20);
          auStack_2c[0] = (uint)uVar13;
          uVar2 = uVar9 & 0x7fffffff;
          if (uVar2 < 0x7ff00000 || 0x7ff00000 - uVar2 < (uint)(auStack_2c[0] == 0)) {
            uVar9 = uVar9 + 0x8007fff4;
          }
          else {
            uVar9 = 0xfffffff4;
            auStack_2c[0] = 0;
          }
        }
        else {
          uVar9 = 0;
        }
        *puVar7 = auStack_2c[0];
        puVar7[1] = uVar9;
      }
      else {
        FUN_0c15285e(param_1,&uStack_34,**(undefined4 **)(param_2 + 0x1c),
                     (*(undefined4 **)(param_2 + 0x1c))[1]);
        uVar2 = auStack_2c[0];
        if (auStack_2c[0] < uStack_34) {
          iVar11 = *(int *)(param_2 + 0x18);
          uVar2 = *(uint *)(iVar11 + 0x28);
          if (uVar2 < uStack_34 - auStack_2c[0]) {
            iVar10 = iVar11 + 0x38;
            uStack_34 = auStack_2c[0];
            iVar3 = iVar10;
            for (iVar5 = 0; uVar9 = uStack_34, iVar8 = 0, iVar5 < (int)uVar2; iVar5 = iVar5 + 1) {
              if ((((*(int *)(iVar3 + 4) != 0) &&
                   (iVar8 = FUN_0c14beec(param_1,&uStack_30), iVar8 != 0)) && (uVar9 <= uStack_30))
                 && (-1 < (int)((uint)*(byte *)(iVar3 + 3) << 0x1d))) {
                uStack_34 = uStack_30 + 1;
              }
              iVar3 = iVar3 + 8;
            }
            for (; uVar2 = uStack_34, iVar8 < *(int *)(iVar11 + 0x28); iVar8 = iVar8 + 1) {
              iVar5 = *(int *)(iVar10 + 4);
              if (((iVar5 != 0) && (iVar3 = FUN_0c14beec(param_1,&uStack_30), iVar3 != 0)) &&
                 (uVar9 <= uStack_30)) {
                FUN_0c1537d0(param_1,param_2,iVar5);
                iVar11 = *(int *)(param_2 + 0x18);
                iVar10 = iVar11 + 0x38 + iVar8 * 8;
              }
              iVar10 = iVar10 + 8;
            }
          }
          else {
            do {
              uVar2 = uStack_34;
              if (uStack_34 <= auStack_2c[0]) break;
              uVar9 = uStack_34 - 1;
              uVar1 = FUN_0c14ea9c(param_1,uVar9);
              iVar11 = FUN_0c1537d0(param_1,param_2,uVar1);
              FUN_0c14ae90(param_1,uVar1);
              uVar2 = uStack_34;
              uStack_34 = uVar9;
            } while (iVar11 != 0);
          }
        }
        uStack_34 = uVar2;
        uVar2 = uStack_34;
        uVar1 = *(undefined4 *)(param_2 + 0x1c);
        if ((int)uStack_34 < 0) {
          uVar13 = FUN_0c485fe4(uStack_34);
          uVar4 = (uint)((ulonglong)uVar13 >> 0x20);
          uVar9 = (uint)uVar13;
          uVar12 = uVar4 & 0x7fffffff;
          if (uVar12 < 0x7ff00000 || 0x7ff00000 - uVar12 < (uint)(uVar9 == 0)) {
            iVar11 = uVar4 + 0x8007fff4;
          }
          else {
            iVar11 = -0xc;
            uVar9 = 0;
          }
        }
        else {
          iVar11 = 0;
          uVar9 = uStack_34;
        }
        FUN_0c14c0ec(param_1,uVar1,uVar9,iVar11);
        if (auStack_2c[0] < uVar2) {
          uVar1 = FUN_0c14d6c0(param_1,param_5,_get_battery_endurance_day);
          return uVar1;
        }
      }
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_0c14d270(param_1,param_5,0x32);
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


