// FUN_0c14d370 @ 0xc14d370  (thumb)

ulonglong FUN_0c14d370(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 uStack_28;
  int iStack_24;
  
  if (param_4 == -1) {
    uVar8 = (uint)*(ushort *)(param_3 + 6);
    if (uVar8 == uRam200bdc34) {
      uVar9 = FUN_0c152346(param_3,0xffffffff,uVar8);
      uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
      puVar6 = (undefined4 *)uVar9;
      if (puVar6 != (undefined4 *)0x0) {
        uVar4 = *puVar6;
        uVar5 = puVar6[1];
LAB_0c14d39e:
        uVar10 = FUN_0c14d370(param_1,uVar1,uVar4,uVar5);
        return uVar10;
      }
    }
    else {
      if (uVar8 != 0x29) {
        iVar7 = *(int *)(*(int *)(param_3 + 0x18) + 0x34);
        if (iVar7 == 0) {
          return 0x200000000;
        }
        uVar10 = CONCAT44(0xffffffff,iVar7);
        goto LAB_0c14d45e;
      }
      uVar9 = algo_sleep_status_change_cb(param_1,&uStack_28,param_3,0xffffffff,0x61);
      uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
      puVar6 = (undefined4 *)uVar9;
      if (puVar6 != (undefined4 *)0x0) {
        if (iStack_24 == 3) {
          uVar4 = *puVar6;
          uVar5 = puVar6[1];
          goto LAB_0c14d39e;
        }
        uVar10 = sports_stats_stop(param_1,puVar6[3],uStack_28,iStack_24,puVar6[2],puVar6[3],1,
                                   puVar6);
        iVar2 = (int)(uVar10 >> 0x20);
        iVar7 = (int)uVar10;
        if (iVar2 == 6) {
          return uVar10;
        }
        if ((iVar2 != 2) && (iVar3 = iVar2, iVar2 != -1)) {
LAB_0c14d436:
          FUN_0c14c0d0(param_1,iVar3,iVar7,iVar2);
          uVar10 = FUN_0c14d222(param_1,0x2c65df69);
          return uVar10;
        }
        uVar9 = FUN_0c14d2dc(param_1,iVar2,*puVar6,puVar6[1]);
        iVar3 = (int)((ulonglong)uVar9 >> 0x20);
        if (-1 < (int)uVar9) {
          if ((int)uVar9 != 0) {
            return uVar10;
          }
          uVar9 = FUN_0c14d370(param_1,iVar3,*puVar6,puVar6[1]);
          iVar3 = (int)((ulonglong)uVar9 >> 0x20);
          if (iVar3 != 6) {
            if ((int)uVar9 == iVar7) {
              FUN_0c14c0d0(param_1,iVar3,iVar7,iVar3);
              return uVar10;
            }
            FUN_0c14c0d0(param_1,iVar3,(int)uVar9,iVar3);
            iVar3 = extraout_r1;
            goto LAB_0c14d436;
          }
        }
        FUN_0c14c0d0(param_1,iVar3,iVar7,iVar2);
      }
      puVar6 = (undefined4 *)0x0;
    }
    uVar10 = CONCAT44(6,puVar6);
  }
  else {
    uVar10 = FUN_0c14bc5a();
    if (uVar10 < 0xfffffff500000000) {
      return uVar10;
    }
LAB_0c14d45e:
    *(int *)uVar10 = *(int *)uVar10 + 1;
  }
  return uVar10;
}


