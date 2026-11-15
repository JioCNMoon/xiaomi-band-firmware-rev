/* miwear_rtc_checker_main @ 0xc889138 */

bool miwear_rtc_checker_main
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r7;
  bool bVar3;
  
  *(undefined4 *)(unaff_r7 + 0x6c) = param_3;
  *(undefined1 *)(unaff_r7 + 0x30) = param_4;
  *(undefined1 *)(unaff_r7 + 0x68) = param_4;
  func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x58));
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  *(undefined4 *)(unaff_r7 + 0x5c) = 0;
  *(undefined4 *)(unaff_r7 + 0x60) = 0;
  func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x20));
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    func_0x0c6888b8(*(int *)(unaff_r7 + 0x1c),1);
  }
  bVar3 = *(char *)(unaff_r7 + 0x68) == '\0';
  if (bVar3) {
    func_0x0c87b1f4();
  }
  piVar2 = *(int **)(unaff_r7 + 0x4c);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      if (iVar1 == piVar2[2]) {
        *(undefined4 *)(iVar1 + 4) = 0;
        break;
      }
      iVar1 = *(int *)(iVar1 + 8);
      func_0x0c13904c();
      *piVar2 = iVar1;
    }
    if (piVar2[4] != 0) {
      func_0x0c6888b8(piVar2[4],1);
    }
    func_0x0c6888b8(piVar2,0x14);
  }
  func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x58));
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    func_0x0c6888b8(*(int *)(unaff_r7 + 0x54),1);
  }
  return !bVar3;
}

