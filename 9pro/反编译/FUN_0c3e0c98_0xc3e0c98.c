//  @ 0xc3e0c98  (thumb)

int FUN_0c3e0c98(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  iVar1 = func_0x0c07112c(param_3);
  if (iVar1 == 0) {
    uVar3 = 0x2c7563bc;
  }
  else {
    func_0x0c4349f0(iVar1,unaff_r5 + 0xa8,*(undefined4 *)(unaff_r7 + 4));
    iVar2 = func_0x0c07112c(0xac);
    if (iVar2 != 0) {
      func_0x0c4349c0(iVar2,0,0xac);
      func_0x0c068350(iVar2,0x40,0x2c64bb12,unaff_r5 + 0x68);
      func_0x0c068350(iVar2 + 0x40,0x40,0x2c64bb12,unaff_r5 + 0x28);
      *(undefined4 *)(iVar2 + 0x80) = *(undefined4 *)(unaff_r5 + 4);
      *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(unaff_r5 + 8);
      *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(unaff_r5 + 0xc);
      *(undefined4 *)(iVar2 + 0x8c) = *(undefined4 *)(unaff_r5 + 0x10);
      *(undefined4 *)(iVar2 + 0x90) = *(undefined4 *)(unaff_r5 + 0x14);
      *(byte *)(iVar2 + 0x94) =
           *(byte *)(iVar2 + 0x94) & 0xfc | (byte)((*(ushort *)(unaff_r5 + 0x1e) & 1) << 1);
      if (1 < *(byte *)(unaff_r5 + 0x1c)) {
        *(byte *)(iVar2 + 0x94) = *(byte *)(iVar2 + 0x94) | 4;
      }
      if (2 < *(byte *)(unaff_r5 + 0x1c)) {
        *(byte *)(iVar2 + 0x94) = *(byte *)(iVar2 + 0x94) | 8;
      }
      *(byte *)(iVar2 + 0x94) = *(byte *)(iVar2 + 0x94) & 0xef;
      *(undefined1 *)(iVar2 + 0x96) = *(undefined1 *)(unaff_r5 + 0x1c);
      *(undefined1 *)(iVar2 + 0x9c) = 0;
      *(undefined4 *)(iVar2 + 0xa0) = 0;
      func_0x0c070790();
      return iVar2;
    }
    uVar3 = 0x2c756631;
  }
  func_0x0c06b0e8(3,uVar3,0x2c69dc67,0x2c7581d5);
  func_0x0c070790();
  if (iVar1 != 0) {
    func_0x0c070790(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}


