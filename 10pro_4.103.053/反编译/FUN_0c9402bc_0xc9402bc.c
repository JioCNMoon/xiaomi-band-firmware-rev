// FUN_0c9402bc @ 0xc9402bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9402bc(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar9;
  undefined4 uStack_a0;
  byte abStack_9c [132];
  undefined8 uStack_18;
  uint *puVar8;
  
  uStack_18 = FUN_0ca4fa14(0);
  *_FUN_0c9403d0 = uStack_18;
  FUN_0ca4ef40(6,0,0x2cce3414);
  cVar1 = FUN_0c54c948(0x2cce07c8,0);
  if (cVar1 == '\x02') {
    FUN_0c940250();
    FUN_0ca4ef40(6,0,0x2cce3438);
  }
  else if (cVar1 == '\x01') {
    FUN_0c940250();
    FUN_0c93fe70();
    iVar4 = FUN_0c93fb38();
    iVar6 = iVar4;
    if (iVar4 != 0) {
      iVar6 = 1;
    }
    FUN_0c92d710(uRam2011b380,iVar6);
    FUN_0ca4ef40(6,0,0x2cce344c,iVar4);
  }
  else {
    FUN_0c940250();
    FUN_0c93fe70();
    iVar4 = FUN_0c93fb38();
    iVar6 = iVar4;
    if (iVar4 != 0) {
      iVar6 = 1;
    }
    FUN_0c92d710(uRam2011b380,iVar6);
    uStack_18._0_4_ = iVar4;
    FUN_0ca4ef40(6,0,0x2cce3464,cVar1);
  }
  cVar1 = FUN_0c54c948(0x2cc88bc4,2);
  if (cVar1 == '\x03') {
    FUN_0ca4ef40(6,0,0x2cce3480);
    FUN_0c93fd0c(0x2cce34a0);
  }
  else if (cVar1 == '\x04') {
    FUN_0ca4ef40(6,0,0x2cce34b4);
    FUN_0c93fd0c(0x2cce34d8);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cce34ec);
  }
  iVar6 = FUN_0c92ee8c();
  if (iVar6 == 1) {
    FUN_0ca4ef40(6,0);
    FUN_0c93fd0c(0x2cce3524);
  }
  else {
    FUN_0ca4ef40(6,0);
    FUN_0c93fd0c(0x2cce3564);
  }
  FUN_0c93fd0c(0x2cce3580);
  func_0x0c596e18(_FUN_0c93fe58,0,0x80);
  func_0x0c596e18(&uStack_a0,0,0x80);
  uVar2 = FUN_0ca46ac0(&uStack_a0,0x7f,0x2cce358c,&stack0xfffffff4);
  if (0x7e < uVar2) {
    FUN_0ca4ef40(3,0,0x2cce3200);
    return 0;
  }
  uVar2 = func_0x0c5975d8(&uStack_a0);
  if (uVar2 == 0) {
    uVar5 = 0;
  }
  else {
    if (uVar2 - 1 < 6) {
      uVar9 = 0;
      uVar5 = uVar9;
    }
    else {
      uVar5 = 0;
      uVar9 = uVar2 & 0xfffffffc;
      puVar7 = &uStack_a0;
      do {
        puVar8 = puVar7 + 1;
        uVar5 = uVar5 ^ *puVar7;
        puVar7 = puVar8;
      } while ((uint *)((int)&uStack_a0 + uVar9) != puVar8);
      uVar5 = ((uVar5 << 0x10) >> 0x18 ^ uVar5 ^ (uVar5 << 8) >> 0x18 ^ uVar5 >> 0x18) & 0xff;
      if (uVar9 == uVar2) goto LAB_0c93fdf8;
    }
    uVar5 = uVar5 ^ abStack_9c[uVar9 - 4];
    if ((((uVar9 + 1 < uVar2) && (uVar5 = uVar5 ^ abStack_9c[uVar9 - 3], uVar9 + 2 < uVar2)) &&
        (uVar5 = uVar5 ^ abStack_9c[uVar9 - 2], uVar9 + 3 < uVar2)) &&
       ((uVar5 = uVar5 ^ abStack_9c[uVar9 - 1], uVar9 + 4 < uVar2 &&
        (uVar5 = uVar5 ^ abStack_9c[uVar9], uVar9 + 5 < uVar2)))) {
      uVar5 = uVar5 ^ abStack_9c[uVar9 + 1];
    }
  }
LAB_0c93fdf8:
  uVar2 = FUN_0ca46938(_FUN_0c93fe58,0x7f,0x2cce100c,&uStack_a0,uVar5);
  if (0x7e < uVar2) {
    FUN_0ca4ef40(3,0,0x2cce3224);
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cce3248,_FUN_0c93fe58);
  uVar3 = func_0x0c5975d8(_FUN_0c93fe58);
  FUN_0c937254(_FUN_0c93fe58,uVar3);
  return 1;
}


