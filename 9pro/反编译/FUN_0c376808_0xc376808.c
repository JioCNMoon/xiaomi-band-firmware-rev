// FUN_0c376808 @ 0xc376808  (thumb)

void FUN_0c376808(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auStack_2c [8];
  undefined4 *puStack_24;
  
  iVar1 = *param_1;
  puVar3 = (undefined4 *)param_1[1];
  uVar2 = (int)puVar3 - iVar1 >> 3;
  if (uVar2 < param_2) {
    iVar5 = param_1[2];
    uVar2 = param_2 - uVar2;
    if ((uint)(iVar5 - (int)puVar3 >> 3) < uVar2) {
      if (0x1fffffff < param_2) {
        uVar7 = FUN_0c064b80();
        param_2 = (uint)((ulonglong)uVar7 >> 0x20);
        iVar1 = (int)uVar7;
      }
      uVar6 = iVar5 - iVar1;
      if (uVar6 < 0x7ffffff1) {
        uVar6 = ((int)uVar6 >> 3) << 1;
        if (param_2 < uVar6) {
          param_2 = uVar6;
        }
      }
      else {
        param_2 = 0x1fffffff;
      }
      bt_e_scocurrenttxptr_pack(auStack_2c,param_2);
      puVar3 = puStack_24 + uVar2 * 2;
      for (; puStack_24 != puVar3; puStack_24 = puStack_24 + 2) {
        if (puStack_24 != (undefined4 *)0x0) {
          *puStack_24 = 0;
          puStack_24[1] = 0;
        }
      }
      FUN_0c187582(param_1,auStack_2c);
      FUN_0c469b2e(auStack_2c);
    }
    else {
      puVar4 = puVar3 + uVar2 * 2;
      for (; puVar4 != puVar3; puVar3 = puVar3 + 2) {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
          puVar3[1] = 0;
        }
      }
      param_1[1] = (int)puVar4;
    }
  }
  else {
    if (param_2 < uVar2) {
      iVar1 = iVar1 + param_2 * 8;
    }
    if (param_2 < uVar2) {
      param_1[1] = iVar1;
    }
  }
  return;
}


