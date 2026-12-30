// FUN_0c3e5878 @ 0xc3e5878  (thumb)

void FUN_0c3e5878(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  puVar1 = (uint *)FUN_0c39d68c();
  uVar2 = *puVar1;
  if (uVar2 == 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x70);
    uStack_28 = uVar2;
    uStack_24 = uVar2;
    uStack_20 = uVar2;
    uStack_1c = uVar2;
    FUN_0c141fe0(0,&uStack_28);
    uVar2 = (int)uStack_20 / 1000000;
    FUN_0c6b5abc(uVar5,uStack_28 * 0x7d,uStack_28 * 1000 + uVar2,
                 ((uStack_24 +
                  ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
                   (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                 ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar2),5);
    FUN_0c130d20(7,0x2cb80250,0x2cb7ffb0);
  }
  uVar2 = (uint)bRam2010a173;
  if (uVar2 == 0) {
    if (*(int *)(iRam2010bcfc + 0xa4) != 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x70);
      uStack_28 = uVar2;
      uStack_24 = uVar2;
      uStack_20 = uVar2;
      uStack_1c = uVar2;
      FUN_0c141fe0(0,&uStack_28);
      uVar2 = (int)uStack_20 / 1000000;
      iVar3 = FUN_0c6b5af4(uVar5,uStack_28 * 0x7d,uStack_28 * 1000 + uVar2,
                           ((uStack_24 +
                            ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
                             (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                            (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d
                           ) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar2),1);
      FUN_0c130d20(3,0x2cb8025c,0x2cb7ffb0,iVar3);
      if (iVar3 == 4) {
        cRam2010bd01 = cRam2010bd01 + '\x01';
        FUN_0c3e5450(param_1);
      }
    }
    if (cRam2010bd03 != '\0') {
      FUN_0c3e45b8(param_1);
      return;
    }
  }
  else {
    iVar4 = FUN_0c31ae94(0x2cb7742c,0);
    iVar3 = iVar4;
    if (iVar4 != 0) {
      iVar3 = 1;
    }
    *(char *)(param_1 + 0xa0) = (char)iVar3;
    if ((((cRam2010bd03 == '\0') && (iVar4 != 0)) && (cRam2010a15b != '\0')) && (cRam2010a157 != -1)
       ) {
      FUN_0c3e41c4(param_1);
    }
  }
  return;
}


