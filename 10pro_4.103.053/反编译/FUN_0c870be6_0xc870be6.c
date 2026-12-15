// FUN_0c870be6 @ 0xc870be6  (thumb)

int FUN_0c870be6(void)

{
  int unaff_r4;
  undefined1 auStack_18 [8];
  
  if (unaff_r4 == 0) {
    register0x00000054 = (BADSPACEBASE *)auStack_18;
    unaff_r4 = func_0x0c596660(8);
    if (unaff_r4 != 0) {
      func_0x0c595e00(unaff_r4,0,8);
      return unaff_r4;
    }
  }
  *(undefined4 *)register0x00000054 = 0x2cdf9e14;
  FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc4b99c);
  return unaff_r4;
}


