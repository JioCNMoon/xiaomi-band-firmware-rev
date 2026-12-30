// FUN_0c5bde90 @ 0xc5bde90  (thumb)

undefined4 FUN_0c5bde90(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
  while( true ) {
    if (((param_1 != *(byte *)(param_4 + 1)) || (*(int *)(param_3 + 4) == 0)) ||
       (*(int *)(param_4 + 4) == 0)) {
      return 1;
    }
    iVar1 = func_0x0c4c9518();
    unaff_r6 = unaff_r6 + 1;
    if (iVar1 != 0) {
      return 1;
    }
    if (unaff_r8 <= unaff_r6) break;
    param_3 = *(int *)(unaff_r4 + 0x2c) + unaff_r9 * unaff_r6;
    param_4 = *(int *)(unaff_r5 + 0x2c) + unaff_r9 * unaff_r6;
    param_1 = (uint)*(byte *)(param_3 + 1);
  }
  return 0;
}


