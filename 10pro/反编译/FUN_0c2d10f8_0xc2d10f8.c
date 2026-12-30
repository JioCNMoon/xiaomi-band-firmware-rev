// FUN_0c2d10f8 @ 0xc2d10f8  (thumb)

undefined4 FUN_0c2d10f8(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int in_r12;
  
  do {
    *(undefined1 *)(param_1 + 4) = param_2;
    *(undefined1 *)(param_1 + 5) = param_2;
    *(undefined1 *)(param_1 + 6) = param_2;
    iVar1 = param_1 + 4;
    if (iVar1 == unaff_r5) break;
    *(undefined1 *)(param_1 + 7) = param_2;
    param_1 = iVar1;
  } while (iVar1 != in_r12);
  *(undefined4 *)(unaff_r4 + 0x10) = param_3;
  *(undefined4 *)(unaff_r4 + 0x14) = param_4;
  *(undefined4 *)(unaff_r4 + 4) = 0x2ccfe438;
  return 0;
}


