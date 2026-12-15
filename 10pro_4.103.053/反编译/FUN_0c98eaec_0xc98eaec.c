// FUN_0c98eaec @ 0xc98eaec  (thumb)

uint FUN_0c98eaec(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = 0;
  if (param_3 != 0) {
    param_3 = 1;
  }
  uVar4 = 0;
  uVar1 = *param_1;
  do {
    uVar2 = FUN_0c98e3dc(uVar1);
    uVar5 = param_1[1];
    uVar7 = uVar4 ^ 0x18;
    uVar1 = FUN_0c98e458(param_2 >> (uVar7 & 0xff) & 1 ^
                         *param_1 & 0x29ce5c ^ uVar5 & 0x870804 ^ uVar2 & param_3);
    uVar4 = uVar4 + 1;
    uVar3 = *param_1;
    uVar1 = uVar1 | uVar5 << 1;
    *param_1 = uVar1;
    param_1[1] = uVar3;
    uVar6 = uVar6 | (uVar2 & 0xff) << (uVar7 & 0xff);
  } while (uVar4 != 0x20);
  return uVar6;
}


