// FUN_0c6223b4 @ 0xc6223b4  (thumb)

void FUN_0c6223b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  uint *unaff_r11;
  uint uStack00000000;
  uint uStack00000008;
  
  *(undefined4 *)(param_1 + 0xc) = param_4;
  uStack00000008 = unaff_r6 >> 0x18;
  uStack00000000 = (unaff_r6 << 0x10) >> 0x1f;
  uVar1 = FUN_0c61ecd4();
  iVar2 = unaff_r8[5];
  *(int *)(unaff_r7 + 0x28) = iVar2;
  if (iVar2 != 0) {
    uVar1 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24));
    iVar2 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar1;
    unaff_r10 = iVar2 + 0x10;
  }
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r11 & 0x7f) * 4 + 0x2cd47830))
            (uVar1,unaff_r10 + ((*unaff_r11 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


