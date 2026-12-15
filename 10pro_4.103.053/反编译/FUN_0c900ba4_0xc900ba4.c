// FUN_0c900ba4 @ 0xc900ba4  (thumb)

undefined4 FUN_0c900ba4(void)

{
  undefined4 uVar1;
  code *in_r3;
  uint unaff_r4;
  int *unaff_r5;
  
  (*in_r3)(0x2cc529c0);
  if (*(byte *)(*unaff_r5 + 3) != unaff_r4) {
    *(char *)(*unaff_r5 + 3) = (char)unaff_r4;
    uVar1 = FUN_0c20010c();
    (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,0x2cca7708,uVar1);
    FUN_0c1feff0(uVar1);
    FUN_0c8f7474(9,0);
  }
  return 1;
}


