/* musicController @ 0xc865948 */

void musicController(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *unaff_r4;
  undefined4 *puVar2;
  int *piVar3;
  int unaff_r5;
  
  *(undefined4 **)(param_2 + 4) = param_4;
  *param_4 = *unaff_r4;
  *(undefined4 *)(unaff_r5 + 0x24) = param_3;
  if (unaff_r4 != (undefined4 *)(unaff_r5 + 0x1c)) {
    do {
      puVar2 = (undefined4 *)unaff_r4[1];
      func_0x0c6888b8(unaff_r4,0xc);
      unaff_r4 = puVar2;
    } while ((undefined4 *)(unaff_r5 + 0x1c) != puVar2);
  }
  if (*(int *)(unaff_r5 + 0x18) != 0) {
    piVar3 = *(int **)(unaff_r5 + 0x14);
    piVar1 = *(int **)(*(int *)(unaff_r5 + 0x10) + 4);
    *(int **)(*piVar3 + 4) = piVar1;
    *piVar1 = *piVar3;
    *(undefined4 *)(unaff_r5 + 0x18) = 0;
    while (piVar3 != (int *)(unaff_r5 + 0x10)) {
      piVar1 = (int *)piVar3[1];
      func_0x0c6888b8(piVar3,0xc);
      piVar3 = piVar1;
    }
  }
  return;
}

