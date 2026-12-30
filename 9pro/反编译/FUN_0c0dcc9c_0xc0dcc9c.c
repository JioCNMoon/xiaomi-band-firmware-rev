// FUN_0c0dcc9c @ 0xc0dcc9c  (thumb)

undefined4 FUN_0c0dcc9c(void)

{
  int *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  if (*(int *)(unaff_r6 + 0x18) == 0) {
    if (unaff_r4[0x24] < unaff_r4[0x26]) {
      unaff_r4[0x26] = unaff_r4[0x24];
      return unaff_r5;
    }
  }
  else if (*(int *)(unaff_r4[0x6e] + 0x10) != 0) {
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x3b;
    (**(code **)*unaff_r4)();
    return unaff_r5;
  }
  return 2;
}


