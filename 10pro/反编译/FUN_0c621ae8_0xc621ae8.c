// FUN_0c621ae8 @ 0xc621ae8  (thumb)

void FUN_0c621ae8(void)

{
  undefined4 *puVar1;
  int in_r3;
  undefined4 uVar2;
  int iVar3;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  char in_ZR;
  
  if ((in_ZR == '\0') ||
     (puVar1 = (undefined4 *)FUN_0c61dd08(*(undefined4 *)(unaff_r10 + in_r3 * 0x10)),
     (*(byte *)(puVar1 + 2) & 0xf) == 0)) {
    unaff_r8[4] = (int)unaff_r11;
    iVar3 = *(int *)(unaff_r7 + 0x24);
    *(int *)(iVar3 + 0xc) = unaff_r8[1];
    puVar1 = (undefined4 *)FUN_0c620228(iVar3);
    iVar3 = unaff_r8[5];
    *(int *)(unaff_r7 + 0x28) = iVar3;
  }
  else {
    uVar2 = puVar1[1];
    *unaff_r9 = *puVar1;
    unaff_r9[1] = uVar2;
    *(undefined1 *)(unaff_r9 + 2) = *(undefined1 *)(puVar1 + 2);
    iVar3 = *(int *)(unaff_r7 + 0x28);
  }
  if (iVar3 != 0) {
    puVar1 = (undefined4 *)FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24));
    iVar3 = *unaff_r8;
    *(undefined4 **)(unaff_r7 + 0x28) = puVar1;
    unaff_r10 = iVar3 + 0x10;
  }
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r11 & 0x7f) * 4 + 0x2cd47830))
            (puVar1,unaff_r10 + ((*unaff_r11 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


