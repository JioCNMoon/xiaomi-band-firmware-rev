// FUN_0c4a770c @ 0xc4a770c  (thumb)

void FUN_0c4a770c(int param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint auStack_30 [2];
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uVar1 = func_0x0c596498(*(undefined4 *)(param_1 + 0xac));
  if (((uVar1 & 0x60000000) == 0x20000000) && (uVar4 = uVar1 & 0x9fffffff, (int)uVar4 < 0x7d1)) {
    if (1000 < (int)uVar4) {
      uVar4 = 1000 - uVar4;
    }
    FUN_0c9c37b4(auStack_30,uVar4);
    puVar2 = (uint *)FUN_0c9c303c(auStack_30,0x2cc5ff28);
    uStack_24 = *puVar2;
    uStack_20 = puVar2[1];
    uStack_1c = puVar2[2];
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
    }
    *param_2 = uStack_24;
    param_2[1] = uStack_20;
    param_2[2] = uStack_1c;
    if ((int)(auStack_30[0] << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_28,auStack_30[0] & 0xfffffffe);
    }
  }
  else {
    uVar3 = FUN_0c43ede8(param_1,uVar1,0);
    FUN_0c4ad274(&uStack_24,uVar3);
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
    }
    *param_2 = uStack_24;
    param_2[1] = uStack_20;
    param_2[2] = uStack_1c;
  }
  return;
}


