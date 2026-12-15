// set_setting_hrv @ 0xc3fd941  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_setting_hrv(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint extraout_r3;
  int unaff_r4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x2cdab1e4;
  uVar4 = *(undefined4 *)(param_1 + 8);
  param_2[1] = *(undefined4 *)(param_1 + 4);
  param_2[2] = uVar4;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1f)) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    param_2[3] = *(undefined4 *)(param_1 + 0xc);
    param_2[4] = uVar4;
    param_2[5] = uVar3;
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  if (uVar5 < 0xb) {
    iVar1 = (int)param_2 + 0xd;
    *(char *)(param_2 + 3) = (char)(uVar5 << 1);
  }
  else {
    if (0xffffffef < uVar5) {
      uVar7 = func_0x0ca47fd4();
      uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
      iVar1 = (int)uVar7;
      if (unaff_r4 == 0) {
        iVar2 = iVar1 << (extraout_r3 & 0xff);
      }
      else {
        if (-1 < (int)((uint)*(byte *)(iVar1 + 0xc) << 0x1f)) {
          return;
        }
        iVar2 = *(int *)(iVar1 + 0x14);
        uVar5 = *(uint *)(iVar1 + 0xc) & 0xfffffffe;
      }
      func_0x0c9c1e9c(iVar2,uVar5);
      return;
    }
    uVar6 = uVar5 + 0x10 & 0xfffffff0;
    iVar1 = func_0x0c9c1e5c(uVar6);
    param_2[3] = uVar6 | 1;
    param_2[4] = uVar5;
    param_2[5] = iVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c595c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595c5c)(iVar1,uVar4,uVar5 + 1);
  return;
}


