// FUN_0c403ce4 @ 0xc403ce4  (thumb)

undefined4 FUN_0c403ce4(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_r4;
  int unaff_r6;
  undefined4 unaff_r8;
  int unaff_r11;
  char in_CY;
  undefined4 in_cr4;
  
  iVar1 = iRam2010d42c;
  if (in_CY != '\0') {
    uVar2 = 0xffffff13;
    if (iRam2010d42c != 0) {
      pcVar3 = *(code **)(iRam2010d42c + 0x68);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iRam2010d42c,1,param_3,pcVar3,param_4,param_2 >> 0x11);
      }
      uRam2010d39c = 0;
      uVar2 = func_0x0c4c8de8(iVar1);
      if (iVar1 == iRam2010d42c) {
        iRam2010d42c = 0;
        uVar2 = FUN_0c2239dc(0x2010d3a0);
      }
    }
    uRam200cec70 = 0xffffff9c;
    return uVar2;
  }
  coprocessor_storelong(6,in_cr4,unaff_r11 + -0x10);
  do {
    iVar1 = func_0x0c4c88c8();
  } while (iVar1 != 0);
  if (unaff_r6 == 0) {
    unaff_r6 = 1000;
  }
  *(undefined **)(unaff_r4 + 0x68) = &UNK_0c4c38fd;
  *(undefined4 *)(unaff_r4 + 0x6c) = unaff_r8;
  *(int *)(unaff_r4 + 100) = unaff_r6;
  Largest();
  uVar2 = NFree();
  return uVar2;
}


