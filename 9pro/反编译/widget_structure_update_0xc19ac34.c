// widget_structure_update @ 0xc19ac34  (thumb)

void widget_structure_update(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined1 auStack_2c [8];
  undefined1 *puStack_24;
  
  iVar1 = *param_1;
  puVar3 = (undefined1 *)param_1[1];
  uVar2 = (int)puVar3 - iVar1;
  if (uVar2 < param_2) {
    iVar4 = param_1[2];
    uVar2 = param_2 - uVar2;
    if ((uint)(iVar4 - (int)puVar3) < uVar2) {
      if ((int)param_2 < 0) {
        uVar7 = func_0x0c064b80();
        param_2 = (uint)((ulonglong)uVar7 >> 0x20);
        iVar1 = (int)uVar7;
      }
      uVar5 = iVar4 - iVar1;
      if (uVar5 < 0x3fffffff) {
        uVar5 = uVar5 * 2;
        if (param_2 < uVar5) {
          param_2 = uVar5;
        }
      }
      else {
        param_2 = 0x7fffffff;
      }
      func_0x0c474b38(auStack_2c,param_2);
      puVar3 = puStack_24 + uVar2;
      for (; puStack_24 != puVar3; puStack_24 = puStack_24 + 1) {
        if (puStack_24 != (undefined1 *)0x0) {
          *puStack_24 = 0;
        }
      }
      FUN_0c187582(param_1,auStack_2c);
      func_0x0c474b16(auStack_2c);
    }
    else {
      puVar6 = puVar3 + uVar2;
      for (; puVar6 != puVar3; puVar3 = puVar3 + 1) {
        if (puVar3 != (undefined1 *)0x0) {
          *puVar3 = 0;
        }
      }
      param_1[1] = (int)puVar6;
    }
  }
  else {
    if (param_2 < uVar2) {
      iVar1 = iVar1 + param_2;
    }
    if (param_2 < uVar2) {
      param_1[1] = iVar1;
    }
  }
  return;
}


