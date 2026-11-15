//  @ 0xc280df8  (thumb)

void FUN_0c280df8(void)

{
  undefined4 uVar1;
  char *unaff_r4;
  
  func_0x0c3be588();
  func_0x0c3c3d90();
  func_0x0c06b0e8(4,0x2c6bf5a7,0x2c6bf31a,0x2c6bfe48);
  func_0x0c1bafe2();
  FUN_0c27ab78();
  func_0x0c0645e0(0x2c6bf4d6);
  if (*unaff_r4 == '\x0f') {
    uVar1 = 0x2c6bf5d4;
  }
  else {
    if (*unaff_r4 != '\r') goto LAB_0c280e50;
    uVar1 = 0x2c6bf9b3;
  }
  func_0x0c0645e0(uVar1);
LAB_0c280e50:
  FUN_0c280984();
  func_0x0c06b0e8(6,0x2c6bf5df,0x2c6bf31a,0x2c6bffd4);
  return;
}


