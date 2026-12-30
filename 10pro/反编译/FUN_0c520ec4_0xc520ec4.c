// FUN_0c520ec4 @ 0xc520ec4  (thumb)

undefined4 FUN_0c520ec4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 in_r3;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar6;
  
  *(undefined1 *)(unaff_r7 + 0x38) = in_r3;
  PcCmd();
  if (iRam20118cb4 != 0) {
    FUN_0c130d20(6,0x2cbc69c0,0x2cbc5fe8,0x2cd2da8c);
    FUN_0c9e5108(iRam20118cb4);
    iRam20118cb4 = unaff_r6;
  }
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  iRam200d8850 = FUN_0c22965c(0x2cd2d8d0);
  if (-1 < iRam200d8850) {
    FUN_0c2297a0(iRam200d8850,unaff_r7 + 0x20,uRam2cd2d8d4);
  }
  iVar5 = *(int *)(unaff_r4 + 8);
  iVar1 = FUN_0c603830();
  if (iVar5 != *(int *)(iVar1 + 0x20)) {
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    uVar4 = *(undefined4 *)(unaff_r4 + 4);
    uVar6 = *(undefined4 *)(unaff_r4 + 8);
    *(undefined4 *)(unaff_r5 + 4) = 0;
    *(undefined4 *)(unaff_r5 + 8) = 0;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
    uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
    *(undefined4 *)(unaff_r5 + 0xc) = 0;
    *(undefined4 *)(unaff_r5 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
    iVar1 = iRam20118cb8;
    *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x18;
    uVar2 = (**(code **)(iVar1 + 0x18))
                      (*(undefined4 *)(unaff_r7 + 0xc),*(code **)(iVar1 + 0x18),uVar2,uVar3);
    return uVar2;
  }
  uRam20118974 = 0;
  FUN_0c2239dc(0x20118978);
  FUN_0c223b84(0x20118978,&UNK_0c5df0a1,5000,0);
  return 0xffffffff;
}


