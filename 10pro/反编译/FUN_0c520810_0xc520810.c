// FUN_0c520810 @ 0xc520810  (thumb)

undefined4 FUN_0c520810(void)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  undefined4 uVar2;
  int unaff_r5;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  
  if (unaff_r5 == in_r3) {
    FUN_0c130d20(6,0x2cbc6de4,0x2cbc5fe8,0x2cd2db84);
    iVar1 = unaff_r7 + 0x30;
    uVar2 = FUN_0c67e45c(*(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x10),
                         *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x14));
    *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
    func_0x0c4c8980(iVar1);
    *(undefined1 *)(unaff_r7 + 0x30) = 2;
    *(undefined1 *)(unaff_r7 + 0x38) = 1;
    PcCmd(iVar1);
    if (iRam20118cb4 != 0) {
      FUN_0c130d20(6,0x2cbc69c0,0x2cbc5fe8,0x2cd2da8c);
      FUN_0c9e5108(iRam20118cb4);
      iRam20118cb4 = unaff_r6;
    }
    FUN_0c2239dc(0x20118ba0);
    FUN_0c2239dc(0x20118b18);
    func_0x0c4c8980(iVar1,0,0xc0);
    *(undefined1 *)(unaff_r7 + 0x30) = 2;
    *(undefined2 *)(unaff_r7 + 0x38) = 0x101;
    PcCmd(iVar1);
    if (iRam20118cb4 == 0) {
      uRam20118958 = 0;
      FUN_0c130d20(6,0x2cbc6a1c,0x2cbc5fe8,0x2cd2dab0);
      iRam20118cb4 = MOVE_REL(0x2ccdb8c0,0,&UNK_0c5e05a5,0x20118958);
    }
  }
  else {
    iVar3 = *(int *)(unaff_r4 + 8);
    iVar1 = FUN_0c603830();
    if (iVar3 == *(int *)(iVar1 + 0x20)) {
      uRam20118cc0 = *(undefined4 *)(unaff_r7 + 0x14);
      uRam20118cc4 = *(undefined4 *)(unaff_r7 + 0x10);
      FUN_0c9e5048(0x2cd27ecc,&UNK_0c5defd5);
      func_0x0c4c8980(unaff_r7 + 0x30);
      *(undefined1 *)(unaff_r7 + 0x30) = 2;
      *(undefined1 *)(unaff_r7 + 0x38) = 1;
      PcCmd(unaff_r7 + 0x30);
      if (iRam20118cb4 != 0) {
        FUN_0c130d20(6,0x2cbc69c0,0x2cbc5fe8,0x2cd2da8c);
        FUN_0c9e5108(iRam20118cb4);
        iRam20118cb4 = unaff_r6;
      }
    }
  }
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  iRam200d8850 = FUN_0c22965c(0x2cd2d8d0,0,unaff_r7 + 0x30,1);
  if (-1 < iRam200d8850) {
    FUN_0c2297a0(iRam200d8850,unaff_r7 + 0x20,uRam2cd2d8d4);
  }
  iVar3 = *(int *)(unaff_r4 + 8);
  iVar1 = FUN_0c603830();
  if (iVar3 == *(int *)(iVar1 + 0x20)) {
    uRam20118974 = 0;
    FUN_0c2239dc(0x20118978);
    FUN_0c223b84(0x20118978,&UNK_0c5df0a1,5000,0);
    return 0xffffffff;
  }
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  uVar2 = *(undefined4 *)(unaff_r4 + 4);
  uVar4 = *(undefined4 *)(unaff_r4 + 8);
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar4;
  iVar1 = iRam20118cb8;
  *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x18;
  uVar2 = (**(code **)(iVar1 + 0x18))
                    (*(undefined4 *)(unaff_r7 + 0xc),*(code **)(iVar1 + 0x18),
                     *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
  return uVar2;
}


