// FUN_0c5a9c48 @ 0xc5a9c48  (thumb)

void FUN_0c5a9c48(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int in_r3;
  char *unaff_r4;
  int unaff_r7;
  bool bVar2;
  ulonglong uVar3;
  
  bVar2 = in_r3 != 0xc;
  if (bVar2) {
    in_r3 = in_r3 + -0xc;
  }
  if (bVar2) {
    *(int *)(unaff_r7 + 0x24) = in_r3;
  }
  uVar1 = FUN_0c125c54(0x2cbe6d98,0x2cbe6d7c);
  FUN_0c12a8bc(unaff_r7 + 0xe0,0x400,uVar1,*(undefined4 *)(unaff_r7 + 0x24));
  func_0x0c4c9520(unaff_r7 + 0x88,0,0x58);
  if (*unaff_r4 == '\x03') {
    uRam2011fa18 = FUN_0c125c38(0x2cbe6d24);
    uVar3 = FUN_0c9da774(5,0);
    uVar1 = (undefined4)(uVar3 >> 0x20);
  }
  else {
    if (*unaff_r4 == '\x04') {
      uRam2011fa18 = FUN_0c125c38(0x2cbe6d34);
    }
    else {
      FUN_0c130d20(3,0x2cbe6f18,0x2cb8d474,0x2cd3e16c);
    }
    if (*unaff_r4 == '\x03') {
      uVar3 = FUN_0c125c38(0x2cbe6d24);
    }
    else {
      if (*unaff_r4 == '\x04') {
        uRam2011fa18 = FUN_0c125c38(0x2cbe6d34);
        uVar3 = FUN_0c9da774(5,1,0);
        uVar1 = (undefined4)(uVar3 >> 0x20);
        goto LAB_0c5a9b82;
      }
      FUN_0c130d20(3,0x2cbe6f18,0x2cb8d474,0x2cd3e16c);
      uVar3 = CONCAT44(extraout_r1,uRam2011fa18);
    }
    uRam2011fa18 = (undefined4)uVar3;
    uVar3 = uVar3 & 0xffffffff00000000;
    uVar1 = 0;
  }
LAB_0c5a9b82:
  FUN_0c9da790(unaff_r7 + 0x88,(int)(uVar3 >> 0x20),(int)uVar3,uVar1);
  FUN_0c9da7c0(unaff_r7 + 0x88,unaff_r7 + 0x48);
  FUN_0c9da7d0(unaff_r7 + 0x88,unaff_r7 + 0xe0);
  FUN_0c9da7e0(unaff_r7 + 0x88,0x2cbd995c);
  FUN_0c9da7f0(unaff_r7 + 0x88,0x2cbe6f5c);
  FUN_0c9da7b0(unaff_r7 + 0x88,uRam2011fa18);
  *(undefined2 *)(unaff_r7 + 4) = 0x3645;
  *(undefined1 *)(unaff_r7 + 6) = 0xfc;
  FUN_0c9da840(unaff_r7 + 0x88,*(undefined4 *)(unaff_r7 + 4));
  FUN_0c9da878(unaff_r7 + 0x88,&UNK_0c6696c5);
  FUN_0c9da888(unaff_r7 + 0x88,&UNK_0c669331);
  FUN_0c9da810(unaff_r7 + 0x88,&UNK_0c669359);
  FUN_0c9da820(unaff_r7 + 0x88,1);
  FUN_0c9da858(unaff_r7 + 0x88);
  FUN_0c9da898(unaff_r7 + 0x88);
  circlularInOut(0x2cbe6f88,8);
  return;
}


