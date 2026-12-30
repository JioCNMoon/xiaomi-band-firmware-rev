// FUN_0c2bbfb4 @ 0xc2bbfb4  (thumb)

undefined4
FUN_0c2bbfb4(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = *(uint *)(param_5 + 0x80);
  if (uVar7 != 0) {
    uVar8 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18;
    uVar7 = 0;
    puVar6 = (uint *)(param_5 + 0x84);
    do {
      while( true ) {
        uVar1 = puVar6[1];
        uVar5 = *puVar6;
        uVar3 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                uVar1 >> 0x18;
        uVar4 = puVar6[2];
        uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
        if ((param_4 < uVar3) ||
           (param_4 - uVar3 <
            (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18))) {
          uVar2 = FUN_0c2bae30(param_1,param_2,param_3,uVar5,0x2cb4edb4);
          return uVar2;
        }
        if ((uVar1 & 0x3000000) == 0) break;
        uVar7 = uVar7 + 1;
        FUN_0c2bae30(param_1,0,param_3,uVar5,0x2cb4edd4);
        puVar6 = puVar6 + 3;
        if (uVar8 <= uVar7) {
          return 1;
        }
      }
      uVar7 = uVar7 + 1;
      puVar6 = puVar6 + 3;
    } while (uVar7 < uVar8);
  }
  return 1;
}


