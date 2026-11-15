/* scrollSnapAlign @ 0xc3eb8c8 */

void scrollSnapAlign(void)

{
  int *piVar1;
  int *piVar2;
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    func_0x0c0f9e9c();
  }
  if (*(int *)(unaff_r5 + 0x870) != 0) {
    piVar2 = *(int **)(unaff_r5 + 0x86c);
    piVar1 = *(int **)(*(int *)(unaff_r5 + 0x868) + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    *(undefined4 *)(unaff_r5 + 0x870) = 0;
    while (piVar2 != (int *)(unaff_r5 + 0x868)) {
      piVar1 = (int *)piVar2[1];
      func_0x0c6888b8(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  func_0x0c365fe4();
  func_0x0c6888b8();
  return;
}

