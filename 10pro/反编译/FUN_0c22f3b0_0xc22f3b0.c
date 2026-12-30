// FUN_0c22f3b0 @ 0xc22f3b0  (thumb)

int FUN_0c22f3b0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  bool bVar4;
  
  do {
    uVar3 = *(uint *)(unaff_r4 + 8);
    *(uint *)(unaff_r4 + 8) = uVar3 + unaff_r5;
    *(uint *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + (uint)CARRY4(uVar3,unaff_r5);
    *(uint *)(unaff_r4 + 0x70) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x6c) = *(undefined4 *)(unaff_r4 + 0x24);
    iVar2 = FUN_0c22f038();
    if (iVar2 == -1) {
      iVar2 = *(int *)(unaff_r4 + 100);
LAB_0c22f2f0:
      iVar1 = FUN_0c22f038();
      if (iVar1 == -1) {
        iVar2 = *(int *)(unaff_r4 + 100);
      }
      if (*(int *)(unaff_r4 + 0x1c) != 0) {
        if (*(int *)(unaff_r4 + 0x2c) == 0) {
          FUN_0c22e084(unaff_r4 + 0x6c);
          aod_alarm_cb(*(undefined4 *)(unaff_r4 + 0x28));
        }
        aod_alarm_cb(*(undefined4 *)(unaff_r4 + 0x24));
      }
      FUN_0c22e958();
      aod_alarm_cb(*(undefined4 *)(unaff_r4 + 0x18));
      iVar1 = FUN_0c0f9e48(*(undefined4 *)(unaff_r4 + 0x14));
      if (iVar1 != -1) {
        iVar1 = iVar2;
      }
      aod_alarm_cb();
      return iVar1;
    }
    bVar4 = unaff_r6 < unaff_r5;
    unaff_r6 = unaff_r6 - unaff_r5;
    unaff_r9 = unaff_r9 - (uint)bVar4;
    if (unaff_r6 == 0 && unaff_r9 == 0) {
      iVar2 = 0;
      goto LAB_0c22f2f0;
    }
    unaff_r5 = *(uint *)(unaff_r4 + 0x1c);
    unaff_r8 = unaff_r5;
    if (unaff_r9 < (int)(uint)(unaff_r6 < unaff_r5)) {
      unaff_r5 = unaff_r6;
      unaff_r8 = unaff_r6;
    }
  } while( true );
}


