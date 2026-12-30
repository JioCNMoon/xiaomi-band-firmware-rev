// FUN_0c3c160c @ 0xc3c160c  (thumb)

void FUN_0c3c160c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 in_r3;
  int *piVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar5;
  int unaff_r7;
  int iVar6;
  int iVar7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    in_r3 = 1;
  }
  *(undefined1 *)(*(int *)(unaff_r4 + 0x58) + 0xd4) = in_r3;
  FUN_0c69e3b8(*(undefined4 *)(*(int *)(unaff_r4 + 0x58) + 0xcc),*(int *)(unaff_r4 + 0x58) + 0xd4);
  *(undefined4 *)(unaff_r4 + 0x20) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x24) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x28) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x2c) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x30) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x34) = unaff_r5;
  func_0x0c4c8980(unaff_r4 + 0x38);
  iVar7 = *(int *)(unaff_r4 + 0x58);
  func_0x0c4c8980(unaff_r7 + 8);
  FUN_0c12a8bc(unaff_r7 + 8,0x1f,0x2cb4342c,0x2cb3d7e8);
  iVar1 = FUN_0c12a8bc(unaff_r7 + 0xd,0x19,0x2cb7b6ac,*(undefined4 *)(iVar7 + 0x54));
  iVar6 = unaff_r7 + 0xd + iVar1;
  iVar2 = FUN_0c12a8bc(iVar6,0x19 - iVar1,0x2cb7b6ac,*(undefined4 *)(iVar7 + 0x7c));
  FUN_0c12a8bc(iVar2 + iVar6,(0x1e - iVar2) - (iVar1 + 5),0x2cb7b6ac,*(undefined4 *)(iVar7 + 0xac));
  FUN_0c130d20(4,0x2cb7b6b4,unaff_r7 + 8);
  iVar7 = *(int *)(unaff_r4 + 0x58);
  func_0x0c4c8980(unaff_r7 + 8);
  FUN_0c12a8bc(unaff_r7 + 8,0x1f,0x2cb4342c,0x2cb7b6c4);
  iVar1 = FUN_0c12a8bc(unaff_r7 + 0xd,0x19,0x2cb7b6ac,*(undefined4 *)(iVar7 + 0x58));
  iVar6 = unaff_r7 + 0xd + iVar1;
  iVar2 = FUN_0c12a8bc(iVar6,0x19 - iVar1,0x2cb7b6ac,*(undefined4 *)(iVar7 + 0x80));
  FUN_0c12a8bc(iVar2 + iVar6,(0x1e - iVar2) - (iVar1 + 5),0x2cb7b6ac,*(undefined4 *)(iVar7 + 0xb0));
  FUN_0c130d20(4,0x2cb7b6b4,unaff_r7 + 8);
  iVar7 = *(int *)(unaff_r4 + 0x58);
  func_0x0c4c8980(unaff_r7 + 8);
  FUN_0c12a8bc(unaff_r7 + 8,0x1f,0x2cb4342c,0x2cb7b6cc);
  iVar1 = FUN_0c12a8bc(unaff_r7 + 0xe,0x18,0x2cb7b6ac,*(undefined4 *)(iVar7 + 0x5c));
  iVar6 = unaff_r7 + 0xe + iVar1;
  iVar2 = FUN_0c12a8bc(iVar6,0x18 - iVar1,0x2cb7b6ac,*(undefined4 *)(iVar7 + 0x84));
  FUN_0c12a8bc(iVar6 + iVar2,(0x1e - iVar2) - (iVar1 + 6),0x2cb7b6ac,*(undefined4 *)(iVar7 + 0xb4));
  FUN_0c130d20(4,0x2cb7b6b4,unaff_r7 + 8);
  puVar5 = *(undefined4 **)(unaff_r4 + 0x58);
  iVar1 = puVar5[3];
  while (iVar1 != 0) {
    piVar3 = (int *)puVar5[2];
    piVar4 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar4;
    *piVar4 = *piVar3;
    puVar5[3] = puVar5[3] + -1;
    FUN_0c688864(piVar3,0x20);
    iVar1 = puVar5[3];
  }
  while (puVar5[7] != 0) {
    piVar3 = (int *)puVar5[6];
    piVar4 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar4;
    *piVar4 = *piVar3;
    puVar5[7] = puVar5[7] + -1;
    FUN_0c688864(piVar3,0x20);
  }
  iVar1 = puVar5[0xb];
  while (iVar1 != 0) {
    piVar3 = (int *)puVar5[10];
    piVar4 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar4;
    *piVar4 = *piVar3;
    puVar5[0xb] = puVar5[0xb] + -1;
    FUN_0c688864(piVar3,0x28);
    iVar1 = puVar5[0xb];
  }
  func_0x0c4c8980(puVar5 + 0xe,0,0x28);
  func_0x0c4c8980(puVar5 + 0x18,0,0x28);
  func_0x0c4c8980(puVar5 + 0x22,0,0x30);
  *puVar5 = 0;
  store_demo();
  store_demo();
  store_demo();
  store_demo();
  if ((*(char *)(unaff_r4 + 0x5c) == '\n') || (*(char *)(unaff_r4 + 0x5c) == '\x11')) {
    store_demo();
  }
  return;
}


