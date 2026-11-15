/* HOND @ 0xc1924c4 */

int HOND(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  
  iVar1 = func_0x0c1a17cc();
  if (iVar1 == 0) {
    iVar3 = *(int *)(unaff_r5 + 0xe0);
    if (0 < iVar3) {
      iVar2 = 0;
      do {
        *(undefined4 *)(unaff_r5 + 0xec + iVar2 * 4) = 0;
        iVar2 = iVar2 + 5;
      } while (iVar2 != iVar3 * 5);
    }
    func_0x0c4c8e04();
  }
  func_0x0c199744();
  return iVar1;
}

