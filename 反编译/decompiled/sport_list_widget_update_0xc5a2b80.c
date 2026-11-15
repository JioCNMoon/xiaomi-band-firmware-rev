/* sport_list_widget_update @ 0xc5a2b80 */

void sport_list_widget_update(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_r3;
  
  piVar1 = piRam0c5a2bbc;
  func_0x0c130d74(6,uRam0c5a2bc8,uRam0c5a2bc4,uRam0c5a2bc0,in_r3);
  if (*piVar1 != 0) {
    func_0x0c13904c();
    *piVar1 = 0;
  }
  puVar2 = puRam0c5a2bcc;
  func_0x0c5fcf48(*puRam0c5a2bcc);
  puVar3 = puRam0c5a2bd0;
  *puVar2 = 0;
  *puVar3 = 0;
  return;
}

