// FUN_0c623768 @ 0xc623768  (thumb)

void FUN_0c623768(void)

{
  int iVar1;
  int iVar2;
  uint *unaff_r4;
  undefined8 *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined8 *unaff_r9;
  int unaff_r10;
  undefined4 uVar3;
  undefined4 uVar5;
  undefined8 uVar4;
  
  *(undefined8 *)(unaff_r7 + 0x10) = *unaff_r6;
  uVar4 = FUN_0c6813f8();
  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar3 = (undefined4)uVar4;
  iVar1 = FUN_0c67e3cc(uVar3,uVar5,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c67e390(uVar3,uVar5,0,0);
    if (iVar1 == 0) goto LAB_0c62183e;
    iVar1 = FUN_0c67e3cc(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),0,0);
  }
  else {
    iVar1 = FUN_0c67e390(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),0,0);
  }
  if (iVar1 != 0) {
    uVar4 = fusion_center_subscribe_all
                      (uVar3,uVar5,*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14)
                      );
    iVar1 = (int)uVar4;
  }
LAB_0c62183e:
  *unaff_r9 = uVar4;
  *(undefined1 *)(unaff_r9 + 1) = 0x13;
  if (*(int *)(unaff_r7 + 0x28) != 0) {
    iVar1 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24));
    iVar2 = *unaff_r8;
    *(int *)(unaff_r7 + 0x28) = iVar1;
    unaff_r10 = iVar2 + 0x10;
  }
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r4 & 0x7f) * 4 + 0x2cd47830))
            (iVar1,unaff_r10 + ((*unaff_r4 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


