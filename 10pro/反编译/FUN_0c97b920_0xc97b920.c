// FUN_0c97b920 @ 0xc97b920  (thumb)

undefined4 FUN_0c97b920(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined2 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar6;
  int unaff_r10;
  short *psVar7;
  int *piVar8;
  
  uVar6 = *(undefined4 *)(unaff_r10 + 0xc);
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  iVar1 = (**(code **)(unaff_r4 + 0x5c))();
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cca8eec,0x2cdb9008,uVar6);
    uVar3 = 0xf052;
    psVar7 = (short *)0x0;
  }
  else {
    psVar7 = *(short **)(unaff_r10 + 0x18);
    if (psVar7 != (short *)0x0) {
      if (*psVar7 == 0) {
        psVar7 = (short *)0x0;
      }
      else {
        psVar7 = (short *)(**(code **)(unaff_r4 + 0x3c))();
      }
    }
    iVar2 = (**(code **)(unaff_r4 + 0x88))();
    if (iVar2 == 0) {
      FUN_0c130d20(6,0x2cca8ea8,0x2cdb9008,uVar6);
      uVar4 = 200;
    }
    else {
      FUN_0c130d20(4,0x2cca8ecc,0x2cdb9008,uVar6);
      uVar4 = 0xfffff060;
    }
    uVar3 = (undefined2)uVar4;
    *(undefined4 *)(iVar1 + 0xc) = uVar4;
  }
  piVar8 = *(int **)(unaff_r7 + 0xc);
  if (piVar8 != (int *)0x0) {
    if (*piVar8 < 1) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(**(code **)(unaff_r4 + 0x38))();
    }
  }
  uVar4 = (**(code **)(unaff_r4 + 0x34))();
  *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar6;
  *(undefined1 *)(unaff_r7 + 0x10) = 0xb;
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r6;
  *(undefined2 *)(unaff_r7 + 0x28) = uVar3;
  *(int **)(unaff_r7 + 0x2c) = piVar8;
  pcVar5 = *(code **)(unaff_r4 + 0x84);
  *(undefined2 *)(unaff_r7 + 0x12) = 0xc;
  uVar6 = (*pcVar5)();
  (**(code **)(unaff_r4 + 0x40))(psVar7,1);
  (**(code **)(unaff_r4 + 0x40))(*(undefined4 *)(unaff_r7 + 0xc),1);
  (**(code **)(unaff_r4 + 0x44))(piVar8,1);
  return uVar6;
}


