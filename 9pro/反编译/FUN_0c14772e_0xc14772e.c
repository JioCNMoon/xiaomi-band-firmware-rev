//  @ 0xc14772e  (thumb)

undefined4 FUN_0c14772e(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  undefined4 unaff_r10;
  int *unaff_r11;
  undefined8 uVar3;
  
  if (param_2 == 0) {
    FUN_0c1386ec(unaff_r11[2],0x2c659f0b);
  }
  func_0x0c06a2d0(*(undefined4 *)(unaff_r4 + 0x90));
  uVar3 = func_0x0c064a56(*(undefined4 *)(unaff_r4 + 0x90));
  iVar1 = func_0x0c301460((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),
                          *(undefined4 *)(unaff_r4 + 0xa0),*(undefined4 *)(unaff_r4 + 0xa4));
  if (iVar1 == 0) {
    iVar1 = func_0x0c06b6bc(*(undefined4 *)(unaff_r4 + 0x90),0,2);
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_r4 + 0x98) = 0;
      *(undefined4 *)(unaff_r4 + 0x9c) = 0;
      **(undefined1 **)(unaff_r7 + 0x24) = 1;
      **(undefined4 **)(unaff_r7 + 0x178) = unaff_r10;
      return 0;
    }
    if (*unaff_r11 == 0) {
      return 0x17;
    }
    uVar2 = 0x2c659f49;
  }
  else {
    if (*unaff_r11 == 0) {
      return 0x17;
    }
    uVar2 = 0x2c659f25;
  }
  FUN_0c1386ec(unaff_r11[2],uVar2);
  return 0x17;
}


