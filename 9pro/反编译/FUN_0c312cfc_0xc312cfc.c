// FUN_0c312cfc @ 0xc312cfc  (thumb)

void FUN_0c312cfc(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r9;
  
  if (param_1 != 0) {
    if (unaff_r9 == param_1) {
      FUN_0c30e8ce();
      if (*(short *)(unaff_r5 + 0x24) < 0) {
        *(ushort *)(unaff_r5 + 0x24) =
             (ushort)(((uint)*(ushort *)(unaff_r5 + 0x24) << 0x11) >> 0x11);
        FUN_0c30fed2();
      }
      FUN_0c312b18();
    }
    else {
      FUN_0c46a6f2(unaff_r5 + 0x1c,param_1);
    }
    FUN_0c070790(param_1 + -8);
  }
  *(undefined4 *)(unaff_r4 + 8) = 0;
  if (*(code **)(unaff_r4 + 8) == (code *)0x0) {
    FUN_0c070790(unaff_r4 + -8);
  }
  else {
    (**(code **)(unaff_r4 + 8))();
  }
  return;
}


