// FUN_0c81a448 @ 0xc81a448  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c81a448(int param_1)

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
  
  uVar8 = *(undefined4 *)(*(int *)(param_1 + 100) + 0x14);
  uVar10 = unsubscribe_hr_data(uVar8);
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar2 = (undefined4)uVar10;
  func_0x0c4c8980(auStack_128,0,0xff);
  uStack_13a = 0;
  uStack_140 = CONCAT31((int3)uRam2cb86344,10);
  uStack_13c = (undefined1)((uint)uRam2cb86344 >> 0x18);
  uStack_13b = uRam2cb86348;
  iVar3 = FUN_0c31adb0(0x2cb3ed5c,auStack_128,0x2cb86344);
  if (0 < iVar3) {
    FUN_0c15d974(&uStack_140,auStack_128);
  }
  uVar6 = *(undefined4 *)(param_1 + 0x110);
  puVar4 = (undefined4 *)FUN_0c689664(0x54);
  uVar1 = uRam2cb86344;
  puVar9 = (undefined4 *)0xc;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0;
    puVar4[2] = 0;
    uStack_12f = uRam2cb86348;
    puVar9 = puVar4 + 3;
    *puVar4 = 0x2cda7d98;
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
    FUN_0c80fc20(puVar9,&uStack_134);
    if ((int)(uStack_134 << 0x1f) < 0) {
      FUN_0c688864(uStack_12c,uStack_134 & 0xfffffffe);
    }
    FUN_0c80ef28(puVar9);
  }
  piVar7 = *(int **)(param_1 + 0x84);
  *(undefined4 **)(param_1 + 0x80) = puVar9;
  *(undefined4 **)(param_1 + 0x84) = puVar4;
  if (piVar7 != (int *)0x0) {
    iVar3 = piVar7[1];
    piVar7[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      FUN_0c15ca60(piVar7);
    }
    puVar9 = *(undefined4 **)(param_1 + 0x80);
  }
  FUN_0c80fc20(puVar9,&uStack_140);
  iVar3 = iStack_138;
  if (-1 < (int)(uStack_140 << 0x1f)) {
    iVar3 = (int)&uStack_140 + 1;
  }
  heartrate_measure_cb(uVar8,iVar3);
  adjust_temp_by_spec(uVar8,extraout_r1,uVar2,uVar5,_FUN_0c81a5dc);
  uVar10 = FUN_0c7db6ac(uVar8,extraout_r1_00,uVar2,uVar5);
  *(undefined8 *)(param_1 + 0x118) = uVar10;
  FUN_0c7d63f8(uVar8,(int)((ulonglong)uVar10 >> 0x20),uVar2,uVar5);
  FUN_0c80f918(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 100));
  if (-1 < (int)(uStack_140 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_138,uStack_140 & 0xfffffffe);
  return;
}


