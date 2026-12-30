// FUN_0c3c534c @ 0xc3c534c  (thumb)

void FUN_0c3c534c(void)

{
  undefined4 in_r3;
  int unaff_r5;
  char unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined8 unaff_d8;
  
  *(undefined4 *)(unaff_r5 + 0x38) = in_r3;
  FUN_0c130d20();
  func_0x0c4c8e50(*(undefined4 *)(unaff_r5 + 0x38));
  *(int *)(unaff_r7 + 0x10) = (int)((ulonglong)unaff_d8 >> 0x20);
  *(int *)(unaff_r7 + 0x14) = (int)unaff_d8;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r9;
  func_0x0c4c8e98(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r7 + 0xc),
                  *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c7978(*(undefined4 *)(unaff_r5 + 0x38));
  func_0x0c4c8480(*(undefined4 *)(unaff_r5 + 0x38),-0x24 - unaff_r6);
  func_0x0c4c8728(*(undefined4 *)(unaff_r5 + 0x38),0);
  FUN_0c67ddfc();
  FUN_0c67ddfc();
  FUN_0c67ddfc();
  FUN_0c67ddfc();
  FUN_0c130d20(6,0x2cb7bfc8,0x2cb7bbbc);
  return;
}


