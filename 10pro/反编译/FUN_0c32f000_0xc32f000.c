// FUN_0c32f000 @ 0xc32f000  (thumb)

undefined4 FUN_0c32f000(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int unaff_r10;
  int unaff_r11;
  
  while( true ) {
    iVar1 = FUN_0c32fcc8(param_1,param_2);
    if (iVar1 != 0) {
      FUN_0c32fd4c(3,0x2cb61f70);
      return 0xffffffff;
    }
    iVar1 = FUN_0c32fd0c(unaff_r7 + 1);
    if (iVar1 != 5) {
      FUN_0c32fd4c(3,0x2cb61f94);
      return 0xffffffff;
    }
    *(undefined2 *)(unaff_r7 + 5) = 0;
    unaff_r7[4] = unaff_r6;
    uVar2 = FUN_0c32fde0(unaff_r7 + 4,8);
    iVar1 = FUN_0c32fef8(unaff_r7 + 4,0x20);
    param_2 = unaff_r5 + iVar1;
    if (unaff_r8 < param_2) {
      FUN_0c32fd4c(3,0x2cb61fb8,unaff_r4,iVar1);
      return 0xffffffff;
    }
    if (*(byte *)(unaff_r11 + unaff_r10) == uVar2) break;
    unaff_r5 = param_2 + 5;
    if (unaff_r8 <= unaff_r5) {
      FUN_0c32fd4c(6,0x2cb62024,param_2);
      FUN_0c32fd4c(3,0x2cb62044);
      return 0xffffffff;
    }
    param_1 = unaff_r7 + 1;
    unaff_r4 = param_2;
  }
  *(uint *)*unaff_r7 = unaff_r5;
  FUN_0c32fd4c(6,0x2cb61ff0);
  FUN_0c32fd4c(6,0x2cb62024,unaff_r4);
  return 0;
}


