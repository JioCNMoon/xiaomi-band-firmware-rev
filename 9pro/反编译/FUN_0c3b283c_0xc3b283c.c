// FUN_0c3b283c @ 0xc3b283c  (thumb)

undefined4 FUN_0c3b283c(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *unaff_r4;
  byte *unaff_r7;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x16;
  }
  else {
    (**(code **)(*param_1 + 0x68))(param_1,0x2c7463ec);
    uVar1 = 0;
    if (*unaff_r7 < 2) {
      uVar2 = *(undefined4 *)(unaff_r7 + 4);
      *unaff_r4 = 0;
      *(undefined4 *)(unaff_r4 + 4) = uVar2;
    }
  }
  return uVar1;
}


