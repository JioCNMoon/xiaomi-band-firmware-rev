// FUN_0c520790 @ 0xc520790  (thumb)

void FUN_0c520790(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar4;
  int *piVar5;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar6;
  undefined4 uVar7;
  
  *(undefined4 *)(unaff_r7 + 8) = param_3;
  *(int *)(unaff_r7 + 4) = unaff_r5;
  do {
    while( true ) {
      iVar4 = *(int *)(unaff_r6 + unaff_r5);
      iVar2 = FUN_0c603830();
      piVar5 = (int *)(*(int *)(unaff_r4 + 0x10) + unaff_r5);
      if (iVar4 == *(int *)(iVar2 + 0x3c)) {
        FUN_0c130d20(6,0x2cbc6e00,0x2cbc5fe8,0x2cd2db84);
        piVar5 = (int *)(*(int *)(unaff_r4 + 0x10) + unaff_r5);
        uVar1 = FUN_0c67e45c(piVar5[4],piVar5[5]);
        **(undefined2 **)(unaff_r7 + 8) = uVar1;
      }
      iVar4 = *piVar5;
      iVar2 = FUN_0c603830();
      if (iVar4 == *(int *)(iVar2 + 0x40)) break;
      unaff_r8 = unaff_r8 + 1;
      unaff_r5 = unaff_r5 + 0x18;
      if (*(int *)(unaff_r4 + 0xc) <= unaff_r8) goto LAB_0c520b28;
      unaff_r6 = *(int *)(unaff_r4 + 0x10);
    }
    FUN_0c130d20(6,0x2cbc6e24,0x2cbc5fe8,0x2cd2db84);
    unaff_r6 = *(int *)(unaff_r4 + 0x10);
    unaff_r8 = unaff_r8 + 1;
    uVar3 = FUN_0c67e45c(*(undefined4 *)(unaff_r6 + unaff_r5 + 0x10),
                         *(undefined4 *)(unaff_r6 + unaff_r5 + 0x14));
    *(uint *)(unaff_r7 + 4) = uVar3 & 0xffff;
    unaff_r5 = unaff_r5 + 0x18;
  } while (unaff_r8 < *(int *)(unaff_r4 + 0xc));
LAB_0c520b28:
  iVar4 = *(int *)(unaff_r7 + 4);
  iVar2 = unaff_r7 + 0x30;
  func_0x0c4c8980(iVar2,0,0xc0);
  *(undefined1 *)(unaff_r7 + 0x30) = 2;
  *(undefined1 *)(unaff_r7 + 0x38) = 1;
  PcCmd(iVar2);
  if (iRam20118cb4 != 0) {
    FUN_0c130d20(6,0x2cbc69c0,0x2cbc5fe8,0x2cd2da8c);
    FUN_0c9e5108(iRam20118cb4);
    iRam20118cb4 = 0;
  }
  func_0x0c4c8980(iVar2,0,0xc0);
  *(undefined1 *)(unaff_r7 + 0x30) = 2;
  *(undefined2 *)(unaff_r7 + 0x38) = 0x101;
  PcCmd(iVar2);
  if (iRam20118cb4 == 0) {
    uRam20118958 = **(undefined2 **)(unaff_r7 + 8);
    FUN_0c130d20(6,0x2cbc6a1c,0x2cbc5fe8,0x2cd2dab0);
    iRam20118cb4 = MOVE_REL(0x2ccdb8c0,0,&UNK_0c5e05a5,0x20118958);
  }
  FUN_0c2239dc(0x20118ba0);
  FUN_0c223b84(0x20118ba0,&UNK_0c5e038d,iVar4 * 1000,0);
  FUN_0c2239dc(0x20118b18);
  uRam20118b18 = *(undefined4 *)(unaff_r7 + 8);
  FUN_0c223b84(0x20118b18,&UNK_0c5e0405);
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  uVar7 = *(undefined4 *)(unaff_r4 + 4);
  uVar6 = *(undefined4 *)(unaff_r4 + 8);
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
  iVar2 = iRam20118cb8;
  *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x20;
  (**(code **)(iVar2 + 0x18))
            (*(undefined4 *)(unaff_r7 + 0xc),*(code **)(iVar2 + 0x18),
             *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
  return;
}


