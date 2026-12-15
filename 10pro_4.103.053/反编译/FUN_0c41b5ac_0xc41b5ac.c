// FUN_0c41b5ac @ 0xc41b5ac  (thumb)

int FUN_0c41b5ac(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 extraout_r1;
  int iVar6;
  int *piVar7;
  
  iVar6 = *(int *)(param_1 + 0x208);
  iVar4 = param_1;
  while (iVar6 != 0) {
    piVar5 = *(int **)(*(int *)(param_1 + 0x204) + 0x18);
    if (piVar5 == (int *)0x0) goto LAB_0c41b660;
    (**(code **)(*piVar5 + 0x18))();
    piVar7 = *(int **)(param_1 + 0x204);
    piVar5 = (int *)piVar7[1];
    *(int **)(*piVar7 + 4) = piVar5;
    *piVar5 = *piVar7;
    *(int *)(param_1 + 0x208) = *(int *)(param_1 + 0x208) + -1;
    piVar5 = (int *)piVar7[6];
    if (piVar5 == piVar7 + 2) {
      (**(code **)(*piVar5 + 0x10))();
    }
    else if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x14))();
    }
    iVar4 = FUN_0c9c1eac(piVar7,0x20);
    iVar6 = *(int *)(param_1 + 0x208);
  }
  while( true ) {
    if (*(int *)(param_1 + 0x214) == 0) {
      *(undefined1 *)(param_1 + 0x1fc) = 0;
      return iVar4;
    }
    piVar5 = *(int **)(*(int *)(param_1 + 0x210) + 0x18);
    if (piVar5 == (int *)0x0) break;
    (**(code **)(*piVar5 + 0x18))();
    piVar7 = *(int **)(param_1 + 0x210);
    piVar5 = (int *)piVar7[1];
    *(int **)(*piVar7 + 4) = piVar5;
    *piVar5 = *piVar7;
    *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + -1;
    piVar5 = (int *)piVar7[6];
    if (piVar5 == piVar7 + 2) {
      (**(code **)(*piVar5 + 0x10))();
    }
    else if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x14))();
    }
    iVar4 = FUN_0c9c1eac(piVar7,0x20);
  }
LAB_0c41b660:
  iVar4 = FUN_0ca47fd4();
  FUN_0c4b2400();
  FUN_0c4b3194(iVar4 + 0x10);
  *(undefined4 *)(iVar4 + 0x30) = 0;
  *(int *)(iVar4 + 0x34) = iVar4 + 0x34;
  *(int *)(iVar4 + 0x38) = iVar4 + 0x34;
  *(undefined4 *)(iVar4 + 0x3c) = 0;
  *(int *)(iVar4 + 0x40) = iVar4 + 0x40;
  *(int *)(iVar4 + 0x44) = iVar4 + 0x40;
  *(int *)(iVar4 + 0x28) = iVar4 + 0x28;
  *(int *)(iVar4 + 0x2c) = iVar4 + 0x28;
  *(undefined4 *)(iVar4 + 0x48) = 0;
  FUN_0c401b28(iVar4 + 0x4c);
  iVar6 = iVar4 + 0xcc;
  *(undefined4 *)(iVar4 + 0x9c) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x90) = 0;
  *(undefined4 *)(iVar4 + 0x94) = 0;
  *(undefined4 *)(iVar4 + 0x8c) = 0;
  *(undefined4 *)(iVar4 + 0x98) = 0;
  FUN_0c40252c(iVar4 + 0xa0,iVar4 + 0x8c);
  FUN_0c402b64(iVar6);
  FUN_0c4029e4(iVar4 + 0x16c);
  *(int *)(iVar4 + 0x1a8) = iVar4 + 0x1a8;
  *(int *)(iVar4 + 0x1ac) = iVar4 + 0x1a8;
  *(undefined1 *)(iVar4 + 0x194) = extraout_r1;
  *(undefined4 *)(iVar4 + 0x198) = 0;
  *(undefined4 *)(iVar4 + 0x19c) = 0;
  *(undefined4 *)(iVar4 + 0x1a0) = 0;
  *(undefined4 *)(iVar4 + 0x1b0) = 0;
  uVar3 = uRam2cdac618;
  uVar2 = uRam2cdac614;
  uVar1 = uRam2cdac610;
  *(undefined4 *)(iVar4 + 0x1b4) = uRam2cdac60c;
  *(undefined4 *)(iVar4 + 0x1b8) = uVar1;
  *(undefined4 *)(iVar4 + 0x1bc) = uVar2;
  *(undefined4 *)(iVar4 + 0x1c0) = uVar3;
  uVar2 = uRam2cdac624;
  uVar1 = uRam2cdac620;
  *(undefined4 *)(iVar4 + 0x1c4) = uRam2cdac61c;
  *(undefined4 *)(iVar4 + 0x1c8) = uVar1;
  *(undefined4 *)(iVar4 + 0x1cc) = uVar2;
  *(int *)(iVar4 + 0x1d0) = iVar4 + 0x1d4;
  *(undefined4 *)(iVar4 + 0x1ec) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x1d4) = 0;
  *(undefined4 *)(iVar4 + 0x1d8) = 0;
  *(undefined4 *)(iVar4 + 0x1dc) = 0;
  *(undefined4 *)(iVar4 + 0x1e0) = 0;
  *(undefined4 *)(iVar4 + 0x1e4) = 0;
  *(undefined4 *)(iVar4 + 0x1e8) = 0;
  *(undefined4 *)(iVar4 + 0x1f0) = 0;
  *(undefined4 *)(iVar4 + 500) = 0;
  *(undefined4 *)(iVar4 + 0x228) = 0x3f800000;
  *(int *)(iVar4 + 0x200) = iVar4 + 0x200;
  *(int *)(iVar4 + 0x204) = iVar4 + 0x200;
  *(undefined4 *)(iVar4 + 0x208) = 0;
  *(int *)(iVar4 + 0x20c) = iVar4 + 0x20c;
  *(int *)(iVar4 + 0x210) = iVar4 + 0x20c;
  *(undefined4 *)(iVar4 + 0x214) = 0;
  *(undefined4 *)(iVar4 + 0x218) = 0;
  *(undefined4 *)(iVar4 + 0x21c) = 0;
  *(undefined4 *)(iVar4 + 0x220) = 0;
  *(undefined4 *)(iVar4 + 0x224) = 0;
  *(undefined4 *)(iVar4 + 0x230) = 0;
  *(undefined4 *)(iVar4 + 0x234) = 0;
  *(undefined4 *)(iVar4 + 0x1f8) = 0;
  *(undefined1 *)(iVar4 + 0x1fc) = 0;
  *(undefined4 *)(iVar4 + 0x22c) = 0;
  FUN_0c402bd0(iVar6,0xc41b45d);
  FUN_0c402bc0(iVar6,0xc41b40d,0xc41b3b9);
  return iVar4;
}


