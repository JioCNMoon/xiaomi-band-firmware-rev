// FUN_0c6214e8 @ 0xc6214e8  (thumb)

void FUN_0c6214e8(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  uint uVar3;
  int *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int *piVar4;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint *puVar5;
  
  *(undefined4 *)(unaff_r7 + 8) = unaff_r8;
  iVar1 = param_1;
  do {
    while( true ) {
      if (*(char *)(unaff_r4 + 4) == '\0') {
        iVar2 = *(int *)(unaff_r11 + (uint)*(byte *)(unaff_r4 + 5) * 4);
      }
      else {
        iVar1 = FUN_0c614534(*(undefined4 *)(unaff_r7 + 0x24),
                             unaff_r10 + (uint)*(byte *)(unaff_r4 + 5) * 0x10);
        iVar2 = iVar1;
      }
      unaff_r6 = unaff_r6 + 1;
      *unaff_r6 = iVar2;
      if (((int)((uint)*(byte *)(param_1 + 5) << 0x1a) < 0) && ((*(byte *)(iVar2 + 5) & 0x18) != 0))
      break;
      unaff_r5 = unaff_r5 + 1;
      unaff_r4 = unaff_r4 + 8;
      if (unaff_r9 == unaff_r5) goto LAB_0c622632;
    }
    unaff_r5 = unaff_r5 + 1;
    iVar1 = FUN_0c616200(*(undefined4 *)(unaff_r7 + 0x24),param_1);
    unaff_r4 = unaff_r4 + 8;
  } while (unaff_r9 != unaff_r5);
LAB_0c622632:
  puVar5 = *(uint **)(unaff_r7 + 0x18);
  piVar4 = *(int **)(unaff_r7 + 8);
  if (*(int *)(*(int *)(*(int *)(unaff_r7 + 0x24) + 0x10) + 0xc) < 1) {
    iVar2 = *(int *)(unaff_r7 + 0x28);
  }
  else {
    iVar1 = *(int *)(unaff_r7 + 0x24);
    *(int *)(iVar1 + 0xc) = *(int *)(unaff_r7 + 0x10) + 0x10;
    iVar1 = FUN_0c6165e4(iVar1);
    *(int *)(unaff_r7 + 0x28) = piVar4[5];
    iVar2 = *(int *)(unaff_r7 + 0x28);
  }
  if (iVar2 != 0) {
    iVar1 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24),puVar5);
    iVar2 = *piVar4;
    *(int *)(unaff_r7 + 0x28) = iVar1;
    unaff_r10 = iVar2 + 0x10;
  }
  uVar3 = *puVar5;
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uVar3 & 0x7f) * 4 + 0x2cd47830))
            (iVar1,unaff_r10 + ((uVar3 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


