// FUN_0c4d35d4 @ 0xc4d35d4  (thumb)

undefined2 * FUN_0c4d35d4(void)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  
  puVar1 = (undefined2 *)report_screen_on_count_power_event(0xb9);
  if (puVar1 != (undefined2 *)0x0) {
    puVar7 = (undefined4 *)0x2cd29728;
    *(undefined4 **)((int)puVar1 + 0xb) = (undefined4 *)((int)puVar1 + 0x1d);
    *(undefined1 *)(puVar1 + 1) = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = 0x102;
    *(undefined1 *)((int)puVar1 + 3) = 1;
    *(undefined1 *)((int)puVar1 + 5) = 0;
    *(undefined1 *)(puVar1 + 3) = 0;
    *(undefined1 *)((int)puVar1 + 7) = 9;
    *(undefined1 *)(puVar1 + 4) = 0;
    *(undefined1 *)((int)puVar1 + 9) = 0;
    *(undefined1 *)(puVar1 + 5) = 0;
    puVar6 = (undefined4 *)((int)puVar1 + 0x1d);
    do {
      uVar2 = *puVar7;
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      bVar10 = puVar7 != (undefined4 *)0x2cd29748;
      puVar7 = puVar7 + 4;
      *puVar6 = uVar2;
      puVar6[1] = uVar3;
      puVar6[2] = uVar4;
      puVar6[3] = uVar5;
      puVar6 = puVar6 + 4;
    } while (bVar10);
    puVar7 = (undefined4 *)0x2cd293e0;
    puVar6 = (undefined4 *)((int)puVar1 + 0x4d);
    do {
      puVar9 = puVar6;
      uVar2 = *puVar7;
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      bVar10 = puVar7 != (undefined4 *)0x2cd29400;
      puVar7 = puVar7 + 4;
      *puVar9 = uVar2;
      puVar9[1] = uVar3;
      puVar9[2] = uVar4;
      puVar9[3] = uVar5;
      uVar3 = uRam2cd29418;
      uVar2 = uRam2cd29414;
      puVar6 = puVar9 + 4;
    } while (bVar10);
    puVar8 = (undefined4 *)0x2cd2941c;
    puVar9[4] = *puVar7;
    puVar9[5] = uVar2;
    puVar9[6] = uVar3;
    *(undefined2 *)((int)puVar1 + 0xf) = 0x101;
    *(undefined1 *)((int)puVar1 + 0x11) = 10;
    *(undefined1 *)((int)puVar1 + 0x15) = 4;
    *(undefined1 *)(puVar1 + 9) = 0;
    *(undefined1 *)((int)puVar1 + 0x13) = 0;
    *(undefined1 *)(puVar1 + 10) = 0;
    *(undefined1 *)(puVar1 + 0xb) = 0;
    *(undefined1 *)((int)puVar1 + 0x17) = 0;
    *(undefined1 *)(puVar1 + 0xc) = 0;
    *(undefined4 **)((int)puVar1 + 0x19) = (undefined4 *)((int)puVar1 + 0x89);
    puVar6 = (undefined4 *)((int)puVar1 + 0x89);
    do {
      uVar2 = *puVar8;
      uVar3 = puVar8[1];
      uVar4 = puVar8[2];
      uVar5 = puVar8[3];
      bVar10 = puVar8 != (undefined4 *)0x2cd2943c;
      puVar8 = puVar8 + 4;
      *puVar6 = uVar2;
      puVar6[1] = uVar3;
      puVar6[2] = uVar4;
      puVar6[3] = uVar5;
      puVar6 = puVar6 + 4;
    } while (bVar10);
  }
  return puVar1;
}


