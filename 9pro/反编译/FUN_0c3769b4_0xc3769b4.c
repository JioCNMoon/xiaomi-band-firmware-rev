//  @ 0xc3769b4  (thumb)

void FUN_0c3769b4(int *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 auStack_2c [8];
  undefined4 *puStack_24;
  
  iVar8 = -0x55555555;
  iVar7 = *param_1;
  puVar6 = (undefined4 *)param_1[1];
  iVar3 = (int)puVar6 - iVar7 >> 2;
  uVar4 = iVar3 * -0x55555555;
  if (uVar4 < param_2) {
    iVar1 = param_1[2];
    uVar4 = param_2 + iVar3 * 0x55555555;
    if ((uint)((iVar1 - (int)puVar6 >> 2) * -0x55555555) < uVar4) {
      if (0x15555555 < param_2) {
        iVar8 = 0xc376a23;
        uVar9 = func_0x0c064b80();
        param_2 = (uint)((ulonglong)uVar9 >> 0x20);
        iVar1 = (int)uVar9;
      }
      if ((uint)(iVar1 - iVar7) < 0x7fffffed) {
        uVar2 = iVar8 * (iVar1 - iVar7 >> 2) * 2;
        if (param_2 < uVar2) {
          param_2 = uVar2;
        }
      }
      else {
        param_2 = 0x15555555;
      }
      func_0x0c187e34(auStack_2c,param_2);
      for (puVar6 = puStack_24; puStack_24 + uVar4 * 3 != puVar6; puVar6 = puVar6 + 3) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0;
          puVar6[1] = 0;
          *(undefined1 *)(puVar6 + 2) = 0;
        }
      }
      puStack_24 = puStack_24 + ((uVar4 * 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) * 3;
      func_0x0c187582(param_1,auStack_2c);
      func_0x0c34d42e(auStack_2c);
    }
    else {
      for (puVar5 = puVar6; puVar6 + uVar4 * 3 != puVar5; puVar5 = puVar5 + 3) {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          puVar5[1] = 0;
          *(undefined1 *)(puVar5 + 2) = 0;
        }
      }
      param_1[1] = (int)(puVar6 + ((uVar4 * 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) * 3);
    }
  }
  else {
    if (param_2 < uVar4) {
      param_4 = param_2 * 0xc + iVar7;
    }
    if (param_2 < uVar4) {
      param_1[1] = param_4;
    }
  }
  return;
}


