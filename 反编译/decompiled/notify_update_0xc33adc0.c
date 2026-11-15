/* notify_update @ 0xc33adc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void notify_update(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar1 = (**(code **)(param_3 + 0xb4))(0xe);
    *_DAT_0c33ae00 = 0;
  }
  else {
    iVar1 = (**(code **)(param_3 + 0xb4))(0xd);
    *_DAT_0c33ae00 = 1;
  }
  if (iVar1 < 0) {
    func_0x0c130d74(3,uRam0c33ae10,uRam0c33ae0c);
  }
  func_0x0c130d74(3,uRam0c33ae08,uRam0c33ae04,*(undefined1 *)(unaff_r4 + 8));
  return;
}

