//  @ 0xc376aa0  (thumb)

void FUN_0c376aa0(int *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auStack_2c [8];
  undefined4 *puStack_24;
  
  iVar10 = *param_1;
  puVar8 = (undefined4 *)param_1[1];
  iVar4 = (int)puVar8 - iVar10 >> 2;
  uVar5 = iVar4 * -0x55555555;
  if (uVar5 <= param_2 && param_2 != uVar5) {
    iVar1 = param_1[2];
    uVar5 = param_2 + iVar4 * 0x55555555;
    if ((uint)((iVar1 - (int)puVar8 >> 2) * -0x55555555) < uVar5) {
      uVar9 = 0x15555555;
      if (0x15555555 < param_2) {
        iVar10 = 0xc376b15;
        uVar11 = func_0x0c064b80();
        param_2 = (uint)((ulonglong)uVar11 >> 0x20);
        iVar1 = (int)uVar11;
      }
      if (((uint)(iVar1 - iVar10) < 0x7fffffed) &&
         (uVar2 = (iVar1 - iVar10 >> 2) * 0x55555556, uVar9 = param_2, param_2 < uVar2)) {
        uVar9 = uVar2;
      }
      func_0x0c187e34(auStack_2c,uVar9);
      for (puVar8 = puStack_24; puStack_24 + uVar5 * 3 != puVar8; puVar8 = puVar8 + 3) {
        if (puVar8 != (undefined4 *)0x0) {
          uVar3 = param_3[1];
          uVar6 = param_3[2];
          *puVar8 = *param_3;
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
        }
      }
      puStack_24 = puStack_24 + ((uVar5 * 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) * 3;
      func_0x0c187582(param_1,auStack_2c);
      func_0x0c34d42e(auStack_2c);
      return;
    }
    for (puVar7 = puVar8; puVar8 + uVar5 * 3 != puVar7; puVar7 = puVar7 + 3) {
      if (puVar7 != (undefined4 *)0x0) {
        uVar3 = param_3[1];
        uVar6 = param_3[2];
        *puVar7 = *param_3;
        puVar7[1] = uVar3;
        puVar7[2] = uVar6;
      }
    }
    puVar8 = puVar8 + ((uVar5 * 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) * 3;
  }
  else {
    if (uVar5 <= param_2) {
      return;
    }
    puVar8 = (undefined4 *)(param_2 * 0xc + iVar10);
  }
  param_1[1] = (int)puVar8;
  return;
}


