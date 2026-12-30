// FUN_0c3e9d38 @ 0xc3e9d38  (thumb)

void FUN_0c3e9d38(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (*(char *)(param_1 + 0x240) == '\0') {
    FUN_0c130d20(3,0x2cb80dec,0x2cb80878,0x2cb5b71c,0x2cb8089c);
    return;
  }
  if (*(char *)(param_1 + 0x1c4) == '\0') {
    cVar1 = *(char *)(param_1 + 0x198);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x238);
    *(char *)(param_1 + 0x198) = cVar1;
  }
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x1c0) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x1b8) = 0xc69c4000;
  }
  *(int *)(param_1 + 0x1c8) = (int)(*(float *)(param_1 + 0x1e0) * 100.0);
  uVar5 = FUN_0c0d1324();
  *(short *)(param_1 + 0x1cc) = (short)uVar5;
  bVar6 = bRam2010a140;
  if (bRam2010a140 < 0x32) {
    bVar6 = 0xaf;
  }
  uVar5 = FUN_0c0d126c(uVar5,bVar6);
  uVar2 = *(undefined1 *)(param_1 + 0x198);
  *(undefined4 *)(param_1 + 0x1d0) = uVar5;
  FUN_0c67ddfc(uVar5);
  uVar5 = *(undefined4 *)(param_1 + 0x1c8);
  uVar12 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x1c0));
  uVar14 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x1bc));
  uVar13 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x1b8));
  uVar11 = *(undefined4 *)(param_1 + 0x1ac);
  FUN_0c130d20(6,0x2cb80e18,0x2cb80878,uVar2,*(undefined4 *)(param_1 + 0x1a0),
               *(undefined4 *)(param_1 + 0x1a4),*(undefined4 *)(param_1 + 0x1a8),uVar11,
               *(undefined8 *)(param_1 + 0x1b0),uVar13,uVar14,uVar12,uVar5);
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(1,&uStack_30);
  uVar4 = iStack_28 / 1000000;
  uVar3 = uStack_30 * 0x7d;
  iVar8 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
  uVar7 = uStack_30 * 1000;
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x1d0));
  iVar9 = (int)*(short *)(param_1 + 0x1cc);
  uVar5 = *(undefined4 *)(param_1 + 0x1c8);
  uVar10 = (uint)*(byte *)(param_1 + 0x1c4);
  uVar12 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x1c0));
  uVar13 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x1bc));
  uVar14 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x1b8));
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,0,0x2cb80e58,*(undefined1 *)(param_1 + 0x198),uVar7 + uVar4,
             (iVar8 * 8 | uVar3 >> 0x1d) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar7,uVar4),
             *(undefined1 *)(param_1 + 0x198),uVar11,*(undefined8 *)(param_1 + 0x1a0),
             *(undefined8 *)(param_1 + 0x1a8),*(undefined8 *)(param_1 + 0x1b0),uVar14,uVar13,uVar12,
             uVar10,uVar5,iVar9);
  iVar8 = FUN_0c0d5818(*(undefined4 *)(param_1 + 0x198),*(undefined4 *)(param_1 + 0x19c),
                       *(undefined4 *)(param_1 + 0x1a0),*(undefined4 *)(param_1 + 0x1a4),
                       *(undefined4 *)(param_1 + 0x1a8),*(undefined4 *)(param_1 + 0x1ac),
                       *(undefined4 *)(param_1 + 0x1b0),*(undefined4 *)(param_1 + 0x1b4),
                       *(undefined4 *)(param_1 + 0x1b8),*(undefined4 *)(param_1 + 0x1bc),
                       *(undefined4 *)(param_1 + 0x1c0),*(undefined4 *)(param_1 + 0x1c4),
                       *(undefined4 *)(param_1 + 0x1c8),*(undefined4 *)(param_1 + 0x1cc),
                       *(undefined4 *)(param_1 + 0x1d0),*(undefined4 *)(param_1 + 0x1d4));
  if (iVar8 == 0) {
    iVar8 = FUN_0c0d0910(param_1 + 0x148,param_1 + 0x170);
    if (iVar8 == 0) {
      FUN_0c3e9808(param_1);
      return;
    }
    FUN_0c130d20(3,0x2cb80d3c,0x2cb80878,iVar8);
    return;
  }
  FUN_0c130d20(3,0x2cb80e94,0x2cb80878,iVar8);
  return;
}


