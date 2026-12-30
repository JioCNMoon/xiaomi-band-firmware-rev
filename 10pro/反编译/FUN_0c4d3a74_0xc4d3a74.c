// FUN_0c4d3a74 @ 0xc4d3a74  (thumb)

undefined2 * FUN_0c4d3a74(int param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  bool in_ZR;
  bool in_CY;
  bool bVar9;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c4d3a78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar2 = (undefined2 *)(*(code *)((uint)*(ushort *)(param_1 * 2 + 0xc4d3a7c) * 2 + 0xc4d3a7c))()
    ;
    return puVar2;
  }
  puVar2 = (undefined2 *)report_screen_on_count_power_event(0xb9);
  if (puVar2 != (undefined2 *)0x0) {
    *(undefined1 *)((int)puVar2 + 7) = 0xb;
    puVar7 = (undefined4 *)0x2cd296a4;
    *(undefined1 *)((int)puVar2 + 3) = 1;
    *(int *)((int)puVar2 + 0xb) = (int)puVar2 + 0x1d;
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0x102;
    *(undefined1 *)(puVar2 + 2) = 0;
    *(undefined1 *)((int)puVar2 + 5) = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    func_0x0c4c8db0((int)puVar2 + 0x1d,0x2cd2944c,0x48);
    puVar1 = (undefined4 *)((int)puVar2 + 0x65);
    do {
      puVar8 = puVar1;
      uVar3 = *puVar7;
      uVar4 = puVar7[1];
      uVar5 = puVar7[2];
      uVar6 = puVar7[3];
      bVar9 = puVar7 != (undefined4 *)0x2cd296c4;
      puVar7 = puVar7 + 4;
      *puVar8 = uVar3;
      puVar8[1] = uVar4;
      puVar8[2] = uVar5;
      puVar8[3] = uVar6;
      uVar4 = uRam2cd296dc;
      uVar3 = uRam2cd296d8;
      puVar1 = puVar8 + 4;
    } while (bVar9);
    puVar8[4] = *puVar7;
    puVar8[5] = uVar3;
    puVar8[6] = uVar4;
    *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
    *(undefined1 *)((int)puVar2 + 0x11) = 6;
    *(undefined1 *)(puVar2 + 9) = 0;
    *(undefined1 *)((int)puVar2 + 0x13) = 0;
    *(undefined1 *)(puVar2 + 10) = 0;
    *(undefined1 *)((int)puVar2 + 0x15) = 2;
    *(undefined1 *)(puVar2 + 0xb) = 0;
    *(undefined1 *)((int)puVar2 + 0x17) = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
    *(int *)((int)puVar2 + 0x19) = (int)puVar2 + 0xa1;
    uVar5 = uRam2cd2956c;
    uVar4 = uRam2cd29568;
    uVar3 = uRam2cd29564;
    *(undefined4 *)((int)puVar2 + 0xa1) = uRam2cd29560;
    *(undefined4 *)((int)puVar2 + 0xa5) = uVar3;
    *(undefined4 *)((int)puVar2 + 0xa9) = uVar4;
    uVar4 = uRam2cd29574;
    uVar3 = uRam2cd29570;
    *(undefined4 *)((int)puVar2 + 0xad) = uVar5;
    *(undefined4 *)((int)puVar2 + 0xb1) = uVar3;
    *(undefined4 *)((int)puVar2 + 0xb5) = uVar4;
  }
  return puVar2;
}


