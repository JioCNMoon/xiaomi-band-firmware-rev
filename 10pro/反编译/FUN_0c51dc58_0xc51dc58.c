// FUN_0c51dc58 @ 0xc51dc58  (thumb)

void FUN_0c51dc58(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  func_0x0c4c8980();
  *(undefined4 *)(unaff_r4 + 0x4a0) = unaff_r5;
  puVar6 = (undefined4 *)0x2cbc5c24;
  *(undefined4 *)(unaff_r4 + 0x14) = 1;
  *(int *)unaff_r4 = unaff_r4;
  *(undefined4 *)(unaff_r4 + 0xc) = 0x2cbc5c1c;
  func_0x0c4c8980(unaff_r4 + 0x419,0,0x80);
  puVar7 = (undefined4 *)(unaff_r4 + 0x19);
  do {
    puVar8 = puVar7 + 4;
    uVar1 = *puVar6;
    uVar3 = puVar6[1];
    uVar4 = puVar6[2];
    uVar5 = puVar6[3];
    bVar9 = puVar6 != (undefined4 *)0x2cbc5c34;
    puVar6 = puVar6 + 4;
    *puVar7 = uVar1;
    puVar7[1] = uVar3;
    puVar7[2] = uVar4;
    puVar7[3] = uVar5;
    puVar7 = puVar8;
  } while (bVar9);
  *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
  iVar2 = FUN_0c9ae7d4(0xd0000006,0x2cba48a8);
  *(int *)(unaff_r4 + 0x4a4) = iVar2;
  if (iVar2 != 0) {
    return;
  }
  FUN_0c130d20(3,0x2cbc5c5c,0x2cbc5c48,0x2cd2d788);
  return;
}


