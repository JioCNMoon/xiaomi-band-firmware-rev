// FUN_0ca01580 @ 0xca01580  (thumb)

undefined4 FUN_0ca01580(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  
  piVar3 = *(int **)(param_1 + 0x14);
  if (piVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf832c,0x1a7,0);
LAB_0ca015e2:
    FUN_0ca3dfe4(0x2ccf832c,0x1af,unaff_r6);
  }
  else {
    unaff_r6 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    unaff_r5 = param_1;
    if (unaff_r6 == 0) goto LAB_0ca015e2;
    if ((int)((uint)*(byte *)(piVar3 + 1) << 0x1c) < 0) {
      unaff_r8 = 0;
      goto LAB_0ca0159c;
    }
    unaff_r8 = process_opus_decoder();
    piVar1 = *(int **)(unaff_r6 + 4);
    if (piVar1 == (int *)0x0) goto LAB_0ca0159c;
    if (piVar3 != piVar1) {
      do {
        piVar2 = piVar1;
        piVar1 = (int *)*piVar2;
        if (piVar1 == (int *)0x0) goto LAB_0ca0159c;
      } while (piVar3 != piVar1);
      *piVar2 = *piVar3;
      goto LAB_0ca0159c;
    }
  }
  *(int *)(unaff_r6 + 4) = *piVar3;
LAB_0ca0159c:
  if (piVar3[0x10] != 0) {
    FUN_0ca57f88();
  }
  FUN_0ca57f88(piVar3);
  *(undefined4 *)(unaff_r5 + 0x14) = 0;
  return unaff_r8;
}


