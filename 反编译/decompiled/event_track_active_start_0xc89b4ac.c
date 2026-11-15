/* event_track_active_start @ 0xc89b4ac */

undefined4 event_track_active_start(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  puVar1 = (undefined4 *)func_0x0c6896b8(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uRam0c89b4fc;
    uVar3 = unaff_r4[1];
    uVar4 = unaff_r4[2];
    uVar5 = unaff_r4[3];
    puVar1[2] = *unaff_r4;
    puVar1[3] = uVar3;
    puVar1[4] = uVar4;
    puVar1[5] = uVar5;
  }
  *(undefined4 **)(unaff_r7 + 0x30) = puVar1;
  func_0x0c88e3c8(unaff_r6 + 0x4c,(int *)(unaff_r7 + 0x20));
  piVar2 = *(int **)(unaff_r7 + 0x30);
  if (piVar2 != (int *)(unaff_r7 + 0x20)) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))();
    }
    return 0;
  }
  (**(code **)(*(int *)(unaff_r7 + 0x20) + 0x10))();
  return 0;
}

