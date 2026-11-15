// screen1_create @ 0xc194cd4  (thumb)

void screen1_create(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  
  while (uVar1 = func_0x0c2ff458(), 0 < (int)uVar1) {
    *(uint *)(unaff_r7 + 0xc) = uVar1 / unaff_r11;
    *(uint *)(unaff_r7 + 8) = unaff_r11 * (uVar1 / unaff_r11) + unaff_r6;
    iVar2 = unaff_r7 + 0x18;
    iVar3 = unaff_r6;
    while (*(int *)(unaff_r7 + 8) != iVar3) {
      iVar2 = *unaff_r9;
      *(int *)(unaff_r7 + 4) = iVar3;
      (**(code **)(iVar2 + 0x38))();
      iVar2 = *(int *)(unaff_r7 + 4);
      iVar3 = iVar2 + 0x50;
    }
    unaff_r4 = unaff_r4 + *(int *)(unaff_r7 + 0xc);
    if (uVar1 == 800) {
      func_0x0c4349f0(unaff_r7 + 0x18,iVar2,0x50);
    }
    unaff_r10 = unaff_r10 + uVar1;
  }
  FUN_0c17fdac();
  func_0x0c2fdba4();
  if (*(int *)(unaff_r7 + 0x10) * 0x50 - unaff_r10 != 0) {
    func_0x0c06b0e8(4,0x2c67380c,0x2c670e35);
  }
  if (*(int *)(unaff_r7 + 0x10) != unaff_r4) {
    func_0x0c06b0e8(4,0x2c67381e,0x2c670e35);
  }
  return;
}


