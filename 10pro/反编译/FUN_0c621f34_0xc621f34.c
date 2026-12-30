// FUN_0c621f34 @ 0xc621f34  (thumb)

void FUN_0c621f34(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r5;
  uint uVar3;
  int unaff_r7;
  int *unaff_r8;
  undefined8 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar4;
  
  uVar4 = FUN_0c67de50(*unaff_r5,unaff_r5[1]);
  uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  uVar1 = (undefined4)uVar4;
  *unaff_r9 = uVar4;
  *(undefined1 *)(unaff_r9 + 1) = 0x13;
  if (*(int *)(unaff_r7 + 0x28) != 0) {
    uVar1 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24),(uint *)(unaff_r11 + 4));
    iVar2 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar1;
    unaff_r10 = iVar2 + 0x10;
  }
  uVar3 = *(uint *)(unaff_r11 + 4);
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uVar3 & 0x7f) * 4 + 0x2cd47830))
            (uVar1,unaff_r10 + ((uVar3 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


