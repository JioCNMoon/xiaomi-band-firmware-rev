// FUN_0c5012b4 @ 0xc5012b4  (thumb)

void FUN_0c5012b4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r10;
  
  func_0x0c4c9188();
  FUN_0c408ce0();
  FUN_0c4ffe28();
  *(undefined4 *)(unaff_r10 + 0x18) = unaff_r4;
  iVar1 = FUN_0c408c60();
  if (iVar1 == 0) {
    func_0x0c4c83f0();
  }
  else {
    func_0x0c4c8960(iVar1,0x4000);
    func_0x0c4c91b0(iVar1,2);
    func_0x0c4c83f0(iVar1);
  }
  isArray();
  if (0x3f < unaff_r8) {
    uVar2 = FUN_0c408ae0();
    *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
    func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x14),0);
    uVar3 = FUN_0c408ad0();
    func_0x0c4c9188(uVar3,9,0);
    func_0x0c4c8960(uVar2,1);
    func_0x0c4c91b0();
    func_0x0c4c93c0();
  }
  return;
}


