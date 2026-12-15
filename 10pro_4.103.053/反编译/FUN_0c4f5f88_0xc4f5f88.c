// FUN_0c4f5f88 @ 0xc4f5f88  (thumb)

uint * FUN_0c4f5f88(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1 != (uint *)0x0) {
    uVar7 = *param_1;
    uVar6 = param_1[1];
    if (uVar7 != 0 || (uVar6 & 0xfffffeff) != 0) {
      puVar1 = (uint *)FUN_0ca57fd4(0x10);
      puVar5 = (uint *)0x2cdb9740;
      uVar2 = param_1[1];
      uVar3 = param_1[2];
      uVar4 = param_1[3];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
      while( true ) {
        if (((uVar7 & *puVar5) != 0 || (uVar6 & puVar5[1]) != 0) &&
           ((code *)puVar5[2] != (code *)0x0)) {
          (*(code *)puVar5[2])(puVar1,param_1);
        }
        puVar5 = puVar5 + 4;
        if (puVar5 == (uint *)0x2cdb9820) break;
        uVar7 = *param_1;
        uVar6 = param_1[1];
      }
      return puVar1;
    }
  }
  return (uint *)0x0;
}


