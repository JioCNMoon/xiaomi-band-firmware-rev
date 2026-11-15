/* hdl_channel_init @ 0xc17f5c0 */

int hdl_channel_init(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  int iVar2;
  char in_ZR;
  
  if ((in_ZR == '\0') || (*(char *)(unaff_r4 + 1) != 'f')) {
    func_0x0c4c8604();
    func_0x0c1773d4();
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c17749c(*(undefined4 *)(param_3 + 8));
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  iVar1 = unaff_r7 + -1;
  do {
    iVar1 = iVar1 + 1;
    (**(code **)(unaff_r5 + 0x1c))();
  } while (iVar1 != unaff_r7 + 0xf);
  return iVar2;
}

