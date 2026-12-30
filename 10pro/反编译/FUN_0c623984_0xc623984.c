// FUN_0c623984 @ 0xc623984  (thumb)

void FUN_0c623984(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  undefined8 uVar3;
  
  if (in_r3 == 3) {
    uVar3 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
  }
  else {
    uVar3 = *(undefined8 *)(unaff_r7 + 0x38);
  }
  iVar1 = FUN_0c67e3cc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0);
  if (iVar1 == 0) {
    if ((int)(uint)(*(int *)(unaff_r7 + 0x18) == 0) <= unaff_r5) goto LAB_0c622984;
    uVar3 = FUN_0c67e7f8(*(undefined4 *)(unaff_r7 + 0x10),*(int *)(unaff_r7 + 8) + -0x80000000,
                         -*(int *)(unaff_r7 + 0x18),
                         -unaff_r5 - (uint)(*(int *)(unaff_r7 + 0x18) != 0));
  }
  else {
    if (unaff_r5 < 0) {
LAB_0c622984:
      iVar2 = *(int *)(unaff_r7 + 0x28);
      unaff_r11 = unaff_r11 + (unaff_r6 >> 0xf) + 1;
      goto LAB_0c620ec4;
    }
    uVar3 = FUN_0c67e7f8(-1 - *(int *)(unaff_r7 + 0x10),0x7fffffff - *(int *)(unaff_r7 + 8),
                         *(undefined4 *)(unaff_r7 + 0x18));
  }
  iVar1 = (int)uVar3;
  *(undefined8 *)(unaff_r9 + 0x10) = uVar3;
  *(undefined1 *)(unaff_r9 + 0x18) = 3;
  iVar2 = *(int *)(unaff_r7 + 0x28);
LAB_0c620ec4:
  if (iVar2 != 0) {
    iVar1 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24),unaff_r11);
    iVar2 = *unaff_r8;
    *(int *)(unaff_r7 + 0x28) = iVar1;
    unaff_r10 = iVar2 + 0x10;
  }
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r11 & 0x7f) * 4 + 0x2cd47830))
            (iVar1,unaff_r10 + ((*unaff_r11 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


