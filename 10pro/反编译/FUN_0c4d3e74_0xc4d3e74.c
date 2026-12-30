// FUN_0c4d3e74 @ 0xc4d3e74  (thumb)

void FUN_0c4d3e74(undefined2 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  puVar7 = (undefined4 *)0x2cd294f4;
  *(undefined4 **)(unaff_r4 + 0x27) = (undefined4 *)(unaff_r4 + 0xe1);
  *(undefined1 *)(unaff_r4 + 0x20) = param_4;
  *(undefined1 *)(unaff_r4 + 0x21) = param_4;
  *(undefined2 *)(unaff_r4 + 0x1d) = param_1;
  *(undefined1 *)(unaff_r4 + 0x1f) = param_2;
  *(undefined1 *)(unaff_r4 + 0x22) = param_4;
  *(undefined1 *)(unaff_r4 + 0x23) = param_3;
  *(undefined1 *)(unaff_r4 + 0x24) = param_4;
  *(undefined1 *)(unaff_r4 + 0x25) = param_4;
  *(undefined1 *)(unaff_r4 + 0x26) = param_4;
  puVar5 = (undefined4 *)(unaff_r4 + 0xe1);
  do {
    puVar6 = puVar5 + 4;
    uVar1 = *puVar7;
    uVar2 = puVar7[1];
    uVar3 = puVar7[2];
    uVar4 = puVar7[3];
    bVar9 = puVar7 != (undefined4 *)0x2cd29504;
    puVar7 = puVar7 + 4;
    *puVar5 = uVar1;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar5 = puVar6;
  } while (bVar9);
  puVar8 = (undefined4 *)0x2cd29824;
  *puVar6 = *puVar7;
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
  puVar5 = (undefined4 *)(unaff_r4 + 0x105);
  do {
    puVar7 = puVar5 + 4;
    uVar1 = *puVar8;
    uVar2 = puVar8[1];
    uVar3 = puVar8[2];
    uVar4 = puVar8[3];
    bVar9 = puVar8 != (undefined4 *)0x2cd29834;
    puVar8 = puVar8 + 4;
    *puVar5 = uVar1;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar5 = puVar7;
  } while (bVar9);
  *puVar7 = *puVar8;
  return;
}


