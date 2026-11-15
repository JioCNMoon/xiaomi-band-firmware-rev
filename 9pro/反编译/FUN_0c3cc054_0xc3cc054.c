//  @ 0xc3cc054  (thumb)

void FUN_0c3cc054(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam200d6b00 < 10) {
    param_2 = iRam200d6b00 * 4 + 0x200adb98;
    iVar2 = (int)*(short *)(iRam200d6b00 * 4 + 0x200adb98);
  }
  else {
    iVar2 = 0;
    unaff_r5 = iVar2;
  }
  if (iRam200d6b00 < 10) {
    unaff_r5 = (int)*(short *)(param_2 + 2);
  }
  uVar1 = func_0x0c1b9ba4();
  func_0x0c1baf42(uVar1,iVar2,unaff_r5);
  uVar1 = func_0x0c2e6c60();
  func_0x0c1baf42(uVar1,iVar2,unaff_r5);
  uVar1 = func_0x0c210038();
  func_0x0c1baf42(uVar1,iVar2,unaff_r5);
  uStack_18 = 0;
  uStack_14 = 0x1df014f;
  func_0x0c1b9ba4();
  uVar1 = func_0x0c1c06dc();
  func_0x0c1c4a64(uVar1,&uStack_18);
  func_0x0c06b0e8(6,0x2c74f8ca,0x2c74f8be,0x2c7507d4,iVar2,unaff_r5);
  return;
}


