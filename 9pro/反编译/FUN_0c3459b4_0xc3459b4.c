//  @ 0xc3459b4  (thumb)

undefined4 FUN_0c3459b4(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (cRam200d54a8 != '\0') {
    iVar5 = 0;
    func_0x0c06b56e(0x200d54c4);
    for (iVar2 = iRam200d54c0; iVar2 != 0x200d54bc; iVar2 = *(int *)(iVar2 + 4)) {
      iVar5 = iVar5 + 1;
      iVar3 = FUN_0c3413d0(7);
      if (iVar3 != 0) {
        func_0x0c06b0e8(7,0x2c70101c,iVar5,*(undefined2 *)(iVar2 + 8),*(undefined2 *)(iVar2 + 10));
      }
    }
    if ((iVar5 == 0) && (iVar2 = FUN_0c3413d0(3), iVar2 != 0)) {
      func_0x0c06b0e8(3,0x2c70104e);
    }
    iVar5 = 0;
    for (iVar2 = iRam200d54b8; iVar2 != 0x200d54b4; iVar2 = *(int *)(iVar2 + 4)) {
      iVar5 = iVar5 + 1;
      iVar3 = FUN_0c3413d0(7);
      if (iVar3 != 0) {
        uVar1 = *(undefined2 *)(iVar2 + 0x28);
        uVar4 = FUN_0c3451e0(iVar2 + 0x1d);
        func_0x0c06b0e8(7,0x2c701076,iVar5,uVar1,uVar4,*(undefined1 *)(iVar2 + 0x54),
                        (int)*(short *)(iVar2 + 0x24),*(undefined2 *)(iVar2 + 0x2a),
                        *(undefined2 *)(iVar2 + 0x2c),*(undefined4 *)(iVar2 + 0x30),iVar2 + 0x34,
                        *(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x50));
      }
    }
    func_0x0c03cc28(0x200d54c4);
    if ((iVar5 == 0) && (iVar2 = FUN_0c3413d0(3), iVar2 != 0)) {
      func_0x0c06b0e8(3,0x2c7010e7);
    }
  }
  return 0;
}


