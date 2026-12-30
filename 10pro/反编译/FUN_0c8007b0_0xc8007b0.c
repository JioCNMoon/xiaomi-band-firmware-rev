// FUN_0c8007b0 @ 0xc8007b0  (thumb)

void FUN_0c8007b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *unaff_r7;
  int unaff_r8;
  
  if (param_1 != 0) {
    uVar1 = FUN_0c7f833c();
    *unaff_r7 = 0;
    *(undefined4 *)(unaff_r8 + 4) = 0;
    *(undefined4 *)(unaff_r8 + 8) = 0;
    iVar2 = FUN_0c7d6d04();
    if (iVar2 != 0) {
      FUN_0c15d974();
      detail_refresh();
    }
    FUN_0c7e2fe4(uVar1);
    if ((int)((uint)(byte)*unaff_r7 << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[2],*unaff_r7 & 0xfffffffe);
    }
    FUN_0c7d63f8();
    return;
  }
  FUN_0c85475c(1,0x2cc9a1f4,0x2cc9a1d4,0x77);
  return;
}


