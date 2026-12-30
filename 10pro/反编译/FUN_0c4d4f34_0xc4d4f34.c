// FUN_0c4d4f34 @ 0xc4d4f34  (thumb)

void FUN_0c4d4f34(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar5;
  undefined4 *unaff_r6;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *in_r12;
  undefined4 *puVar8;
  undefined4 *in_lr;
  bool bVar9;
  
  while( true ) {
    uVar1 = *unaff_r5;
    uVar2 = unaff_r5[1];
    uVar3 = unaff_r5[2];
    uVar4 = unaff_r5[3];
    puVar6 = unaff_r5 + 4;
    unaff_r5 = in_r12 + 4;
    unaff_r6[-4] = uVar1;
    unaff_r6[-3] = uVar2;
    unaff_r6[-2] = uVar3;
    unaff_r6[-1] = uVar4;
    if (puVar6 == in_lr) break;
    unaff_r6 = unaff_r6 + 4;
    in_r12 = unaff_r5;
  }
  uVar1 = in_r12[5];
  uVar2 = in_r12[6];
  puVar7 = (undefined4 *)0x2cd297e8;
  *unaff_r6 = *unaff_r5;
  unaff_r6[1] = uVar1;
  unaff_r6[2] = uVar2;
  puVar6 = (undefined4 *)(unaff_r4 + 0x59);
  do {
    puVar5 = puVar6;
    uVar1 = *puVar7;
    uVar2 = puVar7[1];
    uVar3 = puVar7[2];
    uVar4 = puVar7[3];
    bVar9 = puVar7 != (undefined4 *)0x2cd29808;
    puVar7 = puVar7 + 4;
    *puVar5 = uVar1;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    uVar2 = uRam2cd29820;
    uVar1 = uRam2cd2981c;
    puVar6 = puVar5 + 4;
  } while (bVar9);
  puVar8 = (undefined4 *)0x2cd297b8;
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
    bVar9 = puVar8 != (undefined4 *)0x2cd297d8;
    puVar8 = puVar8 + 4;
    *puVar6 = uVar1;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar6 = puVar6 + 4;
  } while (bVar9);
  return;
}


