// FUN_0c344cf4 @ 0xc344cf4  (thumb)

int FUN_0c344cf4(void)

{
  int iVar1;
  undefined2 in_r3;
  undefined4 uVar2;
  int unaff_r4;
  undefined2 unaff_r6;
  int unaff_r7;
  undefined2 unaff_r8;
  undefined2 unaff_r9;
  
  *(undefined2 *)(unaff_r4 + 0xe) = in_r3;
  *(short *)(unaff_r4 + 0x10) = (short)*(undefined4 *)(unaff_r7 + 0x24);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined2 *)(unaff_r4 + 10) = unaff_r9;
  *(undefined2 *)(unaff_r4 + 8) = unaff_r8;
  *(undefined2 *)(unaff_r4 + 0xc) = unaff_r6;
  *(short *)(unaff_r4 + 0x12) = (short)uVar2;
  iVar1 = FUN_0c323de0(&UNK_0c3ad6a1);
  if (iVar1 != 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c70048e,1);
    }
    iVar1 = -1;
  }
  return iVar1;
}


