// FUN_0c620f28 @ 0xc620f28  (thumb)

void FUN_0c620f28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint *puVar3;
  
  puVar3 = (uint *)(unaff_r11 + (unaff_r6 >> 0xf) * -4);
  *(undefined1 *)(unaff_r9 + 0x38) = param_4;
  iVar1 = unaff_r8[5];
  *(int *)(unaff_r7 + 0x28) = iVar1;
  if (iVar1 != 0) {
    param_1 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24),puVar3);
    iVar1 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x28) = param_1;
    unaff_r10 = iVar1 + 0x10;
  }
  uVar2 = *puVar3;
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uVar2 & 0x7f) * 4 + 0x2cd47830))
            (param_1,unaff_r10 + ((uVar2 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


