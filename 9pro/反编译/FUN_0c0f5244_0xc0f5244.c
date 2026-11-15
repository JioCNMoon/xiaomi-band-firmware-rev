//  @ 0xc0f5244  (thumb)

void FUN_0c0f5244(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r4 + 0x36) = 0xb;
  *(undefined1 *)(param_2 + 0x1f) = 10;
  *(undefined1 *)(unaff_r7 + 0x1f) = param_4;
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


