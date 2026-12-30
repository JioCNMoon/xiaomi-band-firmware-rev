// FUN_0c3501b0 @ 0xc3501b0  (thumb)

void FUN_0c3501b0(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined1 unaff_r6;
  
  *(undefined1 *)(param_4 + 5) = unaff_r6;
  *(undefined1 *)(param_3 + 5) = 0x10;
  uVar1 = (uint)bRam0000001c;
  if (param_2 <= bRam0000001c) {
    uVar1 = param_2;
  }
  *(char *)(iRam00000014 + 8) = (char)uVar1;
  if (uVar1 != 0) {
    uRam2010716c = uRam00000010 | uRam2010716c;
  }
  return;
}


