//  @ 0xc435348  (thumb)

void FUN_0c435348(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte abStack_b8 [8];
  undefined4 auStack_b0 [2];
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined1 uStack_a2;
  undefined4 uStack_90;
  ushort uStack_8c;
  undefined *puStack_88;
  undefined *puStack_84;
  undefined *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_44;
  
  func_0x0c4349c0(auStack_b0,0,0xa0);
  iVar1 = func_0x0c25418c(0x2c6a3e10);
  func_0x0c2ea340(abStack_b8,7);
  uVar2 = (uint)abStack_b8[0];
  iVar3 = iVar1;
  uVar4 = uVar2;
  func_0x0c06b0e8(6,0x2c6a3e34,0x2c6a2d1d,0x2c76ff97,iVar1,uVar2);
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c6a3e64,0x2c6a2d1d,0x2c76ff97,iVar3,uVar4);
    iVar1 = 1;
  }
  else {
    if (uVar2 == 0) {
      return;
    }
    iVar1 = 0;
  }
  auStack_b0[0] = 0x230002;
  uStack_90 = 0x3c;
  uStack_a8 = 0x200cb9c0;
  uStack_a4 = 0x903;
  uStack_8c = (ushort)(iVar1 << 0xf) | 0xb | uStack_8c & 0x7e00;
  puStack_88 = &UNK_0c2b1ead;
  uStack_a2 = 0;
  puStack_84 = &UNK_0c2b2055;
  uStack_44 = 0;
  puStack_70 = &UNK_0c436481;
  uStack_6c = 0;
  func_0x0c3e39b4(auStack_b0);
  func_0x0c06b0e8(6,0x2c76df35,0x2c6a2d1d,0x2c76ff97,iVar3,uVar4);
  return;
}


