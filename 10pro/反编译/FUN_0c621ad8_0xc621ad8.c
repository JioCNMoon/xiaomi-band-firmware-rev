// FUN_0c621ad8 @ 0xc621ad8  (thumb)

void FUN_0c621ad8(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_r3;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  
  iVar5 = unaff_r10 + in_r3 * 0x10;
  iVar1 = *(int *)(unaff_r7 + 0x20);
  if ((*(char *)(iVar5 + 8) == 'E') &&
     (puVar2 = (undefined4 *)
               FUN_0c61dd08(*(undefined4 *)(unaff_r10 + in_r3 * 0x10),
                            *(undefined4 *)(iVar1 + (unaff_r6 >> 0x18) * 0x10)),
     (*(byte *)(puVar2 + 2) & 0xf) != 0)) {
    uVar3 = puVar2[1];
    *unaff_r9 = *puVar2;
    unaff_r9[1] = uVar3;
    *(undefined1 *)(unaff_r9 + 2) = *(undefined1 *)(puVar2 + 2);
    iVar1 = *(int *)(unaff_r7 + 0x28);
  }
  else {
    unaff_r8[4] = (int)unaff_r11;
    iVar4 = *(int *)(unaff_r7 + 0x24);
    *(int *)(iVar4 + 0xc) = unaff_r8[1];
    puVar2 = (undefined4 *)FUN_0c620228(iVar4,iVar5,iVar1 + (unaff_r6 >> 0x18) * 0x10);
    iVar1 = unaff_r8[5];
    *(int *)(unaff_r7 + 0x28) = iVar1;
  }
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24));
    iVar1 = *unaff_r8;
    *(undefined4 **)(unaff_r7 + 0x28) = puVar2;
    unaff_r10 = iVar1 + 0x10;
  }
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r11 & 0x7f) * 4 + 0x2cd47830))
            (puVar2,unaff_r10 + ((*unaff_r11 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


