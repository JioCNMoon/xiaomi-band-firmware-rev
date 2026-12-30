// FUN_0c4d5020 @ 0xc4d5020  (thumb)

void FUN_0c4d5020(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *puVar5;
  undefined4 *unaff_r6;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *in_r12;
  undefined4 *puVar8;
  undefined4 *in_lr;
  bool bVar9;
  
  *(undefined1 *)(unaff_r4 + 3) = param_2;
  *(undefined1 *)(unaff_r4 + 5) = param_4;
  *(undefined1 *)(unaff_r4 + 6) = param_4;
  *(undefined1 *)(unaff_r4 + 7) = param_3;
  *(undefined1 *)(unaff_r4 + 8) = param_4;
  *(undefined1 *)(unaff_r4 + 9) = param_4;
  *(undefined1 *)(unaff_r4 + 10) = param_4;
  do {
    puVar5 = in_r12;
    puVar6 = unaff_r6;
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *puVar6 = *puVar5;
    puVar6[1] = uVar1;
    puVar6[2] = uVar2;
    puVar6[3] = uVar3;
    unaff_r6 = puVar6 + 4;
    in_r12 = puVar5 + 4;
  } while (puVar5 + 4 != in_lr);
  uVar1 = puVar5[5];
  uVar2 = puVar5[6];
  puVar7 = (undefined4 *)0x2cd299b0;
  puVar6[4] = puVar5[4];
  puVar6[5] = uVar1;
  puVar6[6] = uVar2;
  puVar6 = (undefined4 *)(unaff_r4 + 0x59);
  do {
    puVar5 = puVar6;
    uVar1 = *puVar7;
    uVar2 = puVar7[1];
    uVar3 = puVar7[2];
    uVar4 = puVar7[3];
    bVar9 = puVar7 != (undefined4 *)0x2cd299d0;
    puVar7 = puVar7 + 4;
    *puVar5 = uVar1;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    uVar2 = uRam2cd299e8;
    uVar1 = uRam2cd299e4;
    puVar6 = puVar5 + 4;
  } while (bVar9);
  puVar8 = (undefined4 *)0x2cd29878;
  puVar5[4] = *puVar7;
  puVar5[5] = uVar1;
  puVar5[6] = uVar2;
  *(undefined2 *)(unaff_r4 + 0xf) = 0x101;
  *(undefined1 *)(unaff_r4 + 0x11) = 3;
  *(undefined1 *)(unaff_r4 + 0x15) = 4;
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  *(undefined1 *)(unaff_r4 + 0x13) = 0;
  *(undefined1 *)(unaff_r4 + 0x14) = 0;
  *(undefined1 *)(unaff_r4 + 0x16) = 0;
  *(undefined1 *)(unaff_r4 + 0x17) = 0;
  *(undefined1 *)(unaff_r4 + 0x18) = 0;
  *(undefined4 **)(unaff_r4 + 0x19) = (undefined4 *)(unaff_r4 + 0x95);
  puVar6 = (undefined4 *)(unaff_r4 + 0x95);
  do {
    uVar1 = *puVar8;
    uVar2 = puVar8[1];
    uVar3 = puVar8[2];
    uVar4 = puVar8[3];
    bVar9 = puVar8 != (undefined4 *)0x2cd29898;
    puVar8 = puVar8 + 4;
    *puVar6 = uVar1;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar6 = puVar6 + 4;
  } while (bVar9);
  return;
}


