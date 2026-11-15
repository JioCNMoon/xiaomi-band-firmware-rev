//  @ 0xc1267da  (thumb)

void FUN_0c1267da(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  int unaff_r7;
  int unaff_r8;
  int *piVar4;
  int unaff_r11;
  char in_ZR;
  
  while (in_ZR == '\0') {
    param_3 = param_3 + 1;
    for (piVar4 = (int *)*param_3; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      if (piVar4[5] != 0) {
        *(int **)(unaff_r6 + unaff_r8 * 4) = piVar4;
        unaff_r8 = unaff_r8 + 1;
      }
    }
    unaff_r11 = 0;
    in_ZR = param_4 == param_3;
  }
  func_0x0c065434();
  while (unaff_r8 != unaff_r11) {
    uVar2 = *(undefined4 *)(unaff_r6 + unaff_r11 * 4);
    *(int *)(unaff_r7 + 8) = unaff_r11;
    iVar3 = FUN_0c1241b8(uVar2);
    if (iVar3 == 0) {
      (*pcRam200a19cc)();
      goto LAB_0c126820;
    }
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 8);
    *(int *)(unaff_r7 + 8) = iVar3;
    func_0x0c1386ec();
    (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 8));
    unaff_r11 = *(int *)(unaff_r7 + 4) + 1;
  }
  (*pcRam200a19cc)();
  iVar3 = *(int *)(unaff_r7 + 0x14);
  if (unaff_r5 == 0) {
    func_0x0c06a1e0();
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    if ((iVar3 != 0) && (iVar1 = func_0x0c2ff490(iVar3), iVar1 != 0)) {
      func_0x0c2ffe00(iVar3);
LAB_0c126820:
      if ((*(int *)(unaff_r7 + 0x10) != 0) && (unaff_r5 == 0)) {
        func_0x0c06a1e0();
      }
      (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x14));
      func_0x0c12d600();
      goto LAB_0c1268bc;
    }
  }
  (*pcRam200a19cc)(iVar3);
LAB_0c1268bc:
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    if ((*(int *)(unaff_r4 + 0x74) == 0) ||
       (*(int *)(*(int *)(unaff_r4 + 0x74) + 0x68) != *(int *)(unaff_r4 + 0x670))) {
      FUN_0c124184();
      *(undefined4 *)(unaff_r4 + 0x670) = 0;
    }
  }
  func_0x0c13471a();
  return;
}


