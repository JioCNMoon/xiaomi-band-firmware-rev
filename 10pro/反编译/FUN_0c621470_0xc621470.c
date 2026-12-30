// FUN_0c621470 @ 0xc621470  (thumb)

void FUN_0c621470(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  uint *unaff_r11;
  
  iVar1 = *(int *)(unaff_r7 + 0x24);
  unaff_r8[4] = (int)unaff_r11;
  *(int *)(iVar1 + 0xc) = unaff_r8[1];
  uVar2 = FUN_0c61f064();
  iVar1 = unaff_r8[5];
  *(int *)(unaff_r7 + 0x28) = iVar1;
  if (iVar1 != 0) {
    uVar2 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24));
    iVar1 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
    unaff_r10 = iVar1 + 0x10;
  }
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r11 & 0x7f) * 4 + 0x2cd47830))
            (uVar2,unaff_r10 + ((*unaff_r11 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


