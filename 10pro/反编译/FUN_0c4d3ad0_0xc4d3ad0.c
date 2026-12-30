// FUN_0c4d3ad0 @ 0xc4d3ad0  (thumb)

void FUN_0c4d3ad0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 *unaff_r4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char in_ZR;
  bool bVar9;
  
  if (in_ZR == '\0') {
    puVar7 = (undefined4 *)0x2cd299ec;
    *(undefined4 **)((int)unaff_r4 + 0xb) = (undefined4 *)(param_1 + 0x39);
    *(undefined1 *)(unaff_r4 + 1) = 0;
    *(undefined1 *)((int)unaff_r4 + 3) = 0xb;
    *(undefined1 *)(unaff_r4 + 2) = 0;
    *unaff_r4 = 0x104;
    *(undefined1 *)((int)unaff_r4 + 5) = 0;
    *(undefined1 *)(unaff_r4 + 3) = 0;
    *(undefined1 *)((int)unaff_r4 + 7) = 0xb;
    *(undefined1 *)(unaff_r4 + 4) = 0;
    *(undefined1 *)((int)unaff_r4 + 9) = 0;
    *(undefined1 *)(unaff_r4 + 5) = 0;
    puVar5 = (undefined4 *)(param_1 + 0x39);
    do {
      puVar6 = puVar5;
      uVar1 = *puVar7;
      uVar2 = puVar7[1];
      uVar3 = puVar7[2];
      uVar4 = puVar7[3];
      bVar9 = puVar7 != (undefined4 *)0x2cd29a0c;
      puVar7 = puVar7 + 4;
      *puVar6 = uVar1;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      uVar2 = uRam2cd29a24;
      uVar1 = uRam2cd29a20;
      puVar5 = puVar6 + 4;
    } while (bVar9);
    puVar6[4] = *puVar7;
    puVar6[5] = uVar1;
    puVar6[6] = uVar2;
    func_0x0c4c8db0((int)unaff_r4 + 0x75,0x2cd298f0,0x48);
    puVar7 = (undefined4 *)0x2cd29878;
    *(undefined1 *)(unaff_r4 + 9) = 0;
    *(undefined2 *)((int)unaff_r4 + 0xf) = 0x101;
    *(undefined1 *)((int)unaff_r4 + 0x11) = 3;
    *(undefined1 *)((int)unaff_r4 + 0x13) = 0;
    *(undefined1 *)(unaff_r4 + 10) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x15) = 4;
    *(undefined1 *)(unaff_r4 + 0xb) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x17) = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
    *(undefined4 **)((int)unaff_r4 + 0x19) = (undefined4 *)((int)unaff_r4 + 0xbd);
    puVar5 = (undefined4 *)((int)unaff_r4 + 0xbd);
    do {
      uVar1 = *puVar7;
      uVar2 = puVar7[1];
      uVar3 = puVar7[2];
      uVar4 = puVar7[3];
      bVar9 = puVar7 != (undefined4 *)0x2cd29898;
      puVar7 = puVar7 + 4;
      *puVar5 = uVar1;
      puVar5[1] = uVar2;
      puVar5[2] = uVar3;
      puVar5[3] = uVar4;
      puVar5 = puVar5 + 4;
    } while (bVar9);
    puVar7 = (undefined4 *)0x2cd294f4;
    *(undefined4 **)((int)unaff_r4 + 0x27) = (undefined4 *)((int)unaff_r4 + 0xed);
    *(undefined1 *)(unaff_r4 + 0x10) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x21) = 0;
    *(undefined2 *)((int)unaff_r4 + 0x1d) = 0x301;
    *(undefined1 *)((int)unaff_r4 + 0x1f) = 5;
    *(undefined1 *)(unaff_r4 + 0x11) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x23) = 3;
    *(undefined1 *)(unaff_r4 + 0x12) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x25) = 0;
    *(undefined1 *)(unaff_r4 + 0x13) = 0;
    puVar5 = (undefined4 *)((int)unaff_r4 + 0xed);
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
    *(undefined4 **)((int)unaff_r4 + 0x35) = (undefined4 *)((int)unaff_r4 + 0x111);
    *(undefined1 *)(unaff_r4 + 0x17) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x2f) = 0;
    *(undefined2 *)((int)unaff_r4 + 0x2b) = 0x202;
    *(undefined1 *)((int)unaff_r4 + 0x2d) = 4;
    *(undefined1 *)(unaff_r4 + 0x18) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x31) = 3;
    *(undefined1 *)(unaff_r4 + 0x19) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x33) = 0;
    *(undefined1 *)(unaff_r4 + 0x1a) = 0;
    puVar5 = (undefined4 *)((int)unaff_r4 + 0x111);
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
  return;
}


