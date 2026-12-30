// FUN_0c0cb7d0 @ 0xc0cb7d0  (thumb)

void FUN_0c0cb7d0(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  uint unaff_r6;
  
  while( true ) {
    while( true ) {
      param_1 = (int)param_1 >> 1;
      if (param_1 == 0) break;
      iVar1 = *unaff_r4 + unaff_r4[2];
      unaff_r4[8] = unaff_r4[4];
      iVar2 = unaff_r4[4] + unaff_r4[2];
      unaff_r4[4] = iVar2 + iVar1 >> 2;
      unaff_r4[2] = iVar1 >> 1;
      unaff_r4[9] = unaff_r4[5];
      iVar1 = unaff_r4[1] + unaff_r4[3];
      iVar3 = unaff_r4[5] + unaff_r4[3];
      unaff_r4[6] = iVar2 >> 1;
      unaff_r4[7] = iVar3 >> 1;
      unaff_r4[5] = iVar3 + iVar1 >> 2;
      unaff_r4[3] = iVar1 >> 1;
      unaff_r4 = unaff_r4 + 4;
    }
    FUN_0c0cb500();
    unaff_r6 = unaff_r6 - 1;
    unaff_r4 = unaff_r4 + -4;
    if (unaff_r6 == 0) break;
    param_1 = -unaff_r6 & unaff_r6;
  }
  return;
}


