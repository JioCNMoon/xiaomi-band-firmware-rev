// FUN_0c4d3ab0 @ 0xc4d3ab0  (thumb)

undefined2 * FUN_0c4d3ab0(int param_1)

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
  char in_ZR;
  bool bVar10;
  
  if (in_ZR == '\0') {
    if (param_1 == 0x32b0000) {
      puVar1 = (undefined2 *)report_screen_on_count_power_event(0x57);
      if (puVar1 != (undefined2 *)0x0) {
        *(int *)((int)puVar1 + 0xb) = (int)puVar1 + 0xf;
        *(undefined1 *)(puVar1 + 1) = 0;
        *puVar1 = 0x101;
        *(undefined1 *)((int)puVar1 + 3) = 0x17;
        *(undefined1 *)(puVar1 + 2) = 0;
        *(undefined1 *)((int)puVar1 + 5) = 0;
        *(undefined1 *)(puVar1 + 3) = 0;
        *(undefined1 *)((int)puVar1 + 7) = 6;
        *(undefined1 *)(puVar1 + 4) = 0;
        *(undefined1 *)((int)puVar1 + 9) = 0;
        *(undefined1 *)(puVar1 + 5) = 0;
        func_0x0c4c8db0((int)puVar1 + 0xf,0x2cd29350,0x48);
      }
    }
    else if (param_1 == 0xd00000) {
      puVar1 = (undefined2 *)report_screen_on_count_power_event(0x135);
      if (puVar1 != (undefined2 *)0x0) {
        puVar8 = (undefined4 *)0x2cd299ec;
        *(undefined4 **)((int)puVar1 + 0xb) = (undefined4 *)((int)puVar1 + 0x39);
        *(undefined1 *)(puVar1 + 1) = 0;
        *(undefined1 *)((int)puVar1 + 3) = 0xb;
        *(undefined1 *)(puVar1 + 2) = 0;
        *puVar1 = 0x104;
        *(undefined1 *)((int)puVar1 + 5) = 0;
        *(undefined1 *)(puVar1 + 3) = 0;
        *(undefined1 *)((int)puVar1 + 7) = 0xb;
        *(undefined1 *)(puVar1 + 4) = 0;
        *(undefined1 *)((int)puVar1 + 9) = 0;
        *(undefined1 *)(puVar1 + 5) = 0;
        puVar6 = (undefined4 *)((int)puVar1 + 0x39);
        do {
          puVar7 = puVar6;
          uVar2 = *puVar8;
          uVar3 = puVar8[1];
          uVar4 = puVar8[2];
          uVar5 = puVar8[3];
          bVar10 = puVar8 != (undefined4 *)0x2cd29a0c;
          puVar8 = puVar8 + 4;
          *puVar7 = uVar2;
          puVar7[1] = uVar3;
          puVar7[2] = uVar4;
          puVar7[3] = uVar5;
          uVar3 = uRam2cd29a24;
          uVar2 = uRam2cd29a20;
          puVar6 = puVar7 + 4;
        } while (bVar10);
        puVar7[4] = *puVar8;
        puVar7[5] = uVar2;
        puVar7[6] = uVar3;
        func_0x0c4c8db0((int)puVar1 + 0x75,0x2cd298f0,0x48);
        puVar8 = (undefined4 *)0x2cd29878;
        *(undefined1 *)(puVar1 + 9) = 0;
        *(undefined2 *)((int)puVar1 + 0xf) = 0x101;
        *(undefined1 *)((int)puVar1 + 0x11) = 3;
        *(undefined1 *)((int)puVar1 + 0x13) = 0;
        *(undefined1 *)(puVar1 + 10) = 0;
        *(undefined1 *)((int)puVar1 + 0x15) = 4;
        *(undefined1 *)(puVar1 + 0xb) = 0;
        *(undefined1 *)((int)puVar1 + 0x17) = 0;
        *(undefined1 *)(puVar1 + 0xc) = 0;
        *(undefined4 **)((int)puVar1 + 0x19) = (undefined4 *)((int)puVar1 + 0xbd);
        puVar6 = (undefined4 *)((int)puVar1 + 0xbd);
        do {
          uVar2 = *puVar8;
          uVar3 = puVar8[1];
          uVar4 = puVar8[2];
          uVar5 = puVar8[3];
          bVar10 = puVar8 != (undefined4 *)0x2cd29898;
          puVar8 = puVar8 + 4;
          *puVar6 = uVar2;
          puVar6[1] = uVar3;
          puVar6[2] = uVar4;
          puVar6[3] = uVar5;
          puVar6 = puVar6 + 4;
        } while (bVar10);
        puVar8 = (undefined4 *)0x2cd294f4;
        *(undefined4 **)((int)puVar1 + 0x27) = (undefined4 *)((int)puVar1 + 0xed);
        *(undefined1 *)(puVar1 + 0x10) = 0;
        *(undefined1 *)((int)puVar1 + 0x21) = 0;
        *(undefined2 *)((int)puVar1 + 0x1d) = 0x301;
        *(undefined1 *)((int)puVar1 + 0x1f) = 5;
        *(undefined1 *)(puVar1 + 0x11) = 0;
        *(undefined1 *)((int)puVar1 + 0x23) = 3;
        *(undefined1 *)(puVar1 + 0x12) = 0;
        *(undefined1 *)((int)puVar1 + 0x25) = 0;
        *(undefined1 *)(puVar1 + 0x13) = 0;
        puVar6 = (undefined4 *)((int)puVar1 + 0xed);
        do {
          puVar7 = puVar6 + 4;
          uVar2 = *puVar8;
          uVar3 = puVar8[1];
          uVar4 = puVar8[2];
          uVar5 = puVar8[3];
          bVar10 = puVar8 != (undefined4 *)0x2cd29504;
          puVar8 = puVar8 + 4;
          *puVar6 = uVar2;
          puVar6[1] = uVar3;
          puVar6[2] = uVar4;
          puVar6[3] = uVar5;
          puVar6 = puVar7;
        } while (bVar10);
        puVar9 = (undefined4 *)0x2cd29824;
        *puVar7 = *puVar8;
        *(undefined4 **)((int)puVar1 + 0x35) = (undefined4 *)((int)puVar1 + 0x111);
        *(undefined1 *)(puVar1 + 0x17) = 0;
        *(undefined1 *)((int)puVar1 + 0x2f) = 0;
        *(undefined2 *)((int)puVar1 + 0x2b) = 0x202;
        *(undefined1 *)((int)puVar1 + 0x2d) = 4;
        *(undefined1 *)(puVar1 + 0x18) = 0;
        *(undefined1 *)((int)puVar1 + 0x31) = 3;
        *(undefined1 *)(puVar1 + 0x19) = 0;
        *(undefined1 *)((int)puVar1 + 0x33) = 0;
        *(undefined1 *)(puVar1 + 0x1a) = 0;
        puVar6 = (undefined4 *)((int)puVar1 + 0x111);
        do {
          puVar8 = puVar6 + 4;
          uVar2 = *puVar9;
          uVar3 = puVar9[1];
          uVar4 = puVar9[2];
          uVar5 = puVar9[3];
          bVar10 = puVar9 != (undefined4 *)0x2cd29834;
          puVar9 = puVar9 + 4;
          *puVar6 = uVar2;
          puVar6[1] = uVar3;
          puVar6[2] = uVar4;
          puVar6[3] = uVar5;
          puVar6 = puVar8;
        } while (bVar10);
        goto LAB_0c4d3c40;
      }
    }
    else {
      puVar1 = (undefined2 *)report_screen_on_count_power_event(0x6f);
      if (puVar1 != (undefined2 *)0x0) {
        puVar8 = (undefined4 *)0x2cd29728;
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
        puVar6 = (undefined4 *)((int)puVar1 + 0xf);
        do {
          uVar2 = *puVar8;
          uVar3 = puVar8[1];
          uVar4 = puVar8[2];
          uVar5 = puVar8[3];
          bVar10 = puVar8 != (undefined4 *)0x2cd29748;
          puVar8 = puVar8 + 4;
          *puVar6 = uVar2;
          puVar6[1] = uVar3;
          puVar6[2] = uVar4;
          puVar6[3] = uVar5;
          puVar6 = puVar6 + 4;
        } while (bVar10);
        puVar8 = (undefined4 *)0x2cd29518;
        puVar6 = (undefined4 *)((int)puVar1 + 0x3f);
        do {
          uVar2 = *puVar8;
          uVar3 = puVar8[1];
          uVar4 = puVar8[2];
          uVar5 = puVar8[3];
          bVar10 = puVar8 != (undefined4 *)0x2cd29538;
          puVar8 = puVar8 + 4;
          *puVar6 = uVar2;
          puVar6[1] = uVar3;
          puVar6[2] = uVar4;
          puVar6[3] = uVar5;
          puVar6 = puVar6 + 4;
        } while (bVar10);
      }
    }
  }
  else {
    puVar1 = (undefined2 *)report_screen_on_count_power_event(0x135);
    if (puVar1 != (undefined2 *)0x0) {
      puVar8 = (undefined4 *)0x2cd299ec;
      *(undefined4 **)((int)puVar1 + 0xb) = (undefined4 *)((int)puVar1 + 0x39);
      *(undefined1 *)(puVar1 + 1) = 0;
      *(undefined1 *)((int)puVar1 + 3) = 0xb;
      *(undefined1 *)(puVar1 + 2) = 0;
      *puVar1 = 0x104;
      *(undefined1 *)((int)puVar1 + 5) = 0;
      *(undefined1 *)(puVar1 + 3) = 0;
      *(undefined1 *)((int)puVar1 + 7) = 0xb;
      *(undefined1 *)(puVar1 + 4) = 0;
      *(undefined1 *)((int)puVar1 + 9) = 0;
      *(undefined1 *)(puVar1 + 5) = 0;
      puVar6 = (undefined4 *)((int)puVar1 + 0x39);
      do {
        puVar7 = puVar6;
        uVar2 = *puVar8;
        uVar3 = puVar8[1];
        uVar4 = puVar8[2];
        uVar5 = puVar8[3];
        bVar10 = puVar8 != (undefined4 *)0x2cd29a0c;
        puVar8 = puVar8 + 4;
        *puVar7 = uVar2;
        puVar7[1] = uVar3;
        puVar7[2] = uVar4;
        puVar7[3] = uVar5;
        uVar3 = uRam2cd29a24;
        uVar2 = uRam2cd29a20;
        puVar6 = puVar7 + 4;
      } while (bVar10);
      puVar7[4] = *puVar8;
      puVar7[5] = uVar2;
      puVar7[6] = uVar3;
      func_0x0c4c8db0((int)puVar1 + 0x75,0x2cd298a8,0x48);
      puVar8 = (undefined4 *)0x2cd29848;
      *(undefined1 *)(puVar1 + 9) = 0;
      *(undefined2 *)((int)puVar1 + 0xf) = 0x101;
      *(undefined1 *)((int)puVar1 + 0x11) = 3;
      *(undefined1 *)((int)puVar1 + 0x13) = 0;
      *(undefined1 *)(puVar1 + 10) = 0;
      *(undefined1 *)((int)puVar1 + 0x15) = 4;
      *(undefined1 *)(puVar1 + 0xb) = 0;
      *(undefined1 *)((int)puVar1 + 0x17) = 0;
      *(undefined1 *)(puVar1 + 0xc) = 0;
      *(undefined4 **)((int)puVar1 + 0x19) = (undefined4 *)((int)puVar1 + 0xbd);
      puVar6 = (undefined4 *)((int)puVar1 + 0xbd);
      do {
        uVar2 = *puVar8;
        uVar3 = puVar8[1];
        uVar4 = puVar8[2];
        uVar5 = puVar8[3];
        bVar10 = puVar8 != (undefined4 *)0x2cd29868;
        puVar8 = puVar8 + 4;
        *puVar6 = uVar2;
        puVar6[1] = uVar3;
        puVar6[2] = uVar4;
        puVar6[3] = uVar5;
        puVar6 = puVar6 + 4;
      } while (bVar10);
      puVar8 = (undefined4 *)0x2cd294f4;
      *(undefined4 **)((int)puVar1 + 0x27) = (undefined4 *)((int)puVar1 + 0xed);
      *(undefined1 *)(puVar1 + 0x10) = 0;
      *(undefined1 *)((int)puVar1 + 0x21) = 0;
      *(undefined2 *)((int)puVar1 + 0x1d) = 0x301;
      *(undefined1 *)((int)puVar1 + 0x1f) = 5;
      *(undefined1 *)(puVar1 + 0x11) = 0;
      *(undefined1 *)((int)puVar1 + 0x23) = 3;
      *(undefined1 *)(puVar1 + 0x12) = 0;
      *(undefined1 *)((int)puVar1 + 0x25) = 0;
      *(undefined1 *)(puVar1 + 0x13) = 0;
      puVar6 = (undefined4 *)((int)puVar1 + 0xed);
      do {
        puVar7 = puVar6 + 4;
        uVar2 = *puVar8;
        uVar3 = puVar8[1];
        uVar4 = puVar8[2];
        uVar5 = puVar8[3];
        bVar10 = puVar8 != (undefined4 *)0x2cd29504;
        puVar8 = puVar8 + 4;
        *puVar6 = uVar2;
        puVar6[1] = uVar3;
        puVar6[2] = uVar4;
        puVar6[3] = uVar5;
        puVar6 = puVar7;
      } while (bVar10);
      puVar9 = (undefined4 *)0x2cd29824;
      *puVar7 = *puVar8;
      *(undefined4 **)((int)puVar1 + 0x35) = (undefined4 *)((int)puVar1 + 0x111);
      *(undefined1 *)(puVar1 + 0x17) = 0;
      *(undefined1 *)((int)puVar1 + 0x2f) = 0;
      *(undefined2 *)((int)puVar1 + 0x2b) = 0x202;
      *(undefined1 *)((int)puVar1 + 0x2d) = 4;
      *(undefined1 *)(puVar1 + 0x18) = 0;
      *(undefined1 *)((int)puVar1 + 0x31) = 3;
      *(undefined1 *)(puVar1 + 0x19) = 0;
      *(undefined1 *)((int)puVar1 + 0x33) = 0;
      *(undefined1 *)(puVar1 + 0x1a) = 0;
      puVar6 = (undefined4 *)((int)puVar1 + 0x111);
      do {
        puVar8 = puVar6 + 4;
        uVar2 = *puVar9;
        uVar3 = puVar9[1];
        uVar4 = puVar9[2];
        uVar5 = puVar9[3];
        bVar10 = puVar9 != (undefined4 *)0x2cd29834;
        puVar9 = puVar9 + 4;
        *puVar6 = uVar2;
        puVar6[1] = uVar3;
        puVar6[2] = uVar4;
        puVar6[3] = uVar5;
        puVar6 = puVar8;
      } while (bVar10);
LAB_0c4d3c40:
      *puVar8 = *puVar9;
      return puVar1;
    }
  }
  return puVar1;
}


