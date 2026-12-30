// FUN_0c847d00 @ 0xc847d00  (thumb)

void FUN_0c847d00(undefined4 *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 auStack_28 [4];
  undefined4 auStack_24 [4];
  
  puVar4 = (uint *)*param_1;
  uVar3 = puVar4[4];
  if (uVar3 != 2) {
    if (uVar3 != 0xffffffff) {
      auStack_24[2] = uRam2cda9278;
      auStack_24[1] = uRam2cda9274;
      auStack_24[0] = uRam2cda9270;
      (*(code *)auStack_24[uVar3])(auStack_28,puVar4);
    }
    puVar4[4] = 0xffffffff;
    uVar3 = *param_3;
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    *puVar4 = uVar3;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    puVar4[4] = 2;
    return;
  }
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    FUN_0c688864(param_2[2],*param_2 & 0xfffffffe);
  }
  uVar3 = param_3[1];
  uVar1 = param_3[2];
  *param_2 = *param_3;
  param_2[1] = uVar3;
  param_2[2] = uVar1;
  *(undefined2 *)param_3 = 0;
  return;
}


