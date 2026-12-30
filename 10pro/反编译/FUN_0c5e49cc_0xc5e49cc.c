// FUN_0c5e49cc @ 0xc5e49cc  (thumb)

void FUN_0c5e49cc(void)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined1 *unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    return;
  }
  if (iRam20124300 != 0) {
    if (cRam20124490 == '\0') {
      FUN_0c130d20(4,0x2cbf8e84,0x2cbf71b0,0x2cd43034);
    }
    else {
      pcVar3 = *(code **)(iRam20124300 + 0x34);
      *(undefined8 *)(unaff_r7 + 0x10) = 0x10000000e;
      *unaff_r7 = 2;
      *(undefined4 *)(unaff_r7 + 0x18) = 9;
      uVar1 = uRam20124304;
      *(undefined4 *)(unaff_r7 + 0x1c) = 1;
      *(undefined8 *)(unaff_r7 + 8) = 0x4000000000000000;
      *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7;
      (*pcVar3)(uVar1,unaff_r7 + 0x10,&UNK_0c6a4805,0);
      uRam20124494 = 0;
    }
  }
  iVar2 = FUN_0c5e14b0();
  if (iVar2 == 4) {
    FUN_0c5e45d8();
  }
  else {
    FUN_0c130d20(4,0x2cbf8e9c,0x2cbf71b0,0x2cd42ff4);
  }
  FUN_0c5e44bc();
  return;
}


