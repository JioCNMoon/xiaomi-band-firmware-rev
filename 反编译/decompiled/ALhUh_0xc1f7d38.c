/* ALhUh @ 0xc1f7d38 */

undefined8 ALhUh(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r7;
  int *unaff_r8;
  int iVar4;
  int unaff_r11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar3 = *(int *)(unaff_r7 + 0x18);
    if (iVar3 != 0) {
      iVar4 = 0;
      do {
        iVar2 = *(int *)(unaff_r11 + 4 + iVar4 * 8);
        if (0xd3 < iVar2) {
          piVar1 = *(int **)(*(int *)(*(int *)(unaff_r4 + 0x10) + 0x38) + iVar2 * 4);
          iVar2 = *piVar1 + -1;
          *piVar1 = iVar2;
          if (iVar2 < 1) {
            func_0x0c1b3b04();
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar3);
    }
    (**(code **)(*(int *)(unaff_r4 + 0x10) + 4))(*(int *)(unaff_r4 + 0x10) + 0x10);
  }
  iVar3 = *unaff_r8;
  *unaff_r8 = iVar3 + -1;
  if (iVar3 + -1 < 1) {
    func_0x0c1b8234(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return 0x600000000;
}

