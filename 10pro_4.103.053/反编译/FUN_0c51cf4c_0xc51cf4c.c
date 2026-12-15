// FUN_0c51cf4c @ 0xc51cf4c  (thumb)

void FUN_0c51cf4c(undefined4 param_1,uint *param_2,uint *param_3)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (-1 < (int)((uint)(byte)*param_3 << 0x1f)) {
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    *param_2 = *param_3;
    param_2[1] = uVar3;
    param_2[2] = uVar4;
    return;
  }
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  if (uVar3 < 0xb) {
    puVar1 = (undefined1 *)((int)param_2 + 1);
    *(char *)param_2 = (char)(uVar3 << 1);
  }
  else {
    if (0xffffffef < uVar3) {
      puVar2 = (uint *)FUN_0ca47fd4();
      FUN_0c9c1e9c(puVar2[2],*puVar2 & 0xfffffffe);
      return;
    }
    uVar5 = uVar3 + 0x10 & 0xfffffff0;
    puVar1 = (undefined1 *)FUN_0c9c1e5c(uVar5);
    *param_2 = uVar5 | 1;
    param_2[1] = uVar3;
    param_2[2] = (uint)puVar1;
  }
  (*(code *)0x2768a1)(puVar1,uVar4,uVar3 + 1);
  return;
}


