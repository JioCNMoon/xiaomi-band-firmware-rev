// set_setting_hrv_17 @ 0xc3fd940  (thumb)

void set_setting_hrv_17(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  uint uVar6;
  undefined8 uVar7;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x2cdab1e4;
  uVar4 = *(undefined4 *)(param_1 + 8);
  param_2[1] = *(undefined4 *)(param_1 + 4);
  param_2[2] = uVar4;
  uVar5 = (uint)*(byte *)(param_1 + 0xc) << 0x1f;
  if (-1 < (int)uVar5) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    param_2[3] = *(undefined4 *)(param_1 + 0xc);
    param_2[4] = uVar4;
    param_2[5] = uVar3;
    return;
  }
  uVar6 = *(uint *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  if (uVar6 < 0xb) {
    iVar1 = (int)param_2 + 0xd;
    *(char *)(param_2 + 3) = (char)(uVar6 << 1);
  }
  else {
    if (0xffffffef < uVar6) {
      uVar7 = FUN_0ca47fd4();
      uVar6 = (uint)((ulonglong)uVar7 >> 0x20);
      iVar1 = (int)uVar7;
      if (unaff_r4 == 0) {
        iVar2 = iVar1 << (uVar5 & 0xff);
      }
      else {
        if (-1 < (int)((uint)*(byte *)(iVar1 + 0xc) << 0x1f)) {
          return;
        }
        iVar2 = *(int *)(iVar1 + 0x14);
        uVar6 = *(uint *)(iVar1 + 0xc) & 0xfffffffe;
      }
      FUN_0c9c1e9c(iVar2,uVar6);
      return;
    }
    uVar5 = uVar6 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c9c1e5c(uVar5);
    param_2[3] = uVar5 | 1;
    param_2[4] = uVar6;
    param_2[5] = iVar1;
  }
  (*(code *)0x2768a1)(iVar1,uVar4,uVar6 + 1);
  return;
}


