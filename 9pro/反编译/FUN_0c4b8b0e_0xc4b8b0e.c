// FUN_0c4b8b0e @ 0xc4b8b0e  (thumb)

void FUN_0c4b8b0e(int *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if (*param_2 <= uVar1) break;
    FUN_0c4b8afc(*param_1 + uVar1 * 8);
    uVar1 = uVar1 + 1;
  }
  if (*param_1 != 0) {
    FUN_0c4b796c();
    *param_1 = 0;
  }
  return;
}


