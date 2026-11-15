// lvx_tileview_refresh @ 0xc3755cc  (thumb)

void lvx_tileview_refresh(int *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint extraout_r1;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  puVar3 = (undefined4 *)*param_1;
  if ((uint)((param_1[2] - (int)puVar3 >> 2) * -0x55555555) < param_2) {
    FUN_0c375498();
    uVar1 = 0x15555555;
    if (0x15555555 < param_2) {
      func_0x0c064b80();
      uVar1 = extraout_r1;
    }
    if ((uint)(param_1[2] - *param_1) < 0x7fffffed) {
      uVar1 = (param_1[2] - *param_1 >> 2) * 0x55555556;
      if (uVar1 < param_2) {
        uVar1 = param_2;
      }
    }
    func_0x0c19a3c0(param_1,uVar1);
    puVar7 = (undefined4 *)param_1[1];
    for (puVar3 = puVar7; puVar3 != puVar7 + param_2 * 3; puVar3 = puVar3 + 3) {
      if (puVar3 != (undefined4 *)0x0) {
        uVar2 = param_3[1];
        uVar4 = param_3[2];
        *puVar3 = *param_3;
        puVar3[1] = uVar2;
        puVar3[2] = uVar4;
      }
    }
    puVar7 = puVar7 + ((param_2 * 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) * 3;
  }
  else {
    iVar5 = param_1[1] - (int)puVar3 >> 2;
    uVar6 = iVar5 * -0x55555555;
    uVar1 = uVar6;
    if (param_2 <= uVar6) {
      uVar1 = param_2;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *param_3;
      puVar3[1] = param_3[1];
      *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_3 + 2);
      puVar3 = puVar3 + 3;
    }
    if (uVar6 < param_2) {
      puVar7 = (undefined4 *)param_1[1];
      iVar5 = param_2 + iVar5 * 0x55555555;
      for (puVar3 = puVar7; puVar3 != puVar7 + iVar5 * 3; puVar3 = puVar3 + 3) {
        if (puVar3 != (undefined4 *)0x0) {
          uVar2 = param_3[1];
          uVar4 = param_3[2];
          *puVar3 = *param_3;
          puVar3[1] = uVar2;
          puVar3[2] = uVar4;
        }
      }
      puVar7 = puVar7 + (((uint)(iVar5 * 0xc) >> 2) * 0x2aaaaaab & 0x3fffffff) * 3;
    }
    else {
      puVar7 = (undefined4 *)(param_2 * 0xc + *param_1);
    }
  }
  param_1[1] = (int)puVar7;
  return;
}


