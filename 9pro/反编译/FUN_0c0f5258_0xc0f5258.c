//  @ 0xc0f5258  (thumb)

void FUN_0c0f5258(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = uRam200a179c;
  iVar2 = func_0x0c071170(uRam200a179c);
  if (iVar2 != 0) {
    func_0x0c4349c0(iVar2,0,uVar1);
    uVar3 = func_0x0c2ff458(uRam200a1674,iVar2,uVar1);
    func_0x0c06b0e8(6,0x2c6486f9,0x2c7439c5,0x2c6498bf,uVar3);
    func_0x0c06b008(0x2c648726,iVar2,uVar3);
    FUN_0c0f0a88(0x200bad9c,0x2c64a5e8,iVar2,uVar3 & 0xffff);
    func_0x0c070790(iVar2);
  }
  return;
}


