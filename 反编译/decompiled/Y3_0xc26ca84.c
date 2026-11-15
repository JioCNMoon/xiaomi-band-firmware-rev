/* Y3 @ 0xc26ca84 */

void Y3(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int iVar5;
  char in_CY;
  
  while (in_CY == '\0') {
    while( true ) {
      iVar5 = unaff_r5 * 0x5c;
      iVar4 = unaff_r6 + iVar5;
      if (*(int *)(iVar4 + 0xc) == 0) break;
      iVar2 = *param_3;
      *(int **)(unaff_r7 + 4) = param_3;
      (**(code **)(iVar2 + 0x48))();
      *(undefined4 *)(iVar4 + 0xc) = unaff_r8;
      *(undefined4 *)(iVar4 + 0x14) = unaff_r8;
      func_0x0c26c4b4(iVar4 + 0x20);
      (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r6 + iVar5));
      *(undefined4 *)(unaff_r6 + iVar5) = unaff_r8;
      (*(code *)*unaff_r9)(*(undefined4 *)(iVar4 + 4));
      *(undefined4 *)(iVar4 + 4) = unaff_r8;
      param_4 = *(uint *)(unaff_r10 + 0x45c);
      unaff_r5 = unaff_r5 + 1;
      unaff_r6 = *(int *)(unaff_r10 + 0x858);
      param_3 = *(int **)(unaff_r7 + 4);
      if (param_4 <= unaff_r5) goto LAB_0c26ca5a;
    }
    unaff_r5 = unaff_r5 + 1;
    in_CY = param_4 <= unaff_r5;
  }
LAB_0c26ca5a:
  pcVar3 = (code *)*unaff_r9;
  *(int **)(unaff_r7 + 4) = param_3;
  (*pcVar3)(unaff_r6);
  piVar1 = *(int **)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r10 + 0x858) = 0;
  (**(code **)(*piVar1 + 0x44))();
  return;
}

