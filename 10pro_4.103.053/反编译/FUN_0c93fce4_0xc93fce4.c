// FUN_0c93fce4 @ 0xc93fce4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c93fce4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar6;
  undefined4 uStack_ac;
  byte abStack_a8 [124];
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puVar5;
  
  iStack_18 = param_2 + 0x2f8;
  uStack_14 = param_3;
  uStack_10 = param_4;
  func_0x0c596e18(_FUN_0c93fe58,0,0x80);
  func_0x0c596e18(&uStack_ac,0,0x80);
  uVar1 = FUN_0ca46ac0(&uStack_ac,0x7f,0x285,&iStack_18);
  if (0x7e < uVar1) {
    FUN_0ca4ef40(3,0,0x2cce3200);
    return 0;
  }
  uVar1 = func_0x0c5975d8(&uStack_ac);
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
      puVar4 = &uStack_ac;
      do {
        puVar5 = puVar4 + 1;
        uVar3 = uVar3 ^ *puVar4;
        puVar4 = puVar5;
      } while ((uint *)((int)&uStack_ac + uVar6) != puVar5);
      uVar3 = ((uVar3 << 0x10) >> 0x18 ^ uVar3 ^ (uVar3 << 8) >> 0x18 ^ uVar3 >> 0x18) & 0xff;
      if (uVar6 == uVar1) goto LAB_0c93fdf8;
    }
    uVar3 = uVar3 ^ abStack_a8[uVar6 - 4];
    if ((((uVar6 + 1 < uVar1) && (uVar3 = uVar3 ^ abStack_a8[uVar6 - 3], uVar6 + 2 < uVar1)) &&
        (uVar3 = uVar3 ^ abStack_a8[uVar6 - 2], uVar6 + 3 < uVar1)) &&
       ((uVar3 = uVar3 ^ abStack_a8[uVar6 - 1], uVar6 + 4 < uVar1 &&
        (uVar3 = uVar3 ^ abStack_a8[uVar6], uVar6 + 5 < uVar1)))) {
      uVar3 = uVar3 ^ abStack_a8[uVar6 + 1];
    }
  }
LAB_0c93fdf8:
  uVar1 = FUN_0ca46938(_FUN_0c93fe58,0x7f,0x2cce100c,&uStack_ac,uVar3);
  if (0x7e < uVar1) {
    FUN_0ca4ef40(3,0,0x2cce3224);
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cce3248,_FUN_0c93fe58);
  uVar2 = func_0x0c5975d8(_FUN_0c93fe58);
  FUN_0c937254(_FUN_0c93fe58,uVar2);
  return 1;
}


