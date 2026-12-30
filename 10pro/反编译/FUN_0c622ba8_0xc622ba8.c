// FUN_0c622ba8 @ 0xc622ba8  (thumb)

void FUN_0c622ba8(undefined4 param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  
  iVar1 = *(int *)(param_3 + 4);
  *(undefined1 *)(unaff_r9 + 2) = param_4;
  *unaff_r9 = -param_2;
  iVar2 = *(int *)(unaff_r7 + 0x28);
  unaff_r9[1] = -iVar1 - (uint)(param_2 != 0);
  if (iVar2 != 0) {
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


