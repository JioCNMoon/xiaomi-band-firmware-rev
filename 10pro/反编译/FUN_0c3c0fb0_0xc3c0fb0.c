// FUN_0c3c0fb0 @ 0xc3c0fb0  (thumb)

void FUN_0c3c0fb0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int unaff_r4;
  undefined4 *puVar5;
  int unaff_r7;
  int iVar6;
  int iVar7;
  
  demostrate(param_1,0x2ccf2e2c);
  demostrate();
  demostrate();
  if ((*(char *)(unaff_r4 + 0x5c) == '\n') || (*(char *)(unaff_r4 + 0x5c) == '\x11')) {
    demostrate();
  }
  *(undefined4 *)(unaff_r4 + 0x20) = 0;
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  func_0x0c4c8980(unaff_r4 + 0x38,0,0x20);
  iVar7 = *(int *)(unaff_r4 + 0x58);
  if (iVar7 == 0) {
    FUN_0c130d20(3,0x2cb7b738,0x2cb794c0);
  }
  else {
    func_0x0c4c8980(unaff_r7 + 8,0,0x20);
    FUN_0c12a8bc(unaff_r7 + 8,0x1f,0x2cb4342c,0x2cb3d7e8);
    iVar1 = FUN_0c12a8bc(unaff_r7 + 0xd,0x19,0x2cb7b6ac,*(undefined4 *)(iVar7 + 0x54));
    iVar6 = unaff_r7 + 0xd + iVar1;
    iVar2 = FUN_0c12a8bc(iVar6,0x19 - iVar1,0x2cb7b6ac,*(undefined4 *)(iVar7 + 0x7c));
    FUN_0c12a8bc(iVar2 + iVar6,(0x1e - iVar2) - (iVar1 + 5),0x2cb7b6ac,*(undefined4 *)(iVar7 + 0xac));
    FUN_0c130d20(4,0x2cb7b6b4,unaff_r7 + 8);
    iVar6 = *(int *)(unaff_r4 + 0x58);
    func_0x0c4c8980(unaff_r7 + 8,0,0x20);
    FUN_0c12a8bc(unaff_r7 + 8,0x1f,0x2cb4342c,0x2cb7b6c4);
    iVar7 = FUN_0c12a8bc(unaff_r7 + 0xd,0x19,0x2cb7b6ac,*(undefined4 *)(iVar6 + 0x58));
    iVar2 = unaff_r7 + 0xd + iVar7;
    iVar1 = FUN_0c12a8bc(iVar2,0x19 - iVar7,0x2cb7b6ac,*(undefined4 *)(iVar6 + 0x80));
    FUN_0c12a8bc(iVar1 + iVar2,(0x1e - iVar1) - (iVar7 + 5),0x2cb7b6ac,*(undefined4 *)(iVar6 + 0xb0));
    FUN_0c130d20(4,0x2cb7b6b4,unaff_r7 + 8);
    iVar6 = *(int *)(unaff_r4 + 0x58);
    func_0x0c4c8980(unaff_r7 + 8,0,0x20);
    FUN_0c12a8bc(unaff_r7 + 8,0x1f,0x2cb4342c,0x2cb7b6cc);
    iVar7 = FUN_0c12a8bc(unaff_r7 + 0xe,0x18,0x2cb7b6ac,*(undefined4 *)(iVar6 + 0x5c));
    iVar2 = unaff_r7 + 0xe + iVar7;
    iVar1 = FUN_0c12a8bc(iVar2,0x18 - iVar7,0x2cb7b6ac,*(undefined4 *)(iVar6 + 0x84));
    FUN_0c12a8bc(iVar2 + iVar1,(0x1e - iVar1) - (iVar7 + 6),0x2cb7b6ac,*(undefined4 *)(iVar6 + 0xb4));
    FUN_0c130d20(4,0x2cb7b6b4,unaff_r7 + 8);
    puVar5 = *(undefined4 **)(unaff_r4 + 0x58);
    iVar7 = puVar5[3];
    while (iVar7 != 0) {
      piVar3 = (int *)puVar5[2];
      piVar4 = (int *)piVar3[1];
      *(int **)(*piVar3 + 4) = piVar4;
      *piVar4 = *piVar3;
      puVar5[3] = puVar5[3] + -1;
      FUN_0c688864(piVar3,0x20);
      iVar7 = puVar5[3];
    }
    while (puVar5[7] != 0) {
      piVar3 = (int *)puVar5[6];
      piVar4 = (int *)piVar3[1];
      *(int **)(*piVar3 + 4) = piVar4;
      *piVar4 = *piVar3;
      puVar5[7] = puVar5[7] + -1;
      FUN_0c688864(piVar3,0x20);
    }
    while (puVar5[0xb] != 0) {
      piVar3 = (int *)puVar5[10];
      piVar4 = (int *)piVar3[1];
      *(int **)(*piVar3 + 4) = piVar4;
      *piVar4 = *piVar3;
      puVar5[0xb] = puVar5[0xb] + -1;
      FUN_0c688864(piVar3,0x28);
    }
    func_0x0c4c8980(puVar5 + 0xe,0,0x28);
    func_0x0c4c8980(puVar5 + 0x18,0,0x28);
    func_0x0c4c8980(puVar5 + 0x22,0,0x30);
    *puVar5 = 0;
    iVar7 = *(int *)(unaff_r4 + 0x58);
    if (*(char *)(iVar7 + 0x134) == '\0') {
      FUN_0c69e4bc(*(undefined4 *)(iVar7 + 0xcc),1);
      iVar7 = *(int *)(unaff_r4 + 0x58);
    }
    FUN_0c69e544(*(undefined4 *)(iVar7 + 0xcc));
    subscribeEvent();
  }
  return;
}


