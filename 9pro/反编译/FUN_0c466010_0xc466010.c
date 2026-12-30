// FUN_0c466010 @ 0xc466010  (thumb)

void FUN_0c466010(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  int unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x10) = param_1;
  *(undefined4 *)(unaff_r4 + 0x14) = param_2;
  sVar1 = FUN_0c486a24();
  sVar2 = FUN_0c486a24();
  *(undefined4 *)(unaff_r4 + 0x18) = 0;
  *(undefined4 *)(unaff_r4 + 0x1c) = 0;
  *(short *)(unaff_r4 + 2) = sVar1 - sVar2;
  *(undefined4 *)(unaff_r4 + 0x20) = 0x1000000;
  *(undefined4 *)(*(int *)(unaff_r5 + 0x744) + 0x24) = 0;
  return;
}


