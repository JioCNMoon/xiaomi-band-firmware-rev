// FUN_0c572994 @ 0xc572994  (thumb)

void FUN_0c572994(void)

{
  undefined4 uVar1;
  int *unaff_r8;
  
  FUN_0c56d7a0(0,6);
  uVar1 = FUN_0c125c38(0x2cbdbf24);
  if (cRam2011d213 == '\0') {
    FUN_0c56d738(0,1);
    if (*(int *)(*unaff_r8 + 0x28) != 0) {
      func_0x0c4c9490(*(int *)(*unaff_r8 + 0x28),uVar1);
    }
  }
  else {
    cRam2011d213 = '\0';
  }
  return;
}


