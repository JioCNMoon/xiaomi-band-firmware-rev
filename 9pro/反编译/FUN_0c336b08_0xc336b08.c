// FUN_0c336b08 @ 0xc336b08  (thumb)

void FUN_0c336b08(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r8;
  int unaff_r10;
  
  do {
    piVar1 = (int *)FUN_0c071170(8);
    *(bool *)(piVar1 + 1) = unaff_r10 == 0xa0;
    *piVar1 = (uint)*(ushort *)(unaff_r4 + 0x10) + (uint)*(byte *)((int)unaff_r5 + 0xe) * 0x10000;
    FUN_0c331300(*unaff_r5,8,piVar1);
    unaff_r5 = (undefined4 *)unaff_r5[-2];
  } while (unaff_r5 != (undefined4 *)0x0);
  uVar2 = FUN_0c331bb0();
  FUN_0c31a1a8(uVar2,*(undefined2 *)(unaff_r4 + 0x10));
  if (unaff_r8 != 0) {
    FUN_0c331f98();
  }
  FUN_0c070790();
  return;
}


