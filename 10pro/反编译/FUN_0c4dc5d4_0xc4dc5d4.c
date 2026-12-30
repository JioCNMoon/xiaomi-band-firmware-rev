// FUN_0c4dc5d4 @ 0xc4dc5d4  (thumb)

void FUN_0c4dc5d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  int unaff_r8;
  
  if (unaff_r8 != 0) {
    *(undefined4 *)(unaff_r7 + 4) = param_3;
    if (param_1 == 0) {
      func_0x0c4c91b0();
      func_0x0c4c8960();
      func_0x0c4c8960();
      uVar2 = *(undefined4 *)(unaff_r7 + 4);
    }
    else {
      func_0x0c4c8960();
      func_0x0c4c8960(uRam20114b8c,1);
      func_0x0c4c91b0(uRam20114b88,1);
      uVar2 = *(undefined4 *)(unaff_r7 + 4);
    }
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    iVar1 = func_0x0c4c9578();
    if (iVar1 != 0) {
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 4);
      FUN_0c4d9390();
    }
  }
  FUN_0c130d20(6,0x2cbb96a0,0x2cb7aa24,0x2cd2a058);
  return;
}


