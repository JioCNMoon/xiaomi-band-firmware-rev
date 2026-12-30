// FUN_0c29272c @ 0xc29272c  (thumb)

void FUN_0c29272c(int *param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  if (*param_1 == 0x2c68da38) {
    unaff_r5 = 0;
  }
  FUN_0c1b9f2c(uRam200bf388,unaff_r7 + 4);
  if (unaff_r6 == 4) {
    iVar1 = *(int *)(unaff_r4 + 4);
    if (iVar1 == 0x2841) {
      iVar1 = 3;
    }
    else if (iVar1 == 0x2842) {
      if (unaff_r5 < *(short *)(unaff_r7 + 6)) {
        iVar1 = (uint)(unaff_r5 + 99 < (int)*(short *)(unaff_r7 + 6)) << 1;
      }
      else {
        iVar1 = 2;
      }
    }
    else if (iVar1 == 0x2811) {
      if (unaff_r5 < *(short *)(unaff_r7 + 6)) {
        if (unaff_r5 + 99 < (int)*(short *)(unaff_r7 + 6)) {
          iVar1 = 1;
        }
        else {
          iVar1 = 0;
        }
      }
      else {
        iVar1 = 1;
      }
    }
    else {
      iVar1 = 0;
    }
    FUN_0c3ba874(unaff_r7 + 0xc);
    *(undefined2 *)(unaff_r7 + 0x10) = 0x33;
    func_0x0c4349c0(unaff_r7 + 0x2c,0);
    *(undefined2 *)(unaff_r7 + 0x32) = 0x21;
    *(undefined **)(unaff_r7 + 0x40) = &UNK_0c43b139;
    *(int *)(unaff_r7 + 0x38) = iVar1;
    *(undefined **)(unaff_r7 + 0x4c) = &UNK_0c43b1dd;
    *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0xc;
    FUN_0c3ca7b4(unaff_r7 + 0x2c);
    iVar1 = iRam200a1d40;
    *(undefined2 *)(unaff_r7 + 8) = 0xa3;
    *(short *)(unaff_r7 + 10) = (short)unaff_r5 + 0x32;
    (**(code **)(iVar1 + 0x2c))(0x100000,*(undefined4 *)(unaff_r7 + 8));
  }
  return;
}


