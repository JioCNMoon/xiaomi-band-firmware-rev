/* DEL @ 0xc7d5540 */

void DEL(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  func_0x0c12a864();
  piVar1 = piRam0c7d5424;
  iVar3 = piRam0c7d5424[1];
  while (0 < iVar3) {
    iVar3 = iVar3 + -1;
    iVar4 = *piVar1;
    piVar1[1] = iVar3;
    func_0x0c13904c(*(undefined4 *)(iVar4 + iVar3 * 0xc));
    func_0x0c13904c(*(undefined4 *)(iVar4 + iVar3 * 0xc + 4));
    iVar3 = piVar1[1];
  }
  func_0x0c13904c(*piVar1);
  piVar2 = piRam0c7d5428;
  *piVar1 = 0;
  iVar3 = piVar2[1];
  piVar1[2] = 0;
  while (0 < iVar3) {
    iVar3 = iVar3 + -1;
    iVar4 = *piVar2;
    piVar2[1] = iVar3;
    func_0x0c13904c(*(undefined4 *)(iVar4 + iVar3 * 0xc));
    func_0x0c13904c(*(undefined4 *)(iVar4 + iVar3 * 0xc + 4));
    iVar3 = piVar2[1];
  }
  func_0x0c13904c(*piVar2);
  piVar1 = piRam0c7d542c;
  *piVar2 = 0;
  iVar3 = piVar1[1];
  piVar2[2] = 0;
  while (0 < iVar3) {
    iVar3 = iVar3 + -1;
    iVar4 = *piVar1;
    piVar1[1] = iVar3;
    func_0x0c13904c(*(undefined4 *)(iVar4 + iVar3 * 0xc));
    func_0x0c13904c(*(undefined4 *)(iVar4 + iVar3 * 0xc + 4));
    iVar3 = piVar1[1];
  }
  func_0x0c13904c(*piVar1);
  *piVar1 = 0;
  piVar1[2] = 0;
  return;
}

