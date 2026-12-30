// FUN_0c3c0e20 @ 0xc3c0e20  (thumb)

void FUN_0c3c0e20(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int unaff_r4;
  int iVar5;
  undefined4 *puVar6;
  int unaff_r7;
  int iVar7;
  
  FUN_0c12a8bc();
  FUN_0c130d20(4,0x2cb7b6b4,unaff_r7 + 8);
  iVar7 = *(int *)(unaff_r4 + 0x58);
  func_0x0c4c8980(unaff_r7 + 8);
  FUN_0c12a8bc(unaff_r7 + 8,0x1f,0x2cb4342c,0x2cb7b6cc);
  iVar1 = FUN_0c12a8bc(unaff_r7 + 0xe,0x18,0x2cb7b6ac,*(undefined4 *)(iVar7 + 0x5c));
  iVar5 = unaff_r7 + 0xe + iVar1;
  iVar2 = FUN_0c12a8bc(iVar5,0x18 - iVar1,0x2cb7b6ac,*(undefined4 *)(iVar7 + 0x84));
  FUN_0c12a8bc(iVar5 + iVar2,(0x1e - iVar2) - (iVar1 + 6),0x2cb7b6ac,*(undefined4 *)(iVar7 + 0xb4));
  FUN_0c130d20(4,0x2cb7b6b4,unaff_r7 + 8);
  puVar6 = *(undefined4 **)(unaff_r4 + 0x58);
  iVar1 = puVar6[3];
  while (iVar1 != 0) {
    piVar3 = (int *)puVar6[2];
    piVar4 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar4;
    *piVar4 = *piVar3;
    puVar6[3] = puVar6[3] + -1;
    FUN_0c688864(piVar3,0x20);
    iVar1 = puVar6[3];
  }
  while (puVar6[7] != 0) {
    piVar3 = (int *)puVar6[6];
    piVar4 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar4;
    *piVar4 = *piVar3;
    puVar6[7] = puVar6[7] + -1;
    FUN_0c688864(piVar3,0x20);
  }
  while (puVar6[0xb] != 0) {
    piVar3 = (int *)puVar6[10];
    piVar4 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar4;
    *piVar4 = *piVar3;
    puVar6[0xb] = puVar6[0xb] + -1;
    FUN_0c688864(piVar3,0x28);
  }
  func_0x0c4c8980(puVar6 + 0xe,0,0x28);
  func_0x0c4c8980(puVar6 + 0x18,0,0x28);
  func_0x0c4c8980(puVar6 + 0x22,0,0x30);
  *puVar6 = 0;
  store_demo();
  store_demo();
  store_demo();
  if ((*(char *)(unaff_r4 + 0x5c) == '\n') || (*(char *)(unaff_r4 + 0x5c) == '\x11')) {
    store_demo();
  }
  return;
}


