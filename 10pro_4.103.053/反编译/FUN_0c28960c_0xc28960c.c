// FUN_0c28960c @ 0xc28960c  (thumb)

uint FUN_0c28960c(uint param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_2c;
  
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  param_1 = ~param_1;
  puVar2 = param_2;
  if (param_3 < 0x17) goto LAB_0c2898b6;
  if (((uint)param_2 & 3) == 0) {
    uVar1 = param_3 / 0x14 - 1;
    param_3 = param_3 % 0x14;
    if (uVar1 != 0) goto LAB_0c28965a;
    uVar1 = 0;
    uVar4 = uVar1;
    uVar5 = uVar1;
    uVar6 = uVar1;
  }
  else {
    do {
      param_2 = (uint *)((int)puVar2 + 1);
      param_3 = param_3 - 1;
      param_1 = *(uint *)((((byte)*puVar2 ^ param_1) & 0xff) * 4 + 0x2cd950f8) ^ param_1 >> 8;
      if (param_3 == 0) {
        uVar1 = 0xffffffff;
        param_3 = 0;
        goto LAB_0c28965a;
      }
      puVar2 = param_2;
    } while (((uint)param_2 & 3) != 0);
    uVar1 = param_3 / 0x14 - 1;
    param_3 = param_3 % 0x14;
    uVar4 = uVar1;
    uVar5 = uVar1;
    uVar6 = uVar1;
    if (uVar1 != 0) {
LAB_0c28965a:
      uVar3 = 0;
      uVar5 = 0;
      uVar6 = 0;
      uVar4 = 0;
      puVar2 = param_2;
      uStack_2c = uVar1;
      do {
        param_1 = param_1 ^ *puVar2;
        uVar4 = uVar4 ^ puVar2[1];
        uVar6 = uVar6 ^ puVar2[2];
        uVar5 = uVar5 ^ puVar2[3];
        uVar3 = uVar3 ^ puVar2[4];
        param_1 = *(uint *)((param_1 & 0xff) * 4 + 0x2cd940f8) ^
                  *(uint *)(((param_1 >> 0x18) + 0x300) * 4 + 0x2cd940f8) ^
                  *(uint *)((((param_1 << 0x10) >> 0x18) + 0x100) * 4 + 0x2cd940f8) ^
                  *(uint *)((((param_1 << 8) >> 0x18) + 0x200) * 4 + 0x2cd940f8);
        uVar4 = *(uint *)((uVar4 & 0xff) * 4 + 0x2cd940f8) ^
                *(uint *)(((uVar4 >> 0x18) + 0x300) * 4 + 0x2cd940f8) ^
                *(uint *)((((uVar4 << 0x10) >> 0x18) + 0x100) * 4 + 0x2cd940f8) ^
                *(uint *)((((uVar4 << 8) >> 0x18) + 0x200) * 4 + 0x2cd940f8);
        uVar6 = *(uint *)((((uVar6 << 0x10) >> 0x18) + 0x100) * 4 + 0x2cd940f8) ^
                *(uint *)((uVar6 & 0xff) * 4 + 0x2cd940f8) ^
                *(uint *)(((uVar6 >> 0x18) + 0x300) * 4 + 0x2cd940f8) ^
                *(uint *)((((uVar6 << 8) >> 0x18) + 0x200) * 4 + 0x2cd940f8);
        uVar5 = *(uint *)((((uVar5 << 0x10) >> 0x18) + 0x100) * 4 + 0x2cd940f8) ^
                *(uint *)((uVar5 & 0xff) * 4 + 0x2cd940f8) ^
                *(uint *)(((uVar5 >> 0x18) + 0x300) * 4 + 0x2cd940f8) ^
                *(uint *)((((uVar5 << 8) >> 0x18) + 0x200) * 4 + 0x2cd940f8);
        uVar3 = *(uint *)((((uVar3 << 0x10) >> 0x18) + 0x100) * 4 + 0x2cd940f8) ^
                *(uint *)((uVar3 & 0xff) * 4 + 0x2cd940f8) ^
                *(uint *)(((uVar3 >> 0x18) + 0x300) * 4 + 0x2cd940f8) ^
                *(uint *)((((uVar3 << 8) >> 0x18) + 0x200) * 4 + 0x2cd940f8);
        uStack_2c = uStack_2c - 1;
        puVar2 = puVar2 + 5;
      } while (uStack_2c != 0);
      param_2 = param_2 + uVar1 * 5;
      uVar1 = uVar3;
    }
  }
  puVar2 = param_2 + 5;
  uVar3 = *(uint *)(((*param_2 ^ param_1) & 0xff) * 4 + 0x2cd950f8) ^ (*param_2 ^ param_1) >> 8;
  uVar3 = *(uint *)((uVar3 & 0xff) * 4 + 0x2cd950f8) ^ uVar3 >> 8;
  uVar3 = *(uint *)((uVar3 & 0xff) * 4 + 0x2cd950f8) ^ uVar3 >> 8;
  uVar4 = uVar4 ^ param_2[1] ^ uVar3 >> 8 ^ *(uint *)((uVar3 & 0xff) * 4 + 0x2cd950f8);
  uVar4 = *(uint *)((uVar4 & 0xff) * 4 + 0x2cd950f8) ^ uVar4 >> 8;
  uVar4 = *(uint *)((uVar4 & 0xff) * 4 + 0x2cd950f8) ^ uVar4 >> 8;
  uVar4 = *(uint *)((uVar4 & 0xff) * 4 + 0x2cd950f8) ^ uVar4 >> 8;
  uVar4 = uVar6 ^ param_2[2] ^ uVar4 >> 8 ^ *(uint *)((uVar4 & 0xff) * 4 + 0x2cd950f8);
  uVar4 = *(uint *)((uVar4 & 0xff) * 4 + 0x2cd950f8) ^ uVar4 >> 8;
  uVar4 = *(uint *)((uVar4 & 0xff) * 4 + 0x2cd950f8) ^ uVar4 >> 8;
  uVar4 = *(uint *)((uVar4 & 0xff) * 4 + 0x2cd950f8) ^ uVar4 >> 8;
  uVar4 = uVar5 ^ param_2[3] ^ uVar4 >> 8 ^ *(uint *)((uVar4 & 0xff) * 4 + 0x2cd950f8);
  uVar4 = *(uint *)((uVar4 & 0xff) * 4 + 0x2cd950f8) ^ uVar4 >> 8;
  uVar4 = *(uint *)((uVar4 & 0xff) * 4 + 0x2cd950f8) ^ uVar4 >> 8;
  uVar4 = *(uint *)((uVar4 & 0xff) * 4 + 0x2cd950f8) ^ uVar4 >> 8;
  uVar1 = uVar1 ^ param_2[4] ^ uVar4 >> 8 ^ *(uint *)((uVar4 & 0xff) * 4 + 0x2cd950f8);
  uVar1 = *(uint *)((uVar1 & 0xff) * 4 + 0x2cd950f8) ^ uVar1 >> 8;
  uVar1 = *(uint *)((uVar1 & 0xff) * 4 + 0x2cd950f8) ^ uVar1 >> 8;
  uVar1 = *(uint *)((uVar1 & 0xff) * 4 + 0x2cd950f8) ^ uVar1 >> 8;
  param_1 = *(uint *)((uVar1 & 0xff) * 4 + 0x2cd950f8) ^ uVar1 >> 8;
LAB_0c2898b6:
  if (7 < param_3) {
    uVar1 = *(uint *)((((byte)*puVar2 ^ param_1) & 0xff) * 4 + 0x2cd950f8) ^ param_1 >> 8;
    uVar1 = *(uint *)(((*(byte *)((int)puVar2 + 1) ^ uVar1) & 0xff) * 4 + 0x2cd950f8) ^ uVar1 >> 8;
    uVar1 = *(uint *)(((*(byte *)((int)puVar2 + 2) ^ uVar1) & 0xff) * 4 + 0x2cd950f8) ^ uVar1 >> 8;
    uVar1 = *(uint *)(((*(byte *)((int)puVar2 + 3) ^ uVar1) & 0xff) * 4 + 0x2cd950f8) ^ uVar1 >> 8;
    uVar1 = *(uint *)((((byte)puVar2[1] ^ uVar1) & 0xff) * 4 + 0x2cd950f8) ^ uVar1 >> 8;
    uVar1 = *(uint *)(((*(byte *)((int)puVar2 + 5) ^ uVar1) & 0xff) * 4 + 0x2cd950f8) ^ uVar1 >> 8;
    uVar1 = *(uint *)(((*(byte *)((int)puVar2 + 6) ^ uVar1) & 0xff) * 4 + 0x2cd950f8) ^ uVar1 >> 8;
    uVar4 = param_3 - 8;
    param_1 = *(uint *)(((*(byte *)((int)puVar2 + 7) ^ uVar1) & 0xff) * 4 + 0x2cd950f8) ^ uVar1 >> 8
    ;
    if (7 < uVar4) {
      uVar1 = *(uint *)((((byte)puVar2[2] ^ param_1) & 0xff) * 4 + 0x2cd950f8) ^ param_1 >> 8;
      uVar1 = *(uint *)(((*(byte *)((int)puVar2 + 9) ^ uVar1) & 0xff) * 4 + 0x2cd950f8) ^ uVar1 >> 8
      ;
      uVar1 = *(uint *)(((*(byte *)((int)puVar2 + 10) ^ uVar1) & 0xff) * 4 + 0x2cd950f8) ^
              uVar1 >> 8;
      uVar1 = *(uint *)(((*(byte *)((int)puVar2 + 0xb) ^ uVar1) & 0xff) * 4 + 0x2cd950f8) ^
              uVar1 >> 8;
      uVar1 = *(uint *)((((byte)puVar2[3] ^ uVar1) & 0xff) * 4 + 0x2cd950f8) ^ uVar1 >> 8;
      uVar1 = *(uint *)(((*(byte *)((int)puVar2 + 0xd) ^ uVar1) & 0xff) * 4 + 0x2cd950f8) ^
              uVar1 >> 8;
      uVar1 = *(uint *)(((*(byte *)((int)puVar2 + 0xe) ^ uVar1) & 0xff) * 4 + 0x2cd950f8) ^
              uVar1 >> 8;
      param_1 = *(uint *)(((*(byte *)((int)puVar2 + 0xf) ^ uVar1) & 0xff) * 4 + 0x2cd950f8) ^
                uVar1 >> 8;
    }
    param_3 = param_3 & 7;
    puVar2 = (uint *)((int)puVar2 + (uVar4 & 0xfffffff8) + 8);
  }
  if ((((param_3 != 0) &&
       (param_1 = *(uint *)((((byte)*puVar2 ^ param_1) & 0xff) * 4 + 0x2cd950f8) ^ param_1 >> 8,
       param_3 != 1)) &&
      (param_1 = *(uint *)(((*(byte *)((int)puVar2 + 1) ^ param_1) & 0xff) * 4 + 0x2cd950f8) ^
                 param_1 >> 8, param_3 != 2)) &&
     (((param_1 = *(uint *)(((*(byte *)((int)puVar2 + 2) ^ param_1) & 0xff) * 4 + 0x2cd950f8) ^
                  param_1 >> 8, param_3 != 3 &&
       (param_1 = *(uint *)(((*(byte *)((int)puVar2 + 3) ^ param_1) & 0xff) * 4 + 0x2cd950f8) ^
                  param_1 >> 8, param_3 != 4)) &&
      ((param_1 = *(uint *)((((byte)puVar2[1] ^ param_1) & 0xff) * 4 + 0x2cd950f8) ^ param_1 >> 8,
       param_3 != 5 &&
       (param_1 = *(uint *)(((*(byte *)((int)puVar2 + 5) ^ param_1) & 0xff) * 4 + 0x2cd950f8) ^
                  param_1 >> 8, param_3 != 6)))))) {
    param_1 = *(uint *)(((*(byte *)((int)puVar2 + 6) ^ param_1) & 0xff) * 4 + 0x2cd950f8) ^
              param_1 >> 8;
  }
  return ~param_1;
}


