//  @ 0xc1af2dc  (thumb)

void FUN_0c1af2dc(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar5;
  uint uVar6;
  
  uVar2 = func_0x0c444de0();
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  func_0x0c43fd70();
  func_0x0c43fd88(*(undefined4 *)(param_1 + 0x10));
  func_0x0c43fd9c(*(undefined4 *)(param_1 + 0x10));
  func_0x0c43fdb0(*(undefined4 *)(param_1 + 0x10));
  func_0x0c43fdc4(*(undefined4 *)(param_1 + 0x10));
  func_0x0c43fdd8(*(undefined4 *)(param_1 + 0x10),param_1);
  func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
  func_0x0c18795c(param_1,0x2c6418a8,0,0,0);
  func_0x0c18795c(param_1,0x2c67304c,0,0,0);
  func_0x0c18795c(param_1,0x2c676408,0,0,0);
  func_0x0c18795c(param_1,0x2c673044,0,0,0);
  func_0x0c18795c(param_1,0x2c64afbc,0,0,0);
  func_0x0c18795c(param_1,0x2c67a410,0,0,0);
  uVar2 = func_0x0c440ca8(0x2c673014,5);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  uVar2 = func_0x0c1879d0(param_1,0x2c67a418,0,3);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  uRam200a1af0 = func_0x0c1879d0(param_1,0x2c676428,0,3);
  uVar3 = func_0x0c441070(0x2c673064);
  iVar5 = *(int *)(param_1 + 0x18);
  uVar6 = *(uint *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x20) = uVar3;
  uVar1 = uRam200a1af0;
  if ((iVar5 < 0) || ((int)(uVar3 | uVar6) < 0)) {
    puVar4 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c679f75,0x2c678615,iVar5,uVar6,uVar3,uVar1,*puVar4);
  }
  iVar5 = FUN_0c1a6788();
  if (iVar5 == 0xaa12) {
    uRam200a1af9 = 1;
  }
  uVar2 = func_0x0c40eafc(uRam200a1af9);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = func_0x0c40a654();
  func_0x0c06b0e8(6,0x2c679f93,0x2c678615,uVar2);
  func_0x0c45cfa8(*(undefined4 *)(param_1 + 0x14));
  func_0x0c45cf9c(*(undefined4 *)(param_1 + 0x14));
  func_0x0c1b1a5c(param_1 + 0x34,extraout_r1,4200000,0,1);
  func_0x0c1b1a5c(param_1 + 0x40,extraout_r1_00,30000,0,2);
  func_0x0c1b1a5c(param_1 + 0x4c,extraout_r1_01,5000,0,3);
  func_0x0c1b1a5c(param_1 + 0x58,extraout_r1_02,5000,0,4);
  func_0x0c1b1a5c(param_1 + 100,extraout_r1_03,5000,0,5);
  func_0x0c1b1a5c(param_1 + 0x7c,extraout_r1_04,5000,0,7);
  func_0x0c1b19d0();
  iVar5 = func_0x0c41d874(0x2c648662,0);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  *(char *)(param_1 + 0xb6) = (char)iVar5;
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  func_0x0c18b490();
  func_0x0c4452d0(uVar2,'\x02' - *(char *)(param_1 + 0xb6));
  FUN_0c1a66a0(param_1);
  uVar2 = func_0x0c181344();
  iVar5 = func_0x0c18135c(uVar2,0x1e);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  uRam200be70c = (undefined1)iVar5;
  func_0x0c06b0e8(6,0x2c679fad,0x2c678615);
  return;
}


