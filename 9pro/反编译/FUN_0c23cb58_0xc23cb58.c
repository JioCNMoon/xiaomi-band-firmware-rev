// FUN_0c23cb58 @ 0xc23cb58  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c23cb58(void)

{
  int in_r3;
  int iVar1;
  undefined1 unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  if (in_r3 == 1) {
    FUN_0c06b0e8(6,0x2c6a7429,0x2c6a5183,_FUN_0c23cbcc);
    FUN_0c464c38();
  }
  else {
    if (in_r3 != 2) {
      func_0x0c4349c0(unaff_r7 + 4,0,0x2c);
      *(undefined4 *)(unaff_r7 + 8) = 0x280001;
      FUN_0c3ca7b4(unaff_r7 + 4);
      return;
    }
    FUN_0c06b0e8(6,0x2c6a7446,0x2c6a5183,_FUN_0c23cbcc);
    if ((*(int *)*unaff_r5 == 0) || (iVar1 = ((int *)*unaff_r5)[1], iVar1 == 0)) {
      FUN_0c06b0e8(6,0x2c63b1de,0x2c6a5183,_FUN_0c23cbcc);
      return;
    }
    FUN_0c237d10(*(undefined4 *)(iVar1 + 4));
  }
  *(undefined1 *)(*unaff_r5 + 0x1c) = unaff_r4;
  return;
}


