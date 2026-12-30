// FUN_0c2aea70 @ 0xc2aea70  (thumb)

void FUN_0c2aea70(void)

{
  int in_r3;
  undefined4 uVar1;
  int *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (in_r3 == 0x13) {
      uVar1 = 0x6e;
    }
    else {
      if (in_r3 != 0x10) {
        *(undefined4 *)(unaff_r6 + 0x14) = 0x59;
        *(uint *)(*unaff_r4 + 0x18) = (uint)*(byte *)(unaff_r8 + 5);
        *(undefined4 *)(*unaff_r4 + 0x1c) = unaff_r5;
        (**(code **)(*unaff_r4 + 4))();
        return;
      }
      uVar1 = 0x6c;
    }
  }
  else {
    uVar1 = 0x6d;
  }
  *(undefined4 *)(unaff_r6 + 0x14) = uVar1;
  *(undefined4 *)(*unaff_r4 + 0x18) = unaff_r5;
  (**(code **)(*unaff_r4 + 4))();
  return;
}


