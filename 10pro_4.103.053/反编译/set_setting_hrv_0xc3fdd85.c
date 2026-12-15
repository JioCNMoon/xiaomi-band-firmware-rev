// set_setting_hrv @ 0xc3fdd85  (thumb)

/* WARNING: Instruction at (ram,0x0c3fde1e) overlaps instruction at (ram,0x0c3fde1c)
    */

void set_setting_hrv(int param_1,undefined4 *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 **ppuVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  ppuVar5 = &puStack_20;
  *param_2 = 0x2cdab178;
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
  puStack_20 = param_4;
  if (uVar4 < 0xb) {
    iVar1 = (int)param_2 + 9;
    *(char *)(param_2 + 2) = (char)(uVar4 << 1);
  }
  else {
    if (0xffffffef < uVar4) {
      iVar1 = func_0x0ca47fd4();
      if (iVar1 != 0) {
        ppuVar5 = &puStack_24;
        puStack_24 = (undefined1 *)&puStack_20;
        if (-1 < (int)((uint)*(byte *)(iVar1 + 8) << 0x1f)) {
          return;
        }
      }
      uVar4 = *(uint *)(iVar1 + 8);
      uVar2 = *(undefined4 *)(iVar1 + 0x10);
      puVar6 = *ppuVar5;
      *ppuVar5 = (undefined1 *)0xc3fddfb;
      ppuVar5[-1] = puVar6;
      func_0x0c9c1e9c(uVar2,uVar4 & 0xfffffffe);
      return;
    }
    uVar7 = uVar4 + 0x10 & 0xfffffff0;
    iVar1 = func_0x0c9c1e5c(uVar7);
    param_2[2] = uVar7 | 1;
    param_2[3] = uVar4;
    param_2[4] = iVar1;
  }
  func_0x0c595c58(iVar1,uVar2,uVar4 + 1);
  param_2[5] = *(undefined4 *)(param_1 + 0x14);
  return;
}


