// FUN_0c621404 @ 0xc621404  (thumb)

void FUN_0c621404(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  undefined8 uVar5;
  
  uVar2 = ((uint)(unaff_r6 << 8) >> 0x18) - 0x7f;
  if ((char)unaff_r9[2] == '\x03') {
    if ((uint)(unaff_r6 << 0x10) >> 0x1f ==
        (uint)(unaff_r9[1] == (int)uVar2 >> 0x1f && *unaff_r9 == uVar2)) goto LAB_0c622ae2;
  }
  else {
    if ((char)unaff_r9[2] == '\x13') {
      uVar5 = FUN_0c67ddd8();
      uVar2 = FUN_0c67e37c(*unaff_r9,unaff_r9[1],(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      uVar4 = uVar2;
      if (uVar2 != 0) {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 0;
    }
    if ((uint)(unaff_r6 << 0x10) >> 0x1f == uVar4) {
LAB_0c622ae2:
      uVar4 = *unaff_r11;
      *(int *)(unaff_r7 + 0x28) = unaff_r8[5];
      iVar3 = *(int *)(unaff_r7 + 0x28);
      iVar1 = ((uVar4 >> 7) - 0xfffffe) * 4;
      goto LAB_0c620ec4;
    }
  }
  iVar3 = *(int *)(unaff_r7 + 0x28);
  iVar1 = 4;
LAB_0c620ec4:
  if (iVar3 != 0) {
    uVar2 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24),(uint *)((int)unaff_r11 + iVar1));
    iVar3 = *unaff_r8;
    *(uint *)(unaff_r7 + 0x28) = uVar2;
    unaff_r10 = iVar3 + 0x10;
  }
  uVar4 = *(uint *)((int)unaff_r11 + iVar1);
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uVar4 & 0x7f) * 4 + 0x2cd47830))
            (uVar2,unaff_r10 + ((uVar4 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


