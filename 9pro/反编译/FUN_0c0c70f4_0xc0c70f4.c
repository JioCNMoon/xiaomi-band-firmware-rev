// FUN_0c0c70f4 @ 0xc0c70f4  (thumb)

uint FUN_0c0c70f4(int *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = *(uint *)(param_1[4] + 0x200c);
  uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  if (*param_2 == 0xffffffff) {
    uVar1 = 0;
  }
  else {
    uVar5 = *param_2 + 1;
    puVar2 = (uint *)(param_1[4] + 0x2010);
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      uVar1 = *puVar2;
      uVar7 = puVar2[1];
      uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18;
      if (uVar5 < uVar1) {
        uVar5 = uVar1;
      }
      uVar3 = puVar2[2];
      uVar4 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
      uVar3 = uVar1 - uVar5;
      while( true ) {
        if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) < uVar5) || (uVar3 - 1 < uVar4)) goto LAB_0c0c7136;
        uVar1 = uVar4 - uVar3;
        if (uVar1 != 0) break;
        if (uVar5 == 0xffffffff) {
          uVar5 = 0;
          goto LAB_0c0c715a;
        }
        uVar5 = uVar5 + 1;
        uVar3 = uVar3 - 1;
      }
      if (uVar1 < *(uint *)(*param_1 + 0x10)) goto LAB_0c0c715a;
LAB_0c0c7136:
      puVar2 = puVar2 + 3;
    }
    uVar1 = 0;
    uVar5 = 0;
LAB_0c0c715a:
    *param_2 = uVar5;
  }
  return uVar1;
}


