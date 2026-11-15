//  @ 0xc2c3d00  (thumb)

void FUN_0c2c3d00(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int unaff_r4;
  int in_r12;
  undefined4 uStack000001e0;
  
  *(undefined1 *)(unaff_r4 + in_r12) = param_3;
  uStack000001e0 = param_2;
  if (cRam200cf81c != '\0') {
    FUN_0c2c0858(1);
  }
  iVar1 = FUN_0c2c0ad4();
  func_0x0c06b0e8(6,0x2c6d9198,0x2c6e44b8,0x2c6d9fb2,iVar1);
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      if (cRam200cfdf0 == '\0') {
        return;
      }
      FUN_0c2c2e94();
      return;
    }
    if (iVar1 != 1) {
      return;
    }
    if (iRam200cfdec != 0) {
      func_0x0c1dbae8();
    }
    FUN_0c2c1c6c(1);
    if (*(int *)(iRam200cf900 + 0x40) != 0) {
      func_0x0c472374();
    }
  }
  if (iRam200cfe04 != 0) {
    func_0x0c1dbae8();
    *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  FUN_0c2c1c6c(1);
  FUN_0c2c2f00();
  FUN_0c2c0750();
  if (cRam200cfdf0 != '\0') {
    FUN_0c2c2e94();
  }
  if (*(int *)(iRam200cf900 + 0x18) != 0) {
    func_0x0c472374();
  }
  return;
}


