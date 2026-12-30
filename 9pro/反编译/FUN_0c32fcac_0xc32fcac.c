// FUN_0c32fcac @ 0xc32fcac  (thumb)

void FUN_0c32fcac(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  char unaff_r6;
  int unaff_r7;
  int in_r12;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar1 = 0x11;
  }
  else {
    iVar1 = 3;
  }
  FUN_0c32954c(unaff_r6 + '\x01',*(undefined2 *)(unaff_r4 + 4),iVar1 + unaff_r5 + in_r12,
               param_2 - unaff_r5 & 0xff);
  FUN_0c3288a6();
  FUN_0c070790(*(undefined4 *)(unaff_r7 + 0xc));
  return;
}


