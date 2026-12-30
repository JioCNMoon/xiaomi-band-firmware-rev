// FUN_0c621acc @ 0xc621acc  (thumb)

void FUN_0c621acc(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  uint *unaff_r11;
  
  unaff_r8[4] = (int)unaff_r11;
  iVar2 = *(int *)(unaff_r7 + 0x24);
  *(int *)(iVar2 + 0xc) = unaff_r8[1];
  uVar1 = FUN_0c6202f8(iVar2);
  *(int *)(unaff_r7 + 0x28) = unaff_r8[5];
  if (*(int *)(unaff_r7 + 0x28) != 0) {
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


