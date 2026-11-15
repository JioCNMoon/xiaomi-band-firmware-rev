//  @ 0xc31a770  (thumb)

void FUN_0c31a770(void)

{
  undefined2 *puVar1;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  puVar1 = (undefined2 *)func_0x0c071170();
  *(undefined2 **)(unaff_r7 + 0x14) = puVar1;
  *puVar1 = *(undefined2 *)(unaff_r6 + 6);
  *(short *)(unaff_r6 + 8) = *(short *)(unaff_r6 + 8) + 1;
  func_0x0c338b00(*unaff_r5);
  if (unaff_r6 != 0) {
    func_0x0c318454(unaff_r7 + 0x10);
  }
  return;
}


