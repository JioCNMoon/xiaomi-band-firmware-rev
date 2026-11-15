//  @ 0xc3e0c70  (thumb)

int FUN_0c3e0c70(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = func_0x0c2e95b4(param_1,0,0xa8);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c75660f,0x2c69dc67,0x2c7581d5);
    return 0;
  }
  uVar4 = (uint)*(byte *)(iVar1 + 0x1d);
  if (uVar4 != 0) {
    iVar3 = uVar4 << 2;
    uVar4 = func_0x0c07112c(iVar3);
    if (uVar4 == 0) {
      uVar2 = 0x2c7563bc;
      goto LAB_0c3e0cac;
    }
    func_0x0c4349f0(uVar4,iVar1 + 0xa8,iVar3);
  }
  iVar3 = func_0x0c07112c(0xac);
  if (iVar3 != 0) {
    func_0x0c4349c0(iVar3,0,0xac);
    func_0x0c068350(iVar3,0x40,0x2c64bb12,iVar1 + 0x68);
    func_0x0c068350(iVar3 + 0x40,0x40,0x2c64bb12,iVar1 + 0x28);
    *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar3 + 0x84) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar3 + 0x88) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar3 + 0x8c) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(iVar3 + 0x90) = *(undefined4 *)(iVar1 + 0x14);
    *(byte *)(iVar3 + 0x94) =
         *(byte *)(iVar3 + 0x94) & 0xfc | (byte)((*(ushort *)(iVar1 + 0x1e) & 1) << 1);
    if (1 < *(byte *)(iVar1 + 0x1c)) {
      *(byte *)(iVar3 + 0x94) = *(byte *)(iVar3 + 0x94) | 4;
    }
    if (2 < *(byte *)(iVar1 + 0x1c)) {
      *(byte *)(iVar3 + 0x94) = *(byte *)(iVar3 + 0x94) | 8;
    }
    *(byte *)(iVar3 + 0x94) = *(byte *)(iVar3 + 0x94) & 0xef;
    *(undefined1 *)(iVar3 + 0x96) = *(undefined1 *)(iVar1 + 0x1c);
    *(undefined1 *)(iVar3 + 0x9c) = 0;
    *(undefined4 *)(iVar3 + 0xa0) = 0;
    func_0x0c070790(iVar1);
    return iVar3;
  }
  uVar2 = 0x2c756631;
LAB_0c3e0cac:
  func_0x0c06b0e8(3,uVar2,0x2c69dc67,0x2c7581d5);
  func_0x0c070790(iVar1);
  if (uVar4 != 0) {
    func_0x0c070790(uVar4);
    return 0;
  }
  return 0;
}


