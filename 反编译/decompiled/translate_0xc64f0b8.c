/* translate @ 0xc64f0b8 */

undefined4 translate(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r5;
  
  *(char *)(*(int *)(param_4 + 0x28) + unaff_r5) = (char)*(int *)(param_4 + 0x28);
  *(undefined1 *)(param_3 + unaff_r5) = 0;
  if ((int)((uint)*pbRam0c64f108 << 0x1b) < 0) {
    uVar1 = func_0x0c64f010(0x20);
    return uVar1;
  }
  if (-1 < (int)((uint)*pbRam0c64f108 << 0x1a)) {
    return 0x12;
  }
  uVar1 = func_0x0c64f010(0x40);
  return uVar1;
}

