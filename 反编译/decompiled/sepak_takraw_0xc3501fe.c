/* sepak_takraw @ 0xc3501fe */

void sepak_takraw(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined1 unaff_r4;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 + 3) = unaff_r4;
  *(char *)(param_4 + 5) = (char)unaff_r6;
  *(undefined1 *)(param_3 + 5) = 0x10;
  uVar1 = (uint)bRam0000001c;
  if (param_2 <= bRam0000001c) {
    uVar1 = param_2;
  }
  *(char *)(iRam00000014 + 8) = (char)uVar1;
  if (uVar1 != 0) {
    *puRam0c350234 = uRam00000010 | *puRam0c350234;
  }
  return;
}

