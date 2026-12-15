// mifind_destroy_instance @ 0xc3fe091  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fe0f2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fe0f6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * mifind_destroy_instance(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  
  puVar2 = (undefined4 *)func_0x0c9c1e5c(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar5 = *(undefined4 *)(param_1 + 4);
  uVar7 = *(undefined4 *)(param_1 + 8);
  bVar1 = *(byte *)(param_1 + 0xc);
  *puVar2 = 0x2cdab0c4;
  puVar2[1] = uVar5;
  puVar2[2] = uVar7;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar7 = *(undefined4 *)(param_1 + 0x14);
    puVar2[3] = *(undefined4 *)(param_1 + 0xc);
    puVar2[4] = uVar5;
    puVar2[5] = uVar7;
    return puVar2;
  }
  uVar9 = *(uint *)(param_1 + 0x10);
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  if (uVar9 < 0xb) {
    iVar3 = (int)puVar2 + 0xd;
    *(char *)(puVar2 + 3) = (char)(uVar9 << 1);
  }
  else if (uVar9 < 0xfffffff0) {
    uVar8 = uVar9 + 0x10 & 0xfffffff0;
    iVar3 = func_0x0c9c1e5c(uVar8);
    puVar2[3] = uVar8 | 1;
    puVar2[4] = uVar9;
    puVar2[5] = iVar3;
  }
  else {
    uVar10 = func_0x0ca47fd4();
    puVar6 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
    puVar2 = (undefined4 *)uVar10;
    if (puVar6 == (undefined4 *)0x0) {
      return puVar2;
    }
    *puVar6 = 0x2cdab0c4;
    uVar5 = puVar2[2];
    puVar6[1] = puVar2[1];
    puVar6[2] = uVar5;
    if (-1 < (int)((uint)*(byte *)(puVar2 + 3) << 0x1f)) {
      puVar4 = (undefined4 *)puVar2[3];
      uVar5 = puVar2[4];
      uVar7 = puVar2[5];
      puVar6[3] = puVar4;
      puVar6[4] = uVar5;
      puVar6[5] = uVar7;
      return puVar4;
    }
    uVar9 = puVar2[4];
    uVar5 = puVar2[5];
    if (uVar9 < 0xb) {
      iVar3 = (int)puVar6 + 0xd;
      *(char *)(puVar6 + 3) = (char)(uVar9 << 1);
    }
    else {
      if (0xffffffef < uVar9) {
        puVar2 = (undefined4 *)func_0x0ca47fd4();
        if ((int)((uint)*(byte *)(puVar2 + 3) << 0x1f) < 0) {
          puVar2 = (undefined4 *)func_0x0c9c1e9c(puVar2[5],puVar2[3] & 0xfffffffe);
          return puVar2;
        }
        return puVar2;
      }
      uVar8 = uVar9 + 0x10 & 0xfffffff0;
      iVar3 = func_0x0c9c1e5c(uVar8);
      puVar6[3] = uVar8 | 1;
      puVar6[4] = uVar9;
      puVar6[5] = iVar3;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c595c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar2 = (undefined4 *)(*_DAT_0c595c5c)(iVar3,uVar5,uVar9 + 1);
  return puVar2;
}


