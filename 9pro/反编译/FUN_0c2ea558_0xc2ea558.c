//  @ 0xc2ea558  (thumb)

undefined4 FUN_0c2ea558(void)

{
  undefined4 in_r3;
  code *pcVar1;
  int unaff_r7;
  int unaff_r9;
  undefined8 uVar2;
  
  *(undefined4 *)(unaff_r7 + 0x44) = in_r3;
  *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c43b1dd;
  *(undefined2 *)(unaff_r7 + 0x52) = 0x2d;
  *(char *)(unaff_r7 + 0x54) = (char)unaff_r9;
  func_0x0c3ca850();
  pcVar1 = *(code **)(iRam200a1d40 + 0x2c);
  *(undefined4 *)(unaff_r7 + 8) = 0xf000a8;
  (*pcVar1)(0x100000);
  func_0x0c2273f4(1);
  *(undefined2 *)(unaff_r7 + 4) = 0;
  func_0x0c4785a4(1,unaff_r7 + unaff_r9,10);
  *(undefined2 *)(unaff_r7 + 8) = 0;
  func_0x0c4785a4();
  *(undefined2 *)(unaff_r7 + 0xc) = 0;
  func_0x0c4785a4(1,unaff_r7 + 0xc,10);
  *(undefined2 *)(unaff_r7 + 0x2c) = uRam2c6eb944;
  *(undefined1 *)(unaff_r7 + 0x2e) = 0;
  func_0x0c4785a4(2,unaff_r7 + 0x2c,10);
  *(undefined4 *)(unaff_r7 + 0x4c) = 0x2c642cb4;
  *(int *)(unaff_r7 + 0x50) = unaff_r7 + unaff_r9;
  *(int *)(unaff_r7 + 0x58) = unaff_r7 + 0xc;
  *(int *)(unaff_r7 + 0x5c) = unaff_r7 + 0x2c;
  *(undefined4 *)(unaff_r7 + 0x60) = 0;
  *(int *)(unaff_r7 + 0x54) = unaff_r7 + 8;
  uVar2 = func_0x0c06b470(0);
  func_0x0c3e2870(3,0x18,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return 1;
}


