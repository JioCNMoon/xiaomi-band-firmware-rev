// FUN_0c280e90 @ 0xc280e90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c280e90(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *unaff_r4;
  int unaff_r7;
  short unaff_r8;
  int unaff_r10;
  int unaff_r11;
  
  while( true ) {
    if (param_3 < param_4) {
      param_1 = -param_1;
    }
    uVar2 = FUN_0c27c288(unaff_r4 + 0x70,*(undefined4 *)(unaff_r7 + 0x18));
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
    *(int *)(unaff_r7 + 4) = (int)(short)param_1;
    FUN_0c3c3d90();
    unaff_r10 = unaff_r10 + *(int *)(unaff_r7 + 0x18);
    FUN_0c3c3d90();
    if ((unaff_r8 < 5) || (*(int *)(unaff_r7 + 8) == *(int *)(unaff_r7 + 0x10))) {
      FUN_0c06b0e8(6,_FUN_0c280f30,0x2c6bf31a,0x2c6bfe48);
    }
    unaff_r8 = unaff_r8 + 1;
    iVar1 = *(int *)(unaff_r7 + 0x2c);
    if (*(int *)(unaff_r7 + 0x2c) < param_1) {
      iVar1 = param_1;
    }
    if (param_1 <= unaff_r11) {
      unaff_r11 = param_1;
    }
    *(int *)(unaff_r7 + 0x2c) = iVar1;
    *(int *)(unaff_r7 + 0x10) = (int)unaff_r8;
    if (*(int *)(unaff_r7 + 0x14) <= (int)unaff_r8) break;
    *(uint *)(unaff_r7 + 0x18) = (uint)(byte)unaff_r8;
    param_1 = FUN_0c27c288();
    param_3 = *(int *)(unaff_r7 + 0x24);
    param_4 = *(int *)(unaff_r7 + 0x28);
  }
  iVar1 = FUN_0c1ba780();
  FUN_0c06b0e8(6,0x2c6bf52a,0x2c6bf31a,0x2c6bfe48);
  FUN_0c3be5f2();
  if ((*(int *)(unaff_r7 + 0x1c) != unaff_r10) && (*(int *)(unaff_r7 + 0x20) != 0)) {
    if ((*(int *)(unaff_r7 + 0x28) <= *(int *)(unaff_r7 + 0x24)) &&
       (iVar1 < *(int *)(unaff_r7 + 0x1c) - unaff_r10)) {
      FUN_0c3be588();
      FUN_0c3c3d90();
    }
    FUN_0c06b0e8(4,0x2c6bf5a7,0x2c6bf31a,0x2c6bfe48);
  }
  FUN_0c1bafe2();
  FUN_0c27ab78();
  FUN_0c0645e0(0x2c6bf4d6);
  if (*unaff_r4 == '\x0f') {
    uVar2 = 0x2c6bf5d4;
  }
  else {
    if (*unaff_r4 != '\r') goto LAB_0c280e50;
    uVar2 = 0x2c6bf9b3;
  }
  FUN_0c0645e0(uVar2);
LAB_0c280e50:
  FUN_0c280984();
  FUN_0c06b0e8(6,0x2c6bf5df,0x2c6bf31a,0x2c6bffd4);
  return;
}


