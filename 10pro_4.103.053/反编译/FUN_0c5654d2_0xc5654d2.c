// FUN_0c5654d2 @ 0xc5654d2  (thumb)

void FUN_0c5654d2(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 ***param_4)

{
  int iVar1;
  undefined4 **ppuStack_18;
  undefined4 **ppuStack_14;
  undefined4 **ppuStack_10;
  undefined4 **ppuStack_c;
  
  ppuStack_18 = param_4;
  ppuStack_14 = param_4;
  ppuStack_10 = param_4;
  ppuStack_c = param_4;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (param_1[1] != 0) {
      iVar1 = param_1[1];
    }
    FUN_0ca46938(&ppuStack_14,0xb,0x2cc355d4,iVar1);
    ppuStack_18 = &ppuStack_14;
  }
  FUN_0c561a7c(0x2cc2f81c,0xc5651d1,&ppuStack_18,0);
  return;
}


