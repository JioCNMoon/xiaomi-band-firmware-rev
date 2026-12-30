// FUN_0c4d3c50 @ 0xc4d3c50  (thumb)

undefined2 * FUN_0c4d3c50(int param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  if (param_1 == 0xa0001) {
    puVar1 = (undefined2 *)report_screen_on_count_power_event(0xb9);
    if (puVar1 == (undefined2 *)0x0) {
      return (undefined2 *)0x0;
    }
    *(undefined1 *)((int)puVar1 + 3) = 1;
    puVar6 = (undefined4 *)0x2cd29974;
    *puVar1 = 0x102;
    *(int *)((int)puVar1 + 0xb) = (int)puVar1 + 0x1d;
    *(undefined1 *)(puVar1 + 1) = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *(undefined1 *)((int)puVar1 + 5) = 0;
    *(undefined1 *)(puVar1 + 3) = 0;
    *(undefined1 *)((int)puVar1 + 7) = 0xb;
    *(undefined1 *)(puVar1 + 4) = 0;
    *(undefined1 *)((int)puVar1 + 9) = 0;
    *(undefined1 *)(puVar1 + 5) = 0;
    func_0x0c4c8db0((int)puVar1 + 0x1d,0x2cd2944c,0x48);
    puVar8 = (undefined4 *)((int)puVar1 + 0x65);
    do {
      puVar7 = puVar8 + 4;
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      bVar9 = puVar6 != (undefined4 *)0x2cd29994;
      puVar6 = puVar6 + 4;
      *puVar8 = uVar2;
      puVar8[1] = uVar3;
      puVar8[2] = uVar4;
      puVar8[3] = uVar5;
      puVar8 = puVar7;
    } while (bVar9);
    puVar8 = (undefined4 *)0x2cd29548;
  }
  else {
    if (param_1 == 0xb0000) {
      puVar1 = (undefined2 *)FUN_0c4d35e8();
      return puVar1;
    }
    if (param_1 != 0xa0000) {
      puVar1 = (undefined2 *)report_screen_on_count_power_event(0x6f);
      if (puVar1 == (undefined2 *)0x0) {
        return (undefined2 *)0x0;
      }
      puVar6 = (undefined4 *)0x2cd29728;
      *(undefined4 **)((int)puVar1 + 0xb) = (undefined4 *)((int)puVar1 + 0xf);
      *(undefined1 *)(puVar1 + 1) = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
      *puVar1 = 0x101;
      *(undefined1 *)((int)puVar1 + 3) = 2;
      *(undefined1 *)((int)puVar1 + 5) = 0;
      *(undefined1 *)(puVar1 + 3) = 0;
      *(undefined1 *)((int)puVar1 + 7) = 8;
      *(undefined1 *)(puVar1 + 4) = 0;
      *(undefined1 *)((int)puVar1 + 9) = 0;
      *(undefined1 *)(puVar1 + 5) = 0;
      puVar8 = (undefined4 *)((int)puVar1 + 0xf);
      do {
        uVar2 = *puVar6;
        uVar3 = puVar6[1];
        uVar4 = puVar6[2];
        uVar5 = puVar6[3];
        bVar9 = puVar6 != (undefined4 *)0x2cd29748;
        puVar6 = puVar6 + 4;
        *puVar8 = uVar2;
        puVar8[1] = uVar3;
        puVar8[2] = uVar4;
        puVar8[3] = uVar5;
        puVar8 = puVar8 + 4;
      } while (bVar9);
      puVar6 = (undefined4 *)0x2cd29518;
      puVar8 = (undefined4 *)((int)puVar1 + 0x3f);
      do {
        uVar2 = *puVar6;
        uVar3 = puVar6[1];
        uVar4 = puVar6[2];
        uVar5 = puVar6[3];
        bVar9 = puVar6 != (undefined4 *)0x2cd29538;
        puVar6 = puVar6 + 4;
        *puVar8 = uVar2;
        puVar8[1] = uVar3;
        puVar8[2] = uVar4;
        puVar8[3] = uVar5;
        puVar8 = puVar8 + 4;
      } while (bVar9);
      return puVar1;
    }
    puVar1 = (undefined2 *)report_screen_on_count_power_event(0xb9);
    if (puVar1 == (undefined2 *)0x0) {
      return (undefined2 *)0x0;
    }
    *(undefined1 *)((int)puVar1 + 3) = 1;
    puVar6 = (undefined4 *)0x2cd299b0;
    *puVar1 = 0x102;
    *(int *)((int)puVar1 + 0xb) = (int)puVar1 + 0x1d;
    *(undefined1 *)(puVar1 + 1) = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *(undefined1 *)((int)puVar1 + 5) = 0;
    *(undefined1 *)(puVar1 + 3) = 0;
    *(undefined1 *)((int)puVar1 + 7) = 0xb;
    *(undefined1 *)(puVar1 + 4) = 0;
    *(undefined1 *)((int)puVar1 + 9) = 0;
    *(undefined1 *)(puVar1 + 5) = 0;
    func_0x0c4c8db0((int)puVar1 + 0x1d,0x2cd2944c,0x48);
    puVar8 = (undefined4 *)((int)puVar1 + 0x65);
    do {
      puVar7 = puVar8 + 4;
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      bVar9 = puVar6 != (undefined4 *)0x2cd299d0;
      puVar6 = puVar6 + 4;
      *puVar8 = uVar2;
      puVar8[1] = uVar3;
      puVar8[2] = uVar4;
      puVar8[3] = uVar5;
      puVar8 = puVar7;
    } while (bVar9);
    puVar8 = (undefined4 *)0x2cd29560;
  }
  uVar2 = puVar6[1];
  uVar3 = puVar6[2];
  *puVar7 = *puVar6;
  puVar7[1] = uVar2;
  puVar7[2] = uVar3;
  *(undefined1 *)(puVar1 + 9) = 0;
  *(undefined1 *)((int)puVar1 + 0x13) = 0;
  *(undefined1 *)(puVar1 + 10) = 0;
  *(undefined1 *)(puVar1 + 0xb) = 0;
  *(undefined1 *)((int)puVar1 + 0x17) = 0;
  *(undefined1 *)(puVar1 + 0xc) = 0;
  *(undefined2 *)((int)puVar1 + 0xf) = 0x101;
  uVar2 = *puVar8;
  uVar3 = puVar8[1];
  uVar4 = puVar8[2];
  uVar5 = puVar8[3];
  *(undefined1 *)((int)puVar1 + 0x11) = 6;
  *(undefined4 *)((int)puVar1 + 0xa1) = uVar2;
  *(undefined4 *)((int)puVar1 + 0xa5) = uVar3;
  *(undefined1 *)((int)puVar1 + 0x15) = 2;
  uVar2 = puVar8[4];
  uVar3 = puVar8[5];
  *(int *)((int)puVar1 + 0x19) = (int)puVar1 + 0xa1;
  *(undefined4 *)((int)puVar1 + 0xa9) = uVar4;
  *(undefined4 *)((int)puVar1 + 0xad) = uVar5;
  *(undefined4 *)((int)puVar1 + 0xb1) = uVar2;
  *(undefined4 *)((int)puVar1 + 0xb5) = uVar3;
  return puVar1;
}


