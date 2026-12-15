// FUN_0c93fd0e @ 0xc93fd0e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c93fd0e(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar6;
  undefined4 in_stack_00000000;
  undefined4 uStack_90;
  byte abStack_8c [124];
  uint *puVar5;
  
  func_0x0c596e18(_FUN_0c93fe58,0,0x80);
  func_0x0c596e18(&uStack_90,0,0x80);
  uVar1 = FUN_0ca46ac0(&uStack_90,0x7f,in_stack_00000000,&stack0x00000004);
  if (0x7e < uVar1) {
    FUN_0ca4ef40(3,0,0x2cce3200);
    return 0;
  }
  uVar1 = func_0x0c5975d8(&uStack_90);
  if (uVar1 == 0) {
    uVar3 = 0;
  }
  else {
    if (uVar1 - 1 < 6) {
      uVar6 = 0;
      uVar3 = uVar6;
    }
    else {
      uVar3 = 0;
      uVar6 = uVar1 & 0xfffffffc;
      puVar4 = &uStack_90;
      do {
        puVar5 = puVar4 + 1;
        uVar3 = uVar3 ^ *puVar4;
        puVar4 = puVar5;
      } while ((uint *)((int)&uStack_90 + uVar6) != puVar5);
      uVar3 = ((uVar3 << 0x10) >> 0x18 ^ uVar3 ^ (uVar3 << 8) >> 0x18 ^ uVar3 >> 0x18) & 0xff;
      if (uVar6 == uVar1) goto LAB_0c93fdf8;
    }
    uVar3 = uVar3 ^ abStack_8c[uVar6 - 4];
    if ((((uVar6 + 1 < uVar1) && (uVar3 = uVar3 ^ abStack_8c[uVar6 - 3], uVar6 + 2 < uVar1)) &&
        (uVar3 = uVar3 ^ abStack_8c[uVar6 - 2], uVar6 + 3 < uVar1)) &&
       ((uVar3 = uVar3 ^ abStack_8c[uVar6 - 1], uVar6 + 4 < uVar1 &&
        (uVar3 = uVar3 ^ abStack_8c[uVar6], uVar6 + 5 < uVar1)))) {
      uVar3 = uVar3 ^ abStack_8c[uVar6 + 1];
    }
  }
LAB_0c93fdf8:
  uVar1 = FUN_0ca46938(_FUN_0c93fe58,0x7f,0x2cce100c,&uStack_90,uVar3);
  if (0x7e < uVar1) {
    FUN_0ca4ef40(3,0,0x2cce3224);
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cce3248,_FUN_0c93fe58);
  uVar2 = func_0x0c5975d8(_FUN_0c93fe58);
  FUN_0c937254(_FUN_0c93fe58,uVar2);
  return 1;
}


