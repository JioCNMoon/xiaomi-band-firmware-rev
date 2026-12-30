// FUN_0c07813e @ 0xc07813e  (thumb)

uint * FUN_0c07813e(uint *param_1,uint *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint extraout_r1;
  uint uVar3;
  uint uVar4;
  
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar3 = param_2[1];
    uVar2 = param_2[2];
    if (uVar3 < 0xb) {
      puVar1 = (undefined1 *)((int)param_1 + 1);
      *(char *)param_1 = (char)(uVar3 << 1);
    }
    else {
      if (0xffffffef < uVar3) {
        FUN_0c064b80();
        uVar2 = extraout_r1;
      }
      uVar4 = uVar3 + 0x10 & 0xfffffff0;
      puVar1 = (undefined1 *)FUN_0c4916d8(uVar4);
      *param_1 = uVar4 | 1;
      param_1[1] = uVar3;
      param_1[2] = (uint)puVar1;
    }
    FUN_0c06edf0(puVar1,uVar2,uVar3 + 1);
  }
  else {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    *param_1 = *param_2;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
  }
  return param_1;
}


