// FUN_0c66c150 @ 0xc66c150  (thumb)

void FUN_0c66c150(undefined4 param_1,int param_2,undefined1 param_3,int param_4)

{
  undefined1 uVar1;
  code *unaff_r4;
  int unaff_r7;
  
  uVar1 = *(undefined1 *)(param_4 + 4);
  *(char *)(unaff_r7 + 4) = (char)param_2;
  if (param_2 == 0) {
    *(undefined1 *)(unaff_r7 + 5) = uVar1;
  }
  else {
    *(undefined1 *)(unaff_r7 + 5) = param_3;
  }
  if (unaff_r4 != (code *)0x0) {
    (*unaff_r4)(0x5004,unaff_r7 + 4);
  }
  return;
}


