/* support_dark_mode @ 0xc817d7c */

void support_dark_mode(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r6;
  
  *(short *)(unaff_r6 + 0xe) = (short)param_1;
  puVar1 = (undefined4 *)func_0x0c6896b8(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = uRam0c817d98;
    puVar1[1] = uVar2;
  }
  return;
}

