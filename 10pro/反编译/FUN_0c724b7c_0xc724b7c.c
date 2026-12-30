// FUN_0c724b7c @ 0xc724b7c  (thumb)

undefined8 FUN_0c724b7c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *unaff_r7;
  int unaff_r10;
  
  func_0x0c4c8db0(param_1 + 0x16);
  piVar4 = *(int **)(unaff_r10 + 0x2e8);
  piVar6 = (int *)piVar4[1];
  piVar1 = (int *)piVar6[1];
  if (piVar4 != piVar6) {
    do {
      piVar5 = piVar1;
      iVar2 = FUN_0c716c34();
      iVar3 = FUN_0c716c34((char)piVar6[2]);
      if (iVar3 < iVar2) {
        *unaff_r7 = *piVar6;
        unaff_r7[1] = (int)piVar6;
        *(int **)(*piVar6 + 4) = unaff_r7;
        *piVar6 = (int)unaff_r7;
        goto LAB_0c724bbc;
      }
      piVar4 = *(int **)(unaff_r10 + 0x2e8);
      piVar1 = (int *)piVar5[1];
      piVar6 = piVar5;
    } while (piVar5 != piVar4);
  }
  *unaff_r7 = *piVar4;
  unaff_r7[1] = (int)piVar4;
  *(int **)(*piVar4 + 4) = unaff_r7;
  *piVar4 = (int)unaff_r7;
LAB_0c724bbc:
  FUN_0c724740();
  return 1;
}


