// FUN_0c3fc508 @ 0xc3fc508  (thumb)

void FUN_0c3fc508(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r6;
  
  FUN_0c224a98(param_1,0x2cb86c50);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x1c);
  *unaff_r6 = *(undefined4 *)(unaff_r4 + 0x18);
  unaff_r6[1] = uVar1;
  if (*(int *)(unaff_r4 + 0x14) != iRam2010c52c || *(int *)(unaff_r4 + 0x10) != iRam2010c528) {
    FUN_0c12a8bc();
    FUN_0c224a98(uRam20125700,0x2cb86c6c);
    iRam2010c528 = *(undefined4 *)(unaff_r4 + 0x10);
    iRam2010c52c = *(undefined4 *)(unaff_r4 + 0x14);
    return;
  }
  return;
}


