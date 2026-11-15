//  @ 0xc2630b0  (thumb)

int FUN_0c2630b0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  uint unaff_r5;
  undefined *puVar6;
  int unaff_r7;
  undefined4 unaff_r11;
  
  uVar1 = func_0x0c0645e0();
  uVar2 = FUN_0c260a34();
  FUN_0c2627f0();
  puVar6 = &UNK_0c2e1805;
  uVar5 = (uint)*(byte *)(unaff_r7 + 0x70);
  if (uVar5 != 0) {
    uVar5 = unaff_r7 + 0x70;
  }
  if (unaff_r5 == 0x17) {
    puVar6 = &UNK_0c2e1823;
  }
  if (unaff_r4 == 0) {
    *(uint *)(unaff_r7 + 0xc) = uVar5;
    unaff_r4 = func_0x0c1f02b4();
    func_0x0c1f5ad4(unaff_r4,0,uVar1,*(undefined4 *)(unaff_r7 + 0xc));
  }
  else {
    func_0x0c1f6ae4();
    FUN_0c2601b4();
  }
  func_0x0c1f67f8(unaff_r4,2);
  iVar3 = *(int *)(unaff_r4 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x10) = unaff_r11;
  iVar4 = unaff_r4;
  if (iVar3 != 0) {
    *(int *)(unaff_r7 + 0xc) = iVar3;
    func_0x0c1bba44(iVar3,0x4000);
    func_0x0c1bbaba(*(undefined4 *)(unaff_r7 + 0xc),2);
    iVar4 = *(int *)(unaff_r7 + 0xc);
  }
  func_0x0c1c1158(iVar4,puVar6,4);
  func_0x0c1f02ec(unaff_r4,uVar2);
  if (unaff_r5 < 0x2b) {
    iVar4 = func_0x0c1ba6ba(unaff_r4,0);
    if (iVar4 == 0x28) {
      FUN_0c260288(unaff_r4);
    }
  }
  else {
    FUN_0c2604c0(unaff_r4);
  }
  return unaff_r4;
}


