// FUN_0c9db988 @ 0xc9db988  (thumb)

void FUN_0c9db988(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r3;
  int unaff_r5;
  ushort unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r11;
  undefined4 in_r12;
  
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  *(undefined4 *)(unaff_r7 + 4) = in_r12;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r8;
  do {
    uVar3 = FUN_0c9dc840();
    iVar4 = FUN_0c9dcacc(1);
    if (iVar4 == unaff_r11) {
      func_0x0ca00e18(uVar3);
    }
    else {
      func_0x0ca00e18(uVar3,iVar4 * unaff_r5 >> 8,0);
    }
    uVar1 = FUN_0c9dca8c(uVar3);
    iVar4 = FUN_0c9dcab4();
    iVar2 = FUN_0c9dcac0(uVar1);
    func_0x0ca003b0(uVar3,iVar4 * unaff_r5 >> 8,iVar2 * unaff_r5 >> 8);
    FUN_0c404954(*(undefined4 *)(unaff_r7 + 8));
    func_0x0ca00858(uVar3,0,9,*(undefined4 *)(unaff_r7 + 0x18));
    unaff_r6 = unaff_r6 + 1;
  } while ((uint)unaff_r6 < *(uint *)(unaff_r7 + 4));
  return;
}


