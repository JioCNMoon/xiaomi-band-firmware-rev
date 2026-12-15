// set_setting_hrv @ 0xc3fdb0d  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fdbec: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fdbf0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_setting_hrv(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;
  uint uVar5;
  uint uVar6;
  undefined1 **ppuVar7;
  undefined1 **ppuVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined1 *apuStack_38 [6];
  undefined4 uStack_20;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x2cdab1c0;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  uStack_20 = param_4;
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    if (uVar6 < 0xb) {
      iVar2 = (int)param_2 + 9;
      *(char *)(param_2 + 2) = (char)(uVar6 << 1);
LAB_0c3fdb5c:
      func_0x0c595c58(iVar2,uVar3,uVar6 + 1);
      bVar1 = *(byte *)(param_1 + 0x14);
      goto joined_r0x0c3fdb68;
    }
    if (uVar6 < 0xfffffff0) {
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = func_0x0c9c1e5c(uVar5);
      param_2[2] = uVar5 | 1;
      param_2[3] = uVar6;
      param_2[4] = iVar2;
      goto LAB_0c3fdb5c;
    }
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[3] = uVar3;
    param_2[4] = uVar4;
    bVar1 = *(byte *)(param_1 + 0x14);
joined_r0x0c3fdb68:
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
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
LAB_0c3fdb7a:
                    /* WARNING: Could not recover jumptable at 0x0c595c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c595c5c)(iVar2,uVar3,uVar6 + 1,uStack_20);
      return;
    }
    if (uVar6 < 0xfffffff0) {
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = func_0x0c9c1e5c(uVar5);
      param_2[5] = uVar5 | 1;
      param_2[6] = uVar6;
      param_2[7] = iVar2;
      goto LAB_0c3fdb7a;
    }
  }
  uVar10 = func_0x0ca47fd4();
  uVar6 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  uVar3 = 0;
  ppuVar8 = (undefined1 **)&uStack_20;
  if (iVar2 != 0) {
    apuStack_38[5] = (undefined1 *)0xc3fdbcd;
    apuStack_38[4] = (undefined1 *)&uStack_20;
    apuStack_38[3] = (undefined1 *)param_2;
    ppuVar7 = apuStack_38 + 2;
    apuStack_38[2] = (undefined1 *)extraout_r3;
    if ((int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f) < 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x1c);
      uVar6 = *(uint *)(iVar2 + 0x14) & 0xfffffffe;
      puVar9 = (undefined1 *)0xc3fdbf1;
      ppuVar8 = ppuVar7;
      goto SUB_0c9c1eac;
    }
    if (-1 < (int)((uint)*(byte *)(iVar2 + 8) << 0x1f)) {
      return;
    }
    uVar3 = *(undefined4 *)(iVar2 + 0x10);
    uVar6 = *(uint *)(iVar2 + 8) & 0xfffffffe;
    ppuVar8 = ppuVar7;
  }
  ppuVar7 = (undefined1 **)ppuVar8[2];
  puVar9 = ppuVar8[3];
  ppuVar8 = ppuVar8 + 4;
SUB_0c9c1eac:
  ppuVar8[-1] = puVar9;
  ppuVar8[-2] = (undefined1 *)ppuVar7;
  func_0x0c9c1e9c(uVar3,uVar6);
  return;
}


