// FUN_0c493238 @ 0xc493238  (thumb)

void FUN_0c493238(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = func_0x0c4c81c0(*(undefined4 *)(iRam20112304 + 0x14),1);
    if (iVar1 == 0) {
      func_0x0c4c8960(*(undefined4 *)(iRam20112304 + 0x14),1);
      func_0x0c4c8960(*(undefined4 *)(iRam20112304 + 0x18),1);
      func_0x0c4c8ef0(*(undefined4 *)(iRam20112304 + 0x1c),*(undefined4 *)(iRam20112304 + 0x10),0xe,
                      0,8);
    }
  }
  else {
    iVar1 = func_0x0c4c81c0(*(undefined4 *)(iRam20112304 + 0x14),1);
    if (iVar1 != 0) {
      func_0x0c4c91b0(*(undefined4 *)(iRam20112304 + 0x14),1);
      func_0x0c4c91b0(*(undefined4 *)(iRam20112304 + 0x18),1);
      FUN_0c408b40(*(undefined4 *)(iRam20112304 + 0x14),0x20112234);
      FUN_0c408b40(*(undefined4 *)(iRam20112304 + 0x18),0x201121f4);
      func_0x0c4c8ef0(*(undefined4 *)(iRam20112304 + 0x1c),*(undefined4 *)(iRam20112304 + 0x18),0xe,
                      0,8);
      iVar1 = FUN_0c9b2544();
      goto joined_r0x0c493312;
    }
  }
  iVar1 = FUN_0c9b2544();
joined_r0x0c493312:
  if (iVar1 == 0) {
    func_0x0c4c91b0(uRam201121b8,1);
    func_0x0c4c8ef0(*(undefined4 *)(iRam20112304 + 0x10),uRam201121b8,0xe,0,8);
  }
  else {
    func_0x0c4c8960(uRam201121b8,1);
    func_0x0c4c8ef0(*(undefined4 *)(iRam20112304 + 0x10),*(undefined4 *)(iRam20112304 + 0xc),0xe,0,8
                   );
  }
  func_0x0c4c8ef0(*(undefined4 *)(iRam20112304 + 0x14),*(undefined4 *)(iRam20112304 + 0x10),0xe,0,8)
  ;
  func_0x0c4c8ef0(*(undefined4 *)(iRam20112304 + 0x18),*(undefined4 *)(iRam20112304 + 0x14),0xe,0,8)
  ;
  func_0x0c4c8ef0(uRam201122d4,*(undefined4 *)(iRam20112304 + 0x1c),0xe,0,8);
  func_0x0c4c8ef0(uRam201122d0,uRam201122d4,0xe,0,0);
  return;
}


