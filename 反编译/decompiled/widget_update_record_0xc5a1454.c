/* widget_update_record @ 0xc5a1454 */

void widget_update_record(uint param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam0c5a1488;
  iVar2 = *piRam0c5a1488;
  *puRam0c5a148c = (char)(param_1 >> 5);
  if (iVar2 == 0) {
    iVar2 = func_0x0c4c8234();
    *piVar1 = iVar2;
    func_0x0c567d14();
    func_0x0c4c8444(*piVar1,uRam0c5a149c,0x24,0);
    iVar2 = *piVar1;
  }
  func_0x0c5a0b70(iVar2);
  func_0x0c4c89b4();
  if (*piRam0c5a1490 != 0) {
    func_0x0c4c89b4(*piRam0c5a1490,0x4000);
  }
  func_0x0c4c95c4();
  func_0x0c4c8444();
  return;
}

