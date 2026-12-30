// FUN_0c33f548 @ 0xc33f548  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c33f548(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c338d74(), iVar1 == 0)) {
    return 0xffffffff;
  }
  iVar1 = FUN_0c323de0(_FUN_0c33f5f0,0);
  if ((iVar1 != 0) && (iVar2 = FUN_0c3413d0(3), iVar2 != 0)) {
    FUN_0c06b0e8(3,0x2c6fbc0f,iVar1);
  }
  uVar5 = (uint)bRam200d54a8;
  if (uVar5 == 0) {
    iVar1 = FUN_0c03ab40(0x200d54c4,0);
    if (iVar1 < 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 == 0) {
        uRam200d5498 = 1;
        return 0;
      }
      uVar3 = 3;
      uVar4 = 0x2c6fbc39;
      goto LAB_0c33f5da;
    }
    uRam200d54dc = 0x200ad470;
    uRam200d54ac = uVar5;
    func_0x0c4349c0(0x200d54b0,0,4);
    uRam200d54b4 = 0x200d54b4;
    uRam200d54b8 = 0x200d54b4;
    uRam200d54bc = 0x200d54bc;
    uRam200d54c0 = 0x200d54bc;
    func_0x0c4349f0(0x200d5228,0x200ad458,0x18);
    puRam200d5584 = &UNK_0c3c03c9;
    bRam200d54a8 = 1;
  }
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 == 0) {
    uRam200d5498 = 1;
    return 0;
  }
  uVar3 = 7;
  uVar4 = 0x2c6fbc67;
LAB_0c33f5da:
  FUN_0c06b0e8(uVar3,uVar4);
  uRam200d5498 = 1;
  return 0;
}


