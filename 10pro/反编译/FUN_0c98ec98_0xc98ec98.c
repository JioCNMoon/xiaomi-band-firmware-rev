// FUN_0c98ec98 @ 0xc98ec98  (thumb)

void FUN_0c98ec98(void)

{
  undefined1 uVar1;
  int in_r3;
  int iVar2;
  int unaff_r5;
  int unaff_r10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    iVar2 = in_r3;
    if (unaff_r5 < in_r3) {
      iVar2 = 0;
    }
    uVar1 = (undefined1)iVar2;
    if (in_r3 <= unaff_r5) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  *(undefined1 *)(unaff_r10 + 4) = uVar1;
  return;
}


