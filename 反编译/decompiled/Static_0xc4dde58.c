/* Static @ 0xc4dde58 */

void Static(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uStack00000110;
  undefined4 in_stack_000001c0;
  
  piVar1 = piRam0c4dde9c;
  uStack00000110 = param_2;
  if (*piRam0c4dde9c != 0) {
    func_0x0c4c8e3c(*piRam0c4dde9c,param_2,&stack0x00000090);
    *piVar1 = 0;
    return;
  }
  func_0x0c130d74(3,uRam0c4ddea8,uRam0c4ddea4,uRam0c4ddea0,uRam0c4de19c);
  return;
}

