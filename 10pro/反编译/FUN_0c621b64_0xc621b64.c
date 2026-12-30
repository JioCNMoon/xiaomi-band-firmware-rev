// FUN_0c621b64 @ 0xc621b64  (thumb)

void FUN_0c621b64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  
  *(undefined1 *)(unaff_r9 + 8) = param_4;
  if (*(int *)(unaff_r7 + 0x28) != 0) {
    param_1 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24));
    iVar1 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x28) = param_1;
    unaff_r10 = iVar1 + 0x10;
  }
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r11 & 0x7f) * 4 + 0x2cd47830))
            (param_1,unaff_r10 + ((*unaff_r11 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


