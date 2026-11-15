/* handle_secondary_response @ 0xc5a7ee0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_secondary_response(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  piVar1 = _DAT_0c5a7f24;
  if (*_DAT_0c5a7f24 != 0) {
    func_0x0c981570();
    *piVar1 = 0;
  }
  piVar1 = piRam0c5a7f28;
  if (*piRam0c5a7f28 != 0) {
    func_0x0c4c7afc(*(undefined4 *)(*piRam0c5a7f28 + 4));
    func_0x0c4c7afc(*piVar1);
    *piVar1 = 0;
  }
  puVar3 = puRam0c5a7f30;
  puVar2 = puRam0c5a7f2c;
  func_0x0c4c7afc(*puRam0c5a7f2c);
  func_0x0c4c8a84(*puVar3);
  *puVar2 = 0;
  *puVar3 = 0;
  return;
}

