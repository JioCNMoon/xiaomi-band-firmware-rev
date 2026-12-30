// FUN_0c2f9c90 @ 0xc2f9c90  (thumb)

undefined4 FUN_0c2f9c90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint uVar2;
  
  while( true ) {
    FUN_0c064b8a(0x2c5d9bb1,param_2,param_3);
    uVar2 = (uint)*(byte *)(unaff_r5 + 0x10);
    do {
      iVar1 = FUN_0c071140(0xc0);
      *(int *)(unaff_r6 + uVar2 * 4) = iVar1;
      if (iVar1 == 0) {
        while (uVar2 = uVar2 - 1, (int)(uint)*(byte *)(unaff_r5 + 0x10) <= (int)uVar2) {
          FUN_0c0707a4(*(undefined4 *)(unaff_r6 + uVar2 * 4));
        }
        FUN_0c0707a4();
        return 0xffffffe9;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < unaff_r4);
    *(int *)(unaff_r5 + 0x14) = unaff_r6;
    *(char *)(unaff_r5 + 0x10) = (char)unaff_r4;
    if ((unaff_r4 & 0xffffff00) == 0) break;
    param_3 = 0;
    param_2 = 0x65;
  }
  return 0;
}


