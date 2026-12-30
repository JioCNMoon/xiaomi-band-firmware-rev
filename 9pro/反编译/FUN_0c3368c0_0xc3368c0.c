// FUN_0c3368c0 @ 0xc3368c0  (thumb)

void FUN_0c3368c0(void)

{
  undefined4 uVar1;
  int in_r3;
  undefined4 *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  if (in_r3 == 0) {
    uVar1 = 10;
  }
  else {
    uVar1 = 9;
  }
  FUN_0c331300(*unaff_r5,uVar1);
  if (((*(uint *)(unaff_r7 + 8) & 0x1e) != 0x1e) &&
     ((*(ushort *)((int)unaff_r5 + 10) & 0x1e) == 0x1e)) {
    FUN_0c336430();
    FUN_0c331798();
  }
  if (unaff_r8 != 0) {
    FUN_0c331f98();
  }
  FUN_0c070790();
  return;
}


