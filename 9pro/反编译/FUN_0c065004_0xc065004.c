// FUN_0c065004 @ 0xc065004  (thumb)

uint FUN_0c065004(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar2 = param_1;
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)FUN_0c064b8a(0x2c5e40a7,0x2b);
  }
  uVar3 = *param_1;
  if (uVar3 < param_1[4]) {
    uVar1 = (uint)*(byte *)(param_1[3] + uVar3);
    *puVar2 = uVar3 + 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


