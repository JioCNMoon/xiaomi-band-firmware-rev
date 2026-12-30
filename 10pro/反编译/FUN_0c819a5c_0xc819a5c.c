// FUN_0c819a5c @ 0xc819a5c  (thumb)

void FUN_0c819a5c(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_r4;
  int *piVar3;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  int *unaff_r10;
  code *unaff_r11;
  
  while (piVar1 = (int *)unaff_r4[1], piVar3 = unaff_r4, unaff_r4 != unaff_r10) {
    while( true ) {
      unaff_r4 = piVar1;
      iVar2 = *piVar3;
      *unaff_r4 = iVar2;
      *(int *)(iVar2 + 4) = piVar3[1];
      *piVar3 = unaff_r6;
      piVar3[1] = unaff_r6;
      if (*(code **)(piVar3[-1] + 0xc) == unaff_r11) break;
      (**(code **)(piVar3[-1] + 0xc))(piVar3 + -1);
      piVar1 = (int *)unaff_r4[1];
      piVar3 = unaff_r4;
      if (unaff_r4 == unaff_r10) goto LAB_0c819a88;
    }
  }
LAB_0c819a88:
  *(undefined4 *)(unaff_r5 + 0xc) = unaff_r8;
  if ((*(int **)(unaff_r5 + 0x14) != (int *)0x0) && (iVar2 = *(int *)(unaff_r5 + 0x10), iVar2 != 0))
  {
    **(int **)(unaff_r5 + 0x14) = iVar2;
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(unaff_r5 + 0x14);
  }
  FUN_0c81d2b8(unaff_r5 + 4);
  return;
}


