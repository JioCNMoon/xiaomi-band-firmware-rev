// FUN_0c4d3db8 @ 0xc4d3db8  (thumb)

void FUN_0c4d3db8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r6;
  undefined4 *puVar7;
  undefined4 *in_r12;
  undefined4 *in_lr;
  undefined4 *puVar8;
  bool bVar9;
  
  while( true ) {
    uVar1 = unaff_r6[1];
    uVar2 = unaff_r6[2];
    uVar3 = unaff_r6[3];
    in_r12 = in_r12 + 4;
    unaff_r5[-4] = *unaff_r6;
    unaff_r5[-3] = uVar1;
    unaff_r5[-2] = uVar2;
    unaff_r5[-1] = uVar3;
    if (unaff_r6 + 4 == in_lr) break;
    unaff_r5 = unaff_r5 + 4;
    unaff_r6 = in_r12;
  }
  uVar1 = unaff_r6[5];
  uVar2 = unaff_r6[6];
  puVar8 = (undefined4 *)0x2cd299b0;
  *unaff_r5 = unaff_r6[4];
  unaff_r5[1] = uVar1;
  unaff_r5[2] = uVar2;
  puVar6 = (undefined4 *)(unaff_r4 + 0x75);
  do {
    puVar7 = puVar6;
    uVar1 = *puVar8;
    uVar2 = puVar8[1];
    uVar3 = puVar8[2];
    uVar4 = puVar8[3];
    bVar9 = puVar8 != (undefined4 *)0x2cd299d0;
    puVar8 = puVar8 + 4;
    *puVar7 = uVar1;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    puVar7[3] = uVar4;
    uVar2 = uRam2cd299e8;
    uVar1 = uRam2cd299e4;
    puVar6 = puVar7 + 4;
  } while (bVar9);
  puVar5 = (undefined4 *)0x2cd29878;
  puVar7[4] = *puVar8;
  puVar7[5] = uVar1;
  puVar7[6] = uVar2;
  *(undefined2 *)(unaff_r4 + 0xf) = 0x101;
  *(undefined1 *)(unaff_r4 + 0x11) = 3;
  *(undefined1 *)(unaff_r4 + 0x15) = 4;
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  *(undefined1 *)(unaff_r4 + 0x13) = 0;
  *(undefined1 *)(unaff_r4 + 0x14) = 0;
  *(undefined1 *)(unaff_r4 + 0x16) = 0;
  *(undefined1 *)(unaff_r4 + 0x17) = 0;
  *(undefined1 *)(unaff_r4 + 0x18) = 0;
  *(undefined4 **)(unaff_r4 + 0x19) = (undefined4 *)(unaff_r4 + 0xb1);
  puVar6 = (undefined4 *)(unaff_r4 + 0xb1);
  do {
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    bVar9 = puVar5 != (undefined4 *)0x2cd29898;
    puVar5 = puVar5 + 4;
    *puVar6 = uVar1;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar6 = puVar6 + 4;
  } while (bVar9);
  puVar8 = (undefined4 *)0x2cd294f4;
  *(undefined4 **)(unaff_r4 + 0x27) = (undefined4 *)(unaff_r4 + 0xe1);
  *(undefined1 *)(unaff_r4 + 0x20) = 0;
  *(undefined1 *)(unaff_r4 + 0x21) = 0;
  *(undefined2 *)(unaff_r4 + 0x1d) = 0x301;
  *(undefined1 *)(unaff_r4 + 0x1f) = 5;
  *(undefined1 *)(unaff_r4 + 0x22) = 0;
  *(undefined1 *)(unaff_r4 + 0x23) = 3;
  *(undefined1 *)(unaff_r4 + 0x24) = 0;
  *(undefined1 *)(unaff_r4 + 0x25) = 0;
  *(undefined1 *)(unaff_r4 + 0x26) = 0;
  puVar6 = (undefined4 *)(unaff_r4 + 0xe1);
  do {
    puVar7 = puVar6 + 4;
    uVar1 = *puVar8;
    uVar2 = puVar8[1];
    uVar3 = puVar8[2];
    uVar4 = puVar8[3];
    bVar9 = puVar8 != (undefined4 *)0x2cd29504;
    puVar8 = puVar8 + 4;
    *puVar6 = uVar1;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar6 = puVar7;
  } while (bVar9);
  puVar5 = (undefined4 *)0x2cd29824;
  *puVar7 = *puVar8;
  *(undefined4 **)(unaff_r4 + 0x35) = (undefined4 *)(unaff_r4 + 0x105);
  *(undefined1 *)(unaff_r4 + 0x2e) = 0;
  *(undefined1 *)(unaff_r4 + 0x2f) = 0;
  *(undefined2 *)(unaff_r4 + 0x2b) = 0x202;
  *(undefined1 *)(unaff_r4 + 0x2d) = 4;
  *(undefined1 *)(unaff_r4 + 0x30) = 0;
  *(undefined1 *)(unaff_r4 + 0x31) = 3;
  *(undefined1 *)(unaff_r4 + 0x32) = 0;
  *(undefined1 *)(unaff_r4 + 0x33) = 0;
  *(undefined1 *)(unaff_r4 + 0x34) = 0;
  puVar6 = (undefined4 *)(unaff_r4 + 0x105);
  do {
    puVar8 = puVar6 + 4;
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    bVar9 = puVar5 != (undefined4 *)0x2cd29834;
    puVar5 = puVar5 + 4;
    *puVar6 = uVar1;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar6 = puVar8;
  } while (bVar9);
  *puVar8 = *puVar5;
  return;
}


