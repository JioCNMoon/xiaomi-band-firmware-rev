// FUN_0c6b0ed4 @ 0xc6b0ed4  (thumb)

void FUN_0c6b0ed4(int param_1,int param_2)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined1 unaff_r9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  func_0x0c4c7d80(unaff_r4 + param_1 * 4,unaff_r4 + param_2 * 4);
  func_0x0c4c7d80(unaff_r4 + (unaff_r5 + 0x112) * 4,unaff_r4 + (unaff_r5 + 0x111) * 4);
  func_0x0c4c7d80(unaff_r4 + (unaff_r5 + 0x11d) * 4,unaff_r4 + (unaff_r5 + 0x11c) * 4);
  func_0x0c4c7d80(unaff_r4 + (unaff_r5 + 0x128) * 4,unaff_r4 + (unaff_r5 + 0x127) * 4);
  *(int *)(unaff_r7 + 0x3ec) = (int)((ulonglong)unaff_d9 >> 0x20);
  *(undefined1 *)(unaff_r7 + 0x3b4) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x3c0) = unaff_r8;
  *(int *)(unaff_r7 + 0x418) = (int)unaff_d9;
  *(int *)(unaff_r7 + 0x444) = (int)((ulonglong)unaff_d8 >> 0x20);
  *(int *)(unaff_r7 + 0x470) = (int)unaff_d8;
  *(float *)(unaff_r7 + 0x49c) =
       *(float *)(unaff_r4 + 0x24) + *(float *)(unaff_r4 + 0x28) + *(float *)(unaff_r4 + 0x2c);
  return;
}


