// set_setting_hrv_18 @ 0xc3fdb0c  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fdb60: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fdb64) */

void set_setting_hrv_18(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  ulonglong uVar8;
  uint uStack_30;
  undefined4 *puStack_2c;
  uint *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  puVar7 = &uStack_20;
  *param_2 = 0x2cdab1c0;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  uVar5 = (uint)*(byte *)(param_1 + 8);
  uStack_20 = param_4;
  if ((int)(uVar5 << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    if (uVar6 < 0xb) {
      iVar2 = (int)param_2 + 9;
      *(char *)(param_2 + 2) = (char)(uVar6 << 1);
      param_4 = uVar6 << 1;
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c3fdbc8;
      param_4 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(param_4);
      param_4 = param_4 | 1;
      param_2[2] = param_4;
      param_2[3] = uVar6;
      param_2[4] = iVar2;
    }
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[3] = uVar3;
    param_2[4] = uVar4;
    uVar5 = (uint)*(byte *)(param_1 + 0x14) << 0x1f;
    if (-1 < (int)uVar5) {
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      uVar4 = *(undefined4 *)(param_1 + 0x1c);
      param_2[5] = *(undefined4 *)(param_1 + 0x14);
      param_2[6] = uVar3;
      param_2[7] = uVar4;
      return;
    }
    uVar6 = *(uint *)(param_1 + 0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    if (uVar6 < 0xb) {
      iVar2 = (int)param_2 + 0x15;
      *(char *)(param_2 + 5) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) {
LAB_0c3fdbc8:
        uVar3 = 0xc3fdbcd;
        uVar8 = FUN_0ca47fd4();
        iVar2 = (int)uVar8;
        if (iVar2 != 0) {
          uStack_24 = uVar3;
          puStack_28 = puVar7;
          puStack_2c = param_2;
          puVar7 = &uStack_30;
          uStack_30 = uVar5;
          if ((int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f) < 0) {
            FUN_0c9c1eac(*(undefined4 *)(iVar2 + 0x1c),*(uint *)(iVar2 + 0x14) & 0xfffffffe);
            bVar1 = *(byte *)(iVar2 + 8);
          }
          else {
            bVar1 = *(byte *)(iVar2 + 8);
          }
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            return;
          }
          uVar8 = CONCAT44(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x10)) &
                  0xfffffffeffffffff;
        }
        puVar7[3] = puVar7[3];
        puVar7[2] = puVar7[2];
        FUN_0c9c1e9c((int)uVar8,(int)(uVar8 >> 0x20));
        return;
      }
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uVar5);
      param_2[5] = uVar5 | 1;
      param_2[6] = uVar6;
      param_2[7] = iVar2;
      param_4 = uStack_20;
    }
  }
  (*(code *)0x2768a1)(iVar2,uVar3,uVar6 + 1,param_4);
  return;
}


