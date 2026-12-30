// FUN_0c14eab6 @ 0xc14eab6  (thumb)

undefined4 FUN_0c14eab6(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  undefined8 uVar2;
  
  FUN_0c068350(unaff_r7 + 4);
  uVar2 = FUN_0c14ea7a();
  if ((int)((ulonglong)uVar2 >> 0x20) == 6) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c14ce74(*(undefined4 *)(unaff_r4 + 0x18),(int)uVar2,1);
  }
  return uVar1;
}


