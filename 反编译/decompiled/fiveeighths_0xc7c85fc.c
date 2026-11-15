/* fiveeighths @ 0xc7c85fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fiveeighths(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int *unaff_r5;
  int iStack00000000;
  undefined4 uStack00000004;
  
  *(short *)(param_1 + 2) = (short)unaff_r4;
  uVar1 = _DAT_0c7c8648;
  do {
    uStack00000004 = *(undefined4 *)(unaff_r5[1] + unaff_r4 * 4);
    iStack00000000 = unaff_r4;
    func_0x0c7c8078(1,uVar1);
    unaff_r4 = unaff_r4 + 1;
  } while (unaff_r4 < *unaff_r5);
  return;
}

