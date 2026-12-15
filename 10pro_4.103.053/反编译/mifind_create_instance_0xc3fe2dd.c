// mifind_create_instance @ 0xc3fe2dd  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fe3bc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fe3c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mifind_create_instance(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint extraout_r3;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 auStack_b0 [4];
  undefined4 *puStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [128];
  undefined4 uStack_20;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x2cdab0a0;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  uStack_20 = param_4;
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    uVar7 = *(uint *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    if (uVar7 < 0xb) {
      iVar2 = (int)param_2 + 9;
      *(char *)(param_2 + 2) = (char)(uVar7 << 1);
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c3fe398;
      uVar6 = uVar7 + 0x10 & 0xfffffff0;
      iVar2 = func_0x0c9c1e5c(uVar6);
      param_2[2] = uVar6 | 1;
      param_2[3] = uVar7;
      param_2[4] = iVar2;
    }
    func_0x0c595c58(iVar2,uVar3,uVar7 + 1);
    bVar1 = *(byte *)(param_1 + 0x14);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[3] = uVar3;
    param_2[4] = uVar4;
    bVar1 = *(byte *)(param_1 + 0x14);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    param_2[5] = *(undefined4 *)(param_1 + 0x14);
    param_2[6] = uVar3;
    param_2[7] = uVar4;
    return;
  }
  uVar7 = *(uint *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  if (uVar7 < 0xb) {
    iVar2 = (int)param_2 + 0x15;
    *(char *)(param_2 + 5) = (char)(uVar7 << 1);
  }
  else {
    if (0xffffffef < uVar7) {
LAB_0c3fe398:
      iVar2 = func_0x0ca47fd4();
      uStack_a4 = 0xc3fe39d;
      puVar8 = (undefined4 *)auStack_b0;
      uVar7 = (uint)*(byte *)(iVar2 + 0x14);
      iVar5 = uVar7 << 0x1f;
      if (iVar5 < 0) {
        uVar6 = *(uint *)(iVar2 + 0x14);
        uVar3 = *(undefined4 *)(iVar2 + 0x1c);
        uVar4 = 0xc3fe3c1;
        puVar9 = (undefined1 *)puVar8;
      }
      else {
        if (-1 < (int)((uint)*(byte *)(iVar2 + 8) << 0x1f)) {
          return;
        }
        uVar6 = *(uint *)(iVar2 + 8);
        uVar3 = *(undefined4 *)(iVar2 + 0x10);
        uVar4 = 0xc3fe39d;
        uVar7 = extraout_r3;
        puVar8 = &uStack_20;
        puVar9 = auStack_a0;
      }
      puStack_ac = param_2;
      puStack_a8 = (undefined1 *)&uStack_20;
      *(undefined4 *)(puVar9 + -4) = uVar4;
      *(undefined4 **)(puVar9 + -8) = puVar8;
      func_0x0c9c1e9c(uVar3,uVar6 & 0xfffffffe,iVar5,uVar7);
      return;
    }
    uVar6 = uVar7 + 0x10 & 0xfffffff0;
    iVar2 = func_0x0c9c1e5c(uVar6);
    param_2[5] = uVar6 | 1;
    param_2[6] = uVar7;
    param_2[7] = iVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0c595c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595c5c)(iVar2,uVar3,uVar7 + 1,uStack_20);
  return;
}


