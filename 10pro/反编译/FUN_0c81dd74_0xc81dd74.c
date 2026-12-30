// FUN_0c81dd74 @ 0xc81dd74  (thumb)

uint * FUN_0c81dd74(uint *param_1,uint *param_2)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    *param_1 = *param_2;
    param_1[1] = uVar3;
    param_1[2] = uVar4;
    param_1[3] = 0;
    return param_1;
  }
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  if (uVar3 < 0xb) {
    puVar1 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar3 << 1);
  }
  else {
    if (0xffffffef < uVar3) {
      puVar2 = (uint *)heapcheck();
      uVar3 = puVar2[3];
      puVar2[3] = 0;
      if (uVar3 != 0) {
        FUN_0c81dbfc(uVar3);
        FUN_0c688864(uVar3,0x10);
      }
      if (-1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
        return puVar2;
      }
      FUN_0c688864(puVar2[2],*puVar2 & 0xfffffffe);
      return puVar2;
    }
    uVar5 = uVar3 + 0x10 & 0xfffffff0;
    puVar1 = (undefined1 *)FUN_0c689664(uVar5);
    *param_1 = uVar5 | 1;
    param_1[1] = uVar3;
    param_1[2] = (uint)puVar1;
  }
  func_0x0c4c7d80(puVar1,uVar4,uVar3 + 1);
  param_1[3] = 0;
  return param_1;
}


