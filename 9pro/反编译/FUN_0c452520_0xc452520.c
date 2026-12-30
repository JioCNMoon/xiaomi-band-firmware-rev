// FUN_0c452520 @ 0xc452520  (thumb)

undefined4 FUN_0c452520(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x20) = 6;
  *(undefined4 *)(unaff_r7 + 0x24) = param_4;
  *(undefined4 *)(unaff_r7 + 0xc) = param_1;
  *(undefined4 *)(unaff_r7 + 0x18) = param_3;
  *(undefined4 *)(unaff_r7 + 0x10) = param_4;
  *(undefined4 *)(unaff_r7 + 8) = param_4;
  *(int *)(unaff_r7 + 4) = unaff_r7 + 0x44;
  *(undefined4 *)(unaff_r7 + 0x1c) = param_4;
  *(int *)(unaff_r7 + 0x28) = unaff_r7 + 8;
  FUN_0c45bf68(unaff_r7 + 0x1c,0x2c658097);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x10);
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
  FUN_0c08b180(unaff_r7 + 8,0x2c77e277,1);
  return uVar1;
}


