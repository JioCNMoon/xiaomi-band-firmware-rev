//  @ 0xc2e50a8  (thumb)

void FUN_0c2e50a8(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (iRam200d0904 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e8285,0x2c6e6cc8);
    return;
  }
  uRam200d08f0 = 0x200d0890;
  uRam200d08f4 = 0x200d08bc;
  func_0x0c3dbbd0(0x200d08ec);
  iVar2 = iRam200d0904;
  if (*(undefined4 **)(iRam200d0904 + 8) != (undefined4 *)0x0) {
    **(undefined4 **)(iRam200d0904 + 8) = 0x200d08ec;
    *(undefined4 *)(*(int *)(iVar2 + 8) + 0x18) = uRam200ccf10;
    func_0x0c03b094(0,*(int *)(iVar2 + 8) + 8);
  }
  if (cRam200d08ec != '\0') {
    iVar2 = func_0x0c3ddad8();
    if (iVar2 == 0) {
      uVar1 = 4;
      goto LAB_0c2e50fa;
    }
    iVar2 = func_0x0c3ddb08(iVar2,iVar2);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c6e768a,0x2c6e6c59,0x2c6e8285);
    }
  }
  uVar1 = 3;
LAB_0c2e50fa:
  FUN_0c2df524(uVar1,0);
  return;
}


