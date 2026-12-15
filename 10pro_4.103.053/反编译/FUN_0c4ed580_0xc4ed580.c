// FUN_0c4ed580 @ 0xc4ed580  (thumb)

void FUN_0c4ed580(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 uStack_140;
  undefined1 uStack_13c;
  undefined1 uStack_13b;
  undefined1 uStack_13a;
  int iStack_138;
  uint uStack_134;
  undefined1 uStack_130;
  undefined1 uStack_12f;
  undefined1 uStack_12e;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x14);
  uVar10 = FUN_0c4c1718(uVar8);
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar2 = (undefined4)uVar10;
  func_0x0c596e18(auStack_128,0,0xff);
  uStack_13a = 0;
  uStack_140 = CONCAT31((int3)uRam2cc1869c,10);
  uStack_13c = (undefined1)((uint)uRam2cc1869c >> 0x18);
  uStack_13b = uRam2cc186a0;
  iVar3 = FUN_0c54c588(0x2cbe6034,auStack_128,0x2cc1869c);
  if (0 < iVar3) {
    FUN_0c9c2d70(&uStack_140,auStack_128);
  }
  uVar6 = *(undefined4 *)(param_1 + 0xfc);
  puVar4 = (undefined4 *)FUN_0c9c1e5c(0x54);
  uVar1 = uRam2cc1869c;
  puVar9 = (undefined4 *)0xc;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0;
    puVar4[2] = 0;
    uStack_12f = uRam2cc186a0;
    puVar9 = puVar4 + 3;
    *puVar4 = 0x2cdb4cac;
    uStack_134 = CONCAT31((int3)uVar1,10);
    uStack_130 = (undefined1)((uint)uVar1 >> 0x18);
    puVar4[4] = puVar4 + 5;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[0x10] = 0;
    puVar4[0x11] = 0;
    puVar4[0x12] = 0;
    puVar4[0x13] = 0;
    puVar4[3] = uVar6;
    puVar4[0xf] = 0;
    puVar4[0x14] = 0;
    uStack_12e = 0;
    FUN_0c4e25d0(puVar9,&uStack_134);
    if ((int)(uStack_134 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_12c,uStack_134 & 0xfffffffe);
    }
    FUN_0c4e16e0(puVar9);
  }
  piVar7 = *(int **)(param_1 + 0x98);
  *(undefined4 **)(param_1 + 0x94) = puVar9;
  *(undefined4 **)(param_1 + 0x98) = puVar4;
  if (piVar7 != (int *)0x0) {
    iVar3 = piVar7[1];
    piVar7[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      FUN_0c9c1c5c(piVar7);
    }
    puVar9 = *(undefined4 **)(param_1 + 0x94);
  }
  FUN_0c4e25d0(puVar9,&uStack_140);
  iVar3 = iStack_138;
  if (-1 < (int)(uStack_140 << 0x1f)) {
    iVar3 = (int)&uStack_140 + 1;
  }
  FUN_0c4c1778(uVar8,iVar3);
  FUN_0c4c1b5c(uVar8,extraout_r1,uVar2,uVar5,0x2cc21a8c);
  uVar10 = FUN_0c4c6464(uVar8,extraout_r1_00,uVar2,uVar5);
  *(undefined8 *)(param_1 + 0x100) = uVar10;
  FUN_0c4c1044(uVar8,(int)((ulonglong)uVar10 >> 0x20),uVar2,uVar5);
  FUN_0c4e20d0(*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x70));
  if (-1 < (int)(uStack_140 << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(iStack_138,uStack_140 & 0xfffffffe);
  return;
}


