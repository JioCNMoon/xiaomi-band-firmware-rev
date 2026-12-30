// FUN_0c4d571c @ 0xc4d571c  (thumb)

undefined2 * FUN_0c4d571c(int param_1)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  
  if (param_1 == 1) {
    puVar2 = (undefined2 *)report_screen_on_count_power_event(99);
    if (puVar2 != (undefined2 *)0x0) {
      puVar7 = (undefined4 *)0x2cd29a28;
      *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0xf);
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined1 *)(puVar2 + 1) = 0xd;
      *(undefined1 *)((int)puVar2 + 3) = 0xd;
      *(undefined1 *)((int)puVar2 + 7) = 7;
      *puVar2 = 0x101;
      *(undefined1 *)((int)puVar2 + 5) = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
      *(undefined1 *)(puVar2 + 4) = 0;
      *(undefined1 *)((int)puVar2 + 9) = 0;
      *(undefined1 *)(puVar2 + 5) = 0;
      puVar8 = (undefined4 *)((int)puVar2 + 0xf);
      do {
        uVar3 = *puVar7;
        uVar4 = puVar7[1];
        uVar5 = puVar7[2];
        uVar6 = puVar7[3];
        bVar10 = puVar7 != (undefined4 *)0x2cd29a48;
        puVar7 = puVar7 + 4;
        *puVar8 = uVar3;
        puVar8[1] = uVar4;
        puVar8[2] = uVar5;
        puVar8[3] = uVar6;
        puVar8 = puVar8 + 4;
      } while (bVar10);
      puVar7 = (undefined4 *)0x200d52c0;
      puVar8 = (undefined4 *)((int)puVar2 + 0x3f);
      do {
        puVar9 = puVar8 + 4;
        uVar3 = *puVar7;
        uVar4 = puVar7[1];
        uVar5 = puVar7[2];
        uVar6 = puVar7[3];
        bVar10 = puVar7 != (undefined4 *)0x200d52d0;
        puVar7 = puVar7 + 4;
        *puVar8 = uVar3;
        puVar8[1] = uVar4;
        puVar8[2] = uVar5;
        puVar8[3] = uVar6;
        puVar8 = puVar9;
      } while (bVar10);
      *puVar9 = *puVar7;
      return puVar2;
    }
  }
  else {
    uVar1 = (undefined1)param_1;
    if (param_1 == 2) {
      puVar2 = (undefined2 *)report_screen_on_count_power_event(0x27);
      if (puVar2 != (undefined2 *)0x0) {
        *(undefined1 *)((int)puVar2 + 7) = uVar1;
        *(int *)((int)puVar2 + 0xb) = (int)puVar2 + 0xf;
        *(undefined1 *)(puVar2 + 2) = 0;
        *(undefined1 *)(puVar2 + 1) = 0xf;
        *puVar2 = 0x101;
        *(undefined1 *)((int)puVar2 + 3) = 0xf;
        *(undefined1 *)((int)puVar2 + 5) = 0;
        *(undefined1 *)(puVar2 + 3) = 0;
        *(undefined1 *)(puVar2 + 4) = 0;
        *(undefined1 *)((int)puVar2 + 9) = 0;
        *(undefined1 *)(puVar2 + 5) = 0;
        uVar5 = uRam200d5284;
        uVar4 = uRam200d5280;
        uVar3 = uRam200d527c;
        *(undefined4 *)((int)puVar2 + 0xf) = uRam200d5278;
        *(undefined4 *)((int)puVar2 + 0x13) = uVar3;
        *(undefined4 *)((int)puVar2 + 0x17) = uVar4;
        uVar4 = uRam200d528c;
        uVar3 = uRam200d5288;
        *(undefined4 *)((int)puVar2 + 0x1b) = uVar5;
        *(undefined4 *)((int)puVar2 + 0x1f) = uVar3;
        *(undefined4 *)((int)puVar2 + 0x23) = uVar4;
        return puVar2;
      }
    }
    else if (param_1 == 0) {
      puVar2 = (undefined2 *)report_screen_on_count_power_event(0x3f);
      if (puVar2 != (undefined2 *)0x0) {
        puVar7 = (undefined4 *)0x200d5290;
        *(undefined1 *)(puVar2 + 2) = uVar1;
        *(undefined1 *)((int)puVar2 + 5) = uVar1;
        *(undefined1 *)(puVar2 + 3) = uVar1;
        *(undefined1 *)(puVar2 + 4) = uVar1;
        *(undefined1 *)((int)puVar2 + 9) = uVar1;
        *(undefined1 *)(puVar2 + 5) = uVar1;
        *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0xf);
        *(undefined1 *)(puVar2 + 1) = 0xe;
        *(undefined1 *)((int)puVar2 + 3) = 0xe;
        *puVar2 = 0x101;
        *(undefined1 *)((int)puVar2 + 7) = 4;
        puVar8 = (undefined4 *)((int)puVar2 + 0xf);
        do {
          uVar3 = *puVar7;
          uVar4 = puVar7[1];
          uVar5 = puVar7[2];
          uVar6 = puVar7[3];
          bVar10 = puVar7 != (undefined4 *)0x200d52b0;
          puVar7 = puVar7 + 4;
          *puVar8 = uVar3;
          puVar8[1] = uVar4;
          puVar8[2] = uVar5;
          puVar8[3] = uVar6;
          puVar8 = puVar8 + 4;
        } while (bVar10);
      }
    }
    else {
      puVar2 = (undefined2 *)report_screen_on_count_power_event(99);
      if (puVar2 != (undefined2 *)0x0) {
        puVar7 = (undefined4 *)0x2cd29a28;
        *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0xf);
        *(undefined1 *)(puVar2 + 2) = 0;
        *(undefined1 *)(puVar2 + 1) = 0xc;
        *(undefined1 *)((int)puVar2 + 3) = 0xc;
        *(undefined1 *)((int)puVar2 + 7) = 7;
        *puVar2 = 0x101;
        *(undefined1 *)((int)puVar2 + 5) = 0;
        *(undefined1 *)(puVar2 + 3) = 0;
        *(undefined1 *)(puVar2 + 4) = 0;
        *(undefined1 *)((int)puVar2 + 9) = 0;
        *(undefined1 *)(puVar2 + 5) = 0;
        puVar8 = (undefined4 *)((int)puVar2 + 0xf);
        do {
          uVar3 = *puVar7;
          uVar4 = puVar7[1];
          uVar5 = puVar7[2];
          uVar6 = puVar7[3];
          bVar10 = puVar7 != (undefined4 *)0x2cd29a48;
          puVar7 = puVar7 + 4;
          *puVar8 = uVar3;
          puVar8[1] = uVar4;
          puVar8[2] = uVar5;
          puVar8[3] = uVar6;
          puVar8 = puVar8 + 4;
        } while (bVar10);
        puVar7 = (undefined4 *)0x200d52e4;
        puVar8 = (undefined4 *)((int)puVar2 + 0x3f);
        do {
          puVar9 = puVar8 + 4;
          uVar3 = *puVar7;
          uVar4 = puVar7[1];
          uVar5 = puVar7[2];
          uVar6 = puVar7[3];
          bVar10 = puVar7 != (undefined4 *)0x200d52f4;
          puVar7 = puVar7 + 4;
          *puVar8 = uVar3;
          puVar8[1] = uVar4;
          puVar8[2] = uVar5;
          puVar8[3] = uVar6;
          puVar8 = puVar9;
        } while (bVar10);
        *puVar9 = *puVar7;
        return puVar2;
      }
    }
  }
  return puVar2;
}


