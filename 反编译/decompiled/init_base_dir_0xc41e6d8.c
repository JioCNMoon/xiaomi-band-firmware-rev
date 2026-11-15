/* init_base_dir @ 0xc41e6d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_base_dir(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 *unaff_r4;
  undefined1 in_r12;
  
  uVar2 = _DAT_0c41e720;
  uVar1 = _DAT_0c41e70c;
  *unaff_r4 = in_r12;
  func_0x0c130d74(param_1,uVar2,uVar1);
  func_0x0c41e444();
  piVar3 = piRam0c41e724;
  if (*piRam0c41e724 != 0) {
    func_0x0c981570();
    *piVar3 = 0;
  }
  return;
}

