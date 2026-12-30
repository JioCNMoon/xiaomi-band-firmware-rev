// FUN_0c4d3c70 @ 0xc4d3c70  (thumb)

void FUN_0c4d3c70(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 *unaff_r4;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  if (param_1 != 0) {
    *(undefined1 *)((int)unaff_r4 + 3) = 1;
    puVar6 = (undefined4 *)0x2cd299b0;
    *unaff_r4 = 0x102;
    *(int *)((int)unaff_r4 + 0xb) = param_1 + 0x1d;
    *(undefined1 *)(unaff_r4 + 1) = 0;
    *(undefined1 *)(unaff_r4 + 2) = 0;
    *(undefined1 *)((int)unaff_r4 + 5) = 0;
    *(undefined1 *)(unaff_r4 + 3) = 0;
    *(undefined1 *)((int)unaff_r4 + 7) = 0xb;
    *(undefined1 *)(unaff_r4 + 4) = 0;
    *(undefined1 *)((int)unaff_r4 + 9) = 0;
    *(undefined1 *)(unaff_r4 + 5) = 0;
    func_0x0c4c8db0(param_1 + 0x1d,0x2cd2944c,0x48);
    puVar1 = (undefined4 *)((int)unaff_r4 + 0x65);
    do {
      puVar7 = puVar1;
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      bVar8 = puVar6 != (undefined4 *)0x2cd299d0;
      puVar6 = puVar6 + 4;
      *puVar7 = uVar2;
      puVar7[1] = uVar3;
      puVar7[2] = uVar4;
      puVar7[3] = uVar5;
      uVar3 = uRam2cd299e8;
      uVar2 = uRam2cd299e4;
      puVar1 = puVar7 + 4;
    } while (bVar8);
    puVar7[4] = *puVar6;
    puVar7[5] = uVar2;
    puVar7[6] = uVar3;
    *(undefined1 *)(unaff_r4 + 9) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x13) = 0;
    *(undefined1 *)(unaff_r4 + 10) = 0;
    *(undefined1 *)(unaff_r4 + 0xb) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x17) = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
    *(undefined2 *)((int)unaff_r4 + 0xf) = 0x101;
    uVar5 = uRam2cd2956c;
    uVar4 = uRam2cd29568;
    uVar3 = uRam2cd29564;
    uVar2 = uRam2cd29560;
    *(undefined1 *)((int)unaff_r4 + 0x11) = 6;
    *(undefined4 *)((int)unaff_r4 + 0xa1) = uVar2;
    *(undefined4 *)((int)unaff_r4 + 0xa5) = uVar3;
    *(undefined1 *)((int)unaff_r4 + 0x15) = 2;
    uVar3 = uRam2cd29574;
    uVar2 = uRam2cd29570;
    *(int *)((int)unaff_r4 + 0x19) = (int)unaff_r4 + 0xa1;
    *(undefined4 *)((int)unaff_r4 + 0xa9) = uVar4;
    *(undefined4 *)((int)unaff_r4 + 0xad) = uVar5;
    *(undefined4 *)((int)unaff_r4 + 0xb1) = uVar2;
    *(undefined4 *)((int)unaff_r4 + 0xb5) = uVar3;
  }
  return;
}


