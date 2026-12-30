// FUN_0c45dc80 @ 0xc45dc80  (thumb)

void FUN_0c45dc80(void)

{
  int iVar1;
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cb9b688,0x2cb9adb8,0x2cd20f1c,in_r3);
  (*pcRam200eb69c)(0x150000);
  iVar1 = FUN_0c481cc0();
  if (iVar1 != 0) {
    (*pcRam200eb69c)(0x310004);
  }
  iVar1 = FUN_0c481bdc();
  if (iVar1 != 0) {
    (*pcRam200eb69c)(0x310001);
  }
  return;
}


