// set_setting_hrv @ 0xc3fd089  (thumb)

void set_setting_hrv(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int extraout_r3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x2cdab370;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  if (-1 < (int)((uint)*(byte *)(param_1 + 8) << 0x1f)) {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[3] = uVar2;
    param_2[4] = uVar3;
    param_2[5] = *(undefined4 *)(param_1 + 0x14);
    return;
  }
  uVar4 = *(uint *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  if (uVar4 < 0xb) {
    iVar1 = (int)param_2 + 9;
    *(char *)(param_2 + 2) = (char)(uVar4 << 1);
  }
  else {
    if (0xffffffef < uVar4) {
      iVar1 = func_0x0ca47fd4();
      if (iVar1 == 0) {
        if ((int)((uint)*(byte *)(extraout_r3 + 8) << 0x1f) < 0) {
          iVar1 = *(int *)(extraout_r3 + 0x10);
        }
        else {
          iVar1 = extraout_r3 + 9;
        }
                    /* WARNING: Could not recover jumptable at 0x0c3fd17e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piRam00000004 + 0xac))
                  (piRam00000004,iVar1,*(undefined4 *)(extraout_r3 + 0x14));
        return;
      }
      if ((int)((uint)*(byte *)(iVar1 + 8) << 0x1f) < 0) {
        func_0x0c9c1e9c(*(undefined4 *)(iVar1 + 0x10),*(uint *)(iVar1 + 8) & 0xfffffffe);
        return;
      }
      return;
    }
    uVar5 = uVar4 + 0x10 & 0xfffffff0;
    iVar1 = func_0x0c9c1e5c(uVar5);
    param_2[2] = uVar5 | 1;
    param_2[3] = uVar4;
    param_2[4] = iVar1;
  }
  func_0x0c595c58(iVar1,uVar2,uVar4 + 1);
  param_2[5] = *(undefined4 *)(param_1 + 0x14);
  return;
}


