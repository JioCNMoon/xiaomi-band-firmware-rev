// FUN_0c9ff15c @ 0xc9ff15c  (thumb)

uint FUN_0c9ff15c(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = 0;
  if (param_3 != 0) {
    param_3 = 1;
  }
  uVar6 = 0;
  uVar2 = *param_1;
  do {
    uVar3 = FUN_0c9feaf0(uVar2);
    uVar7 = param_1[1];
    uVar2 = FUN_0ca0005c(uVar7 & 0x870804 ^ *param_1 & 0x29ce5c |
                         uVar3 & param_3 ^ param_2 >> (uVar5 & 0xff) & 1U);
    uVar1 = uVar5 & 0xff;
    uVar4 = *param_1;
    uVar5 = uVar5 + 1;
    uVar2 = uVar2 | uVar7 << 1;
    *param_1 = uVar2;
    param_1[1] = uVar4;
    uVar6 = uVar6 | (uVar3 & 0xff) << uVar1 & 0xff;
  } while (uVar5 != 8);
  return uVar6;
}


