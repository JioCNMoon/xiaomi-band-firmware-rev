// FUN_0c3247f8 @ 0xc3247f8  (FUN_0c3a2658)

undefined4
FUN_0c3247f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar7;
  undefined4 uStack_a0;
  byte abStack_9c [124];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  uint *puVar6;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  func_0x0c4c8980(0x201055cc,0,0x80);
  func_0x0c4c8980(&uStack_a0,0,0x80);
  uVar1 = func_0x0c12aa44(&uStack_a0,0x7f,param_1,&uStack_c);
  if (0x7e < uVar1) {
    func_0x0c130d20(3,0x2cb606dc,0x2cb7af00);
    return 0;
  }
  uVar1 = func_0x0c4c85b0(&uStack_a0);
  if (uVar1 == 0) {
    uVar4 = 0;
  }
  else {
    if (uVar1 - 1 < 6) {
      uVar7 = 0;
      uVar4 = uVar7;
    }
    else {
      uVar4 = 0;
      uVar7 = uVar1 & 0xfffffffc;
      puVar5 = &uStack_a0;
      do {
        puVar6 = puVar5 + 1;
        uVar4 = uVar4 ^ *puVar5;
        puVar5 = puVar6;
      } while ((uint *)((int)&uStack_a0 + uVar7) != puVar6);
      uVar4 = ((uVar4 << 0x10) >> 0x18 ^ uVar4 ^ (uVar4 << 8) >> 0x18 ^ uVar4 >> 0x18) & 0xff;
      if (uVar7 == uVar1) goto LAB_0c3248ec;
    }
    uVar4 = uVar4 ^ abStack_9c[uVar7 - 4];
    if ((((uVar7 + 1 < uVar1) && (uVar4 = uVar4 ^ abStack_9c[uVar7 - 3], uVar7 + 2 < uVar1)) &&
        (uVar4 = uVar4 ^ abStack_9c[uVar7 - 2], uVar7 + 3 < uVar1)) &&
       ((uVar4 = uVar4 ^ abStack_9c[uVar7 - 1], uVar7 + 4 < uVar1 &&
        (uVar4 = uVar4 ^ abStack_9c[uVar7], uVar7 + 5 < uVar1)))) {
      uVar4 = uVar4 ^ abStack_9c[uVar7 + 1];
    }
  }
LAB_0c3248ec:
  iVar2 = func_0x0c12a8bc(0x201055cc,0x7f,0x2cb606fc,&uStack_a0,uVar4);
  if (0x7e < iVar2) {
    func_0x0c130d20(3,0x2cb60708,0x2cb7af00);
    return 0;
  }
  func_0x0c130d20(6,0x2cb60728,0x2cb7af00,0x201055cc);
  uVar3 = func_0x0c4c85b0(0x201055cc);
  func_0x0c0de16c(0x14018,0);
  func_0x0c135d0c(10000);
  func_0x0c0de16c(0x14018,1);
  func_0x0c324704(0x201055cc,uVar3);
  return 1;
}


