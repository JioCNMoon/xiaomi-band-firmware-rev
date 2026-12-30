// FUN_0c28e408 @ 0xc28e408  (thumb)

void FUN_0c28e408(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *in_r3;
  undefined4 *puVar5;
  int *piVar6;
  int unaff_r7;
  undefined4 unaff_r9;
  undefined4 *unaff_r10;
  undefined4 unaff_r11;
  
  (*in_r3)();
  puVar5 = *(undefined4 **)(*(int *)(unaff_r7 + 0x4c) + 0x20);
  if (*(char *)(unaff_r7 + 99) == '\0') {
    unaff_r9 = *puVar5;
    unaff_r11 = puVar5[1];
    puVar3 = *(undefined4 **)(*(int *)(unaff_r7 + 0x4c) + 0x24);
    uVar4 = puVar3[1];
    *(undefined4 *)(unaff_r7 + 0x44) = *puVar3;
    *(undefined4 *)(unaff_r7 + 0x58) = uVar4;
  }
  iVar1 = *(int *)(unaff_r7 + 0x4c);
  *puVar5 = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x20) + 4) = 0;
  iVar1 = FUN_0c28787c(*(undefined4 *)(iVar1 + 4));
  if (iVar1 == 0) {
    FUN_0c28af84(*(undefined4 *)(unaff_r7 + 0x5c),unaff_r7 + 0x184,*(undefined4 *)(unaff_r7 + 0x10),
                 *(undefined4 *)(unaff_r7 + 0x1c));
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x4c) + 4);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0x188);
    *(int *)(unaff_r7 + 0xac) = *(int *)(unaff_r7 + 0x18c) - *(int *)(unaff_r7 + 0x188);
    piVar6 = *(int **)(*(int *)(iVar2 + 0x80) + 0x34);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))(piVar6[1],unaff_r7 + 0xa8);
    }
    iVar2 = *(int *)(unaff_r7 + 0x4c);
    puVar5 = *(undefined4 **)(iVar2 + 0x20);
    *puVar5 = unaff_r9;
    puVar5[1] = unaff_r11;
    puVar5 = *(undefined4 **)(iVar2 + 0x24);
    *puVar5 = *(undefined4 *)(unaff_r7 + 0x44);
    puVar5[1] = *(undefined4 *)(unaff_r7 + 0x58);
  }
  if (*(int *)(*(int *)(unaff_r7 + 0x5c) + 4) == 0) {
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 4) = iVar1;
  }
  *(undefined4 *)(unaff_r7 + 0x3e08) = 0;
  *(undefined4 *)(unaff_r7 + 0x3e10) = 0;
  *(undefined4 *)(unaff_r7 + 0x3e14) = 0;
  FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0x3dfc),*(undefined4 *)(unaff_r7 + 0x3e18));
  *(undefined4 *)(unaff_r7 + 0x3e18) = 0;
  *(undefined4 *)(unaff_r7 + 0xf8) = 0;
  *(undefined4 *)(unaff_r7 + 0xfc) = 0;
  *(undefined4 *)(unaff_r7 + 0xf0) = 0;
  FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xe4),*(undefined4 *)(unaff_r7 + 0x100));
  *(undefined4 *)(unaff_r7 + 0xd8) = 0;
  *(undefined4 *)(unaff_r7 + 0xdc) = 0;
  *(undefined4 *)(unaff_r7 + 0x100) = 0;
  *(undefined4 *)(unaff_r7 + 0xd0) = 0;
  FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xc4),*(undefined4 *)(unaff_r7 + 0xe0));
  *(undefined4 *)(unaff_r7 + 0xe0) = 0;
  FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x24));
  if (unaff_r10 != (undefined4 *)0x0) {
    uVar4 = *unaff_r10;
    FUN_0c2812cc(uVar4,unaff_r10[2]);
    unaff_r10[2] = 0;
    FUN_0c2812cc(uVar4);
  }
  return;
}


