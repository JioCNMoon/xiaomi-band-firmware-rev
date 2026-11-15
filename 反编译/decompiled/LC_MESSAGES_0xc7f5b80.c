/* LC_MESSAGES @ 0xc7f5b80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 LC_MESSAGES(undefined4 param_1,undefined4 param_2,code *param_3,code *param_4)

{
  int *piVar1;
  code *pcVar2;
  int unaff_r4;
  int *unaff_r7;
  
  *unaff_r7 = _DAT_0c7f5bcc;
  unaff_r7[1] = unaff_r4;
  unaff_r7[4] = (int)unaff_r7;
  pcVar2 = _DAT_0c7f5bd0;
  if (param_4 != param_3) {
    (*param_4)();
    piVar1 = (int *)unaff_r7[4];
    if (piVar1 != unaff_r7) {
      if (piVar1 == (int *)0x0) {
        return 0x100000001;
      }
      (**(code **)(*piVar1 + 0x14))();
      return 0x100000001;
    }
    pcVar2 = *(code **)(*unaff_r7 + 0x10);
  }
  (*pcVar2)();
  return 0x100000001;
}

