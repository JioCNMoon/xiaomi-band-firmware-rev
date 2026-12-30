// FUN_0c1f0424 @ 0xc1f0424  (thumb)

undefined8 FUN_0c1f0424(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  undefined1 unaff_r9;
  undefined1 unaff_r10;
  
  *(undefined1 *)(unaff_r8 + 0x88) = unaff_r9;
  FUN_0c1cfd50();
  *(undefined1 *)(unaff_r8 + 0x88) = unaff_r10;
  if (*(code **)(unaff_r8 + 0xdc) != (code *)0x0) {
    (**(code **)(unaff_r8 + 0xdc))();
  }
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x10);
  iVar1 = *unaff_r6;
  *unaff_r6 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_0c1b9394(uVar2);
  }
  return 0x600000000;
}


