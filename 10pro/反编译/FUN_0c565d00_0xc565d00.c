// FUN_0c565d00 @ 0xc565d00  (thumb)

void FUN_0c565d00(void)

{
  int iVar1;
  int *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  func_0x0c4c8980(unaff_r7 + 0xc,0,0x24);
  *(undefined4 *)(unaff_r7 + 4) = 0x2cbd8e74;
  *(undefined4 *)(unaff_r7 + 8) = 0x2cbc8160;
  iVar1 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xe) = 0x280025;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r5;
  FUN_0c99050c(iVar1,unaff_r7 + 4,1);
  FUN_0c99078c(*unaff_r4,0);
  if (*unaff_r4 != 0) {
    FUN_0c9907e4();
  }
  FUN_0c5657d8(0);
  return;
}


