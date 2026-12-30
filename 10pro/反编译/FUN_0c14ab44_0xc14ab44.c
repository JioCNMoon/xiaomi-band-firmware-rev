// FUN_0c14ab44 @ 0xc14ab44  (thumb)

undefined4 FUN_0c14ab44(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_a8 [132];
  
  if (cRam200f6afc == '\0') {
    iVar1 = FUN_0c0dfdf0();
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb2c6c0,0x2ccc7284,param_1);
      return 0xffffffed;
    }
    iVar2 = FUN_0c0dff20();
    if (iVar2 == 0x100) {
      iRam200c8a78 = 0x2ccc7578;
    }
    else {
      iRam200c8a78 = 0x2ccc741c;
      if (iVar2 != 0x200) {
        iRam200c8a78 = 0x2ccc76d4;
      }
    }
    iVar2 = FUN_0c0f02e8(0x2cb2c6fc,iVar1,0,iVar1);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb2c70c,0x2ccc7284,iVar2);
    }
    iVar2 = 0;
    do {
      iVar4 = iRam200c8a78 + iVar2;
      FUN_0c130d20(4,0x2cb238ec,0x2ccc72a0,iVar4,*(undefined4 *)(iVar4 + 0x68),
                   *(undefined4 *)(iVar4 + 0x6c));
      FUN_0c12a8bc(auStack_a8,0x20,0x2cb2c6b4,iVar4);
      iVar2 = iVar2 + 0x74;
      FUN_0c0f046c(auStack_a8,0,0x2cb2c6fc,*(undefined4 *)(iVar4 + 0x68),
                   *(undefined4 *)(iVar4 + 0x68),0,*(undefined4 *)(iVar4 + 0x6c),0);
    } while (iVar2 != 0x15c);
    iVar2 = FUN_0c0dff20(iVar1);
    if (iVar2 == 0x100) {
      iVar4 = 0x2ccc7334;
    }
    else {
      iVar4 = 0x2ccc72c0;
      if (iVar2 != 0x200) {
        iVar4 = 0x2ccc73a8;
      }
    }
    iRam200c8a74 = iVar4;
    FUN_0c12a83c(auStack_a8,0x2cb23910,iVar4);
    uVar3 = FUN_0c0e4bd0(iVar1,*(undefined4 *)(iVar4 + 0x6c),*(undefined4 *)(iVar4 + 0x68),0,
                         *(undefined4 *)(iVar4 + 0x6c),0);
    FUN_0c0e4474(auStack_a8,uVar3);
    cRam200f6afc = '\x01';
  }
  return 0;
}


