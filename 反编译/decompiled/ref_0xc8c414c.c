/* ref @ 0xc8c414c */

undefined4 ref(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  
  *unaff_r6 = param_1;
  unaff_r6[1] = param_2;
  *(undefined4 *)(unaff_r7 + 0x20) = in_r12;
  func_0x0c88edf4();
  piVar1 = *(int **)(unaff_r7 + 0x20);
  if (piVar1 == (int *)(unaff_r7 + 0x10)) {
    pcVar2 = *(code **)(*(int *)(unaff_r7 + 0x10) + 0x10);
    if (pcVar2 == pcRam0c8c419c) {
      return 0;
    }
  }
  else {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
    if (pcVar2 == pcRam0c8c4198) {
      func_0x0c6888b8(piVar1,0x20);
      return 0;
    }
  }
  (*pcVar2)();
  return 0;
}

