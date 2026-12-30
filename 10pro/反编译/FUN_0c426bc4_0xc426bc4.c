// FUN_0c426bc4 @ 0xc426bc4  (thumb)

void FUN_0c426bc4(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  
  param_2 = param_2 + -0x1c;
  if ((int)(unaff_r4 ^ unaff_r5) < 0xba) {
    *(short *)((unaff_r4 ^ unaff_r5) + 0x3a) = (short)param_1;
    FUN_0c130d20(6,0x2cb9376c,0x2cb9406c,0x2cd1dc34);
    if (param_2 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1dc34,0x2cbcd084);
      return;
    }
    uRam2010eb5c = param_3;
    iRam2010eb60 = param_2;
    FUN_0c426858();
    return;
  }
  iVar3 = in_r12 + ((param_1 - (param_1 >> 8)) - (uint)(0xb8 >= unaff_r4) >> 8) +
                   (uint)(0xb8 < unaff_r4);
  if (iVar3 != 0) {
    *(short *)(unaff_r4 + 0x3a) = (short)iVar3;
    if (param_2 == 0x12) {
      FUN_0c426858();
      return;
    }
    return;
  }
  func_0x0c4c8ef0();
  uVar1 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar1,0x2010cef8,0x66,0);
  *(undefined2 *)(unaff_r7 + 0xf8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0xfa) = 0xff;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0xf8),0);
  func_0x0c4c8420(uVar1,0x108);
  func_0x0c4c9490(uVar1,*(undefined4 *)(unaff_r6 + 0xe0));
  func_0x0c4c8bf8(uVar1,0);
  uVar2 = func_0x0c4c9448();
  *(undefined4 *)(unaff_r7 + 0x150) = uVar2;
  func_0x0c4c8ef0(uVar1);
  func_0x0c4c8090(uVar1);
  return;
}


