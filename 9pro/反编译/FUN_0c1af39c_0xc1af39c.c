//  @ 0xc1af39c  (thumb)

void FUN_0c1af39c(undefined1 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int unaff_r4;
  int iVar3;
  undefined1 *unaff_r9;
  
  *unaff_r9 = param_1;
  uVar1 = func_0x0c441070(0x2c673064);
  iVar3 = *(int *)(unaff_r4 + 0x18);
  *(uint *)(unaff_r4 + 0x20) = uVar1;
  if ((iVar3 < 0) || ((int)(uVar1 | *(uint *)(unaff_r4 + 0x1c)) < 0)) {
    func_0x0c064120();
    func_0x0c06b0e8(3,0x2c679f75,0x2c678615,iVar3);
  }
  iVar3 = FUN_0c1a6788();
  if (iVar3 == 0xaa12) {
    uRam200a1af9 = 1;
  }
  uVar2 = func_0x0c40eafc(uRam200a1af9);
  *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
  uVar2 = func_0x0c40a654();
  func_0x0c06b0e8(6,0x2c679f93,0x2c678615,uVar2);
  func_0x0c45cfa8(*(undefined4 *)(unaff_r4 + 0x14));
  func_0x0c45cf9c(*(undefined4 *)(unaff_r4 + 0x14));
  func_0x0c1b1a5c(unaff_r4 + 0x34,extraout_r1,4200000,0);
  func_0x0c1b1a5c(unaff_r4 + 0x40,extraout_r1_00,30000,0);
  func_0x0c1b1a5c(unaff_r4 + 0x4c,extraout_r1_01,5000,0);
  func_0x0c1b1a5c(unaff_r4 + 0x58,extraout_r1_02,5000,0);
  func_0x0c1b1a5c(unaff_r4 + 100,extraout_r1_03,5000,0);
  func_0x0c1b1a5c(unaff_r4 + 0x7c,extraout_r1_04,5000,0);
  func_0x0c1b19d0();
  iVar3 = func_0x0c41d874(0x2c648662,0);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  *(char *)(unaff_r4 + 0xb6) = (char)iVar3;
  uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
  func_0x0c18b490();
  func_0x0c4452d0(uVar2,'\x02' - *(char *)(unaff_r4 + 0xb6));
  FUN_0c1a66a0();
  uVar2 = func_0x0c181344();
  iVar3 = func_0x0c18135c(uVar2,0x1e);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  uRam200be70c = (undefined1)iVar3;
  func_0x0c06b0e8(6,0x2c679fad,0x2c678615);
  return;
}


