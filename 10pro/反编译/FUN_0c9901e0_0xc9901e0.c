// FUN_0c9901e0 @ 0xc9901e0  (thumb)

undefined4 FUN_0c9901e0(void)

{
  undefined1 in_r3;
  int unaff_r4;
  int unaff_r8;
  
  *(undefined1 *)(unaff_r8 + 0x90) = in_r3;
  if (*(code **)(unaff_r4 + 0x6c) != (code *)0x0) {
    (**(code **)(unaff_r4 + 0x6c))();
  }
  return 0xffffffff;
}


