// FUN_0c23c2c8 @ 0xc23c2c8  (thumb)

int FUN_0c23c2c8(undefined4 param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  *(int *)(unaff_r4 + 0x10) = param_2;
  *(int *)(unaff_r4 + 0x14) = param_3 + unaff_r6;
  *(int *)(unaff_r4 + 0x18) = unaff_r5;
  if (unaff_r5 == 0) {
    if (param_2 != 0) {
      *(undefined1 *)(unaff_r4 + 0xc) = param_4;
      return 0;
    }
    iVar1 = FUN_0c2315a4();
    if (iVar1 != 0) {
      if (*(int *)(unaff_r4 + 0x2c) == 0) {
        FUN_0c23f74c();
      }
      else {
        FUN_0c23f74c();
      }
      iVar1 = 0x3d;
    }
  }
  else {
    FUN_0c2315a4();
    iVar1 = 0x17;
  }
  *(undefined1 *)(unaff_r4 + 0xc) = 0;
  return iVar1;
}


