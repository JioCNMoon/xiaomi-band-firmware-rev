// FUN_0c09b354 @ 0xc09b354  (thumb)

void FUN_0c09b354(undefined4 param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint auStack_2c [2];
  
  auStack_2c[0] = param_4;
  iVar6 = FUN_0c09865a(param_1,param_2,auStack_2c);
  uVar8 = auStack_2c[0];
  if (iVar6 == 0) {
    iVar6 = FUN_0c09865a(param_1,param_2,auStack_2c);
  }
  uVar1 = auStack_2c[0];
  if (iVar6 == 0) {
    iVar6 = FUN_0c09865a(param_1,param_2,auStack_2c);
  }
  uVar2 = auStack_2c[0];
  if (iVar6 == 0) {
    iVar6 = FUN_0c09865a(param_1,param_2,auStack_2c);
  }
  uVar3 = auStack_2c[0];
  if (iVar6 == 0) {
    iVar6 = FUN_0c09865a(param_1,param_2,auStack_2c);
  }
  uVar7 = auStack_2c[0];
  if (iVar6 == 0) {
    iVar6 = FUN_0c09865a(param_1,param_2,auStack_2c);
  }
  uVar4 = auStack_2c[0];
  if (iVar6 == 0) {
    iVar6 = FUN_0c09865a(param_1,param_2,auStack_2c);
  }
  uVar5 = auStack_2c[0];
  if (iVar6 == 0) {
    iVar6 = FUN_0c09865a(param_1,param_2,auStack_2c);
  }
  if (iVar6 == 0) {
    uVar7 = ((int)uVar1 >> 0x1f) << 8 | uVar1 >> 0x18 |
            auStack_2c[0] << 0x18 | uVar5 << 0x10 | (int)uVar8 >> 0x1f | uVar4 << 8 | uVar7 |
            ((int)uVar3 >> 0x1f) << 0x18 | uVar3 >> 8 | ((int)uVar2 >> 0x1f) << 0x10 | uVar2 >> 0x10
    ;
    uVar8 = uVar8 | uVar3 << 0x18 | uVar2 << 0x10 | uVar1 << 8;
  }
  else {
    uVar7 = 0;
    uVar8 = uVar7;
  }
  *param_3 = uVar8;
  param_3[1] = uVar7;
  return;
}


