// FUN_0c1d41e8 @ 0xc1d41e8  (thumb)

void FUN_0c1d41e8(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r6;
  int unaff_r9;
  char in_ZR;
  bool bVar2;
  
  if (in_ZR == '\0') {
    do {
      iVar1 = *param_2;
      *(int **)(iVar1 + 4) = unaff_r4;
      *unaff_r4 = iVar1;
      *param_2 = 0;
      param_2[1] = 0;
      FUN_0c1b89e8(*(undefined4 *)(unaff_r9 + 0x10));
      bVar2 = unaff_r6 != unaff_r4;
      param_2 = unaff_r4;
      unaff_r4 = (int *)unaff_r4[1];
    } while (bVar2);
  }
  return;
}


