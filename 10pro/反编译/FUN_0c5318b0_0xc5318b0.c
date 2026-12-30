// FUN_0c5318b0 @ 0xc5318b0  (thumb)

void FUN_0c5318b0(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar2;
  
  while (param_1 != 0) {
    *(int *)(unaff_r4 + 4) = unaff_r6;
    FUN_0c5317e0();
    param_1 = func_0x0c4c84f8();
    unaff_r6 = unaff_r6 + -1;
    unaff_r4 = param_1;
  }
  iVar2 = *(int *)(*(int *)(unaff_r5 + 0x40) + 4);
  while( true ) {
    iVar1 = func_0x0c4c8810();
    iVar2 = iVar2 + 1;
    if (iVar1 == 0) break;
    *(int *)(iVar1 + 4) = iVar2;
    FUN_0c5317e0();
  }
  return;
}


