/* bes_board_nand_initialize @ 0xc5eb566 */

void bes_board_nand_initialize(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c139020(1,0xc);
  *piRam0c5eb5a0 = (int)puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    uVar2 = func_0x0c9e51ac(2,0x12,uRam0c5eb5a4,0);
    *puVar1 = uVar2;
    return;
  }
  func_0x0c130d74(3,uRam0c5eb5b0,uRam0c5eb5ac,uRam0c5eb5a8);
  return;
}

