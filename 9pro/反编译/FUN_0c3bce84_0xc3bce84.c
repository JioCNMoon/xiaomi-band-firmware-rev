// FUN_0c3bce84 @ 0xc3bce84  (thumb)

void FUN_0c3bce84(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r6;
  
  if (param_4 < param_3) {
    bVar1 = 1;
  }
  else if (unaff_r6 < param_2) {
    bVar1 = 1;
  }
  else {
    bVar1 = 0;
  }
  *(byte *)(unaff_r4 + 0x10) = *(byte *)(unaff_r4 + 0x10) & 0xfe | bVar1;
  *(undefined2 *)(unaff_r4 + 0xc) = 0x100;
  return;
}


