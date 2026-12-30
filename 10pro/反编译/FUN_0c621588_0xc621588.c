// FUN_0c621588 @ 0xc621588  (thumb)

void FUN_0c621588(void)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined8 *unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  undefined8 uVar3;
  
  uVar3 = FUN_0c67ddd8((unaff_r6 >> 0xf) - 0xffff);
  uVar1 = (undefined4)uVar3;
  *(undefined1 *)(unaff_r9 + 1) = 0x13;
  iVar2 = *(int *)(unaff_r7 + 0x28);
  *unaff_r9 = uVar3;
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


