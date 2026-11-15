//  @ 0xc2eeec4  (thumb)

void FUN_0c2eeec4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int iVar2;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      iVar2 = *(int *)(unaff_r5 + 8);
      func_0x0c1d7ece(0x200acdc4,unaff_r4);
      if ((code *)unaff_r4[4] != (code *)0x0) {
        (*(code *)unaff_r4[4])(unaff_r4,unaff_r4[6],unaff_r4[1]);
      }
      if (unaff_r4[6] != 0) {
        func_0x0c47454c(&UNK_0c242835);
      }
      func_0x0c1d8498(unaff_r4);
      iVar1 = *(int *)(unaff_r5 + 8);
      if (((iVar1 != 0) && (iVar1 != iVar2)) && (*(int *)(iVar1 + 0x18) != 0)) {
        func_0x0c1bbaba(*(int *)(iVar1 + 0x18),1);
      }
      return;
    }
    unaff_r4 = *(int **)((int)unaff_r4 + param_4);
    if (unaff_r4 == (int *)0x0) break;
    in_ZR = param_1 == *unaff_r4;
  }
  return;
}


