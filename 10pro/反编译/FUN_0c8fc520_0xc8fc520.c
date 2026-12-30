// FUN_0c8fc520 @ 0xc8fc520  (thumb)

void FUN_0c8fc520(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int unaff_r5;
  int unaff_r6;
  
  if ((param_3 & 0xfd) == 0) {
    func_0x0ca00a70(*(undefined4 *)(unaff_r5 + 0x14),*(undefined4 *)(unaff_r6 + param_4 * 0x10 + 4))
    ;
  }
  else {
    func_0x0ca00948(*(undefined4 *)(unaff_r5 + 0x14),*(undefined4 *)(unaff_r6 + param_4 * 0x10));
  }
  if (unaff_r6 != 0) {
    FUN_0c688864();
  }
  return;
}


