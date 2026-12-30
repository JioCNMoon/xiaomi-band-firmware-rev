// FUN_0c622114 @ 0xc622114  (thumb)

void FUN_0c622114(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  undefined8 uVar8;
  
  iVar1 = (unaff_r6 >> 0x18) * 0x10;
  uVar7 = *(uint *)(*(int *)(unaff_r7 + 0x20) + iVar1);
  uVar6 = *(uint *)(*(int *)(unaff_r7 + 0x20) + (unaff_r6 >> 0x18) * 0x10 + 4);
  if (*(char *)(param_2 + 2) == '\x03') {
    uVar4 = *(uint *)(unaff_r10 + param_4 * 0x10);
    uVar8 = CONCAT44(param_2[1],iVar1);
LAB_0c623186:
    iVar1 = (int)uVar8;
    *(undefined1 *)(unaff_r9 + 2) = 3;
    *unaff_r9 = uVar7 ^ uVar4;
    unaff_r9[1] = uVar6 ^ (uint)((ulonglong)uVar8 >> 0x20);
    iVar5 = *(int *)(unaff_r7 + 0x28);
    unaff_r11 = unaff_r11 + 1;
  }
  else {
    if (*(char *)(param_2 + 2) == '\x13') {
      uVar2 = *param_2;
      uVar3 = param_2[1];
      *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
      uVar8 = FUN_0c685308(uVar2);
      uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined8 *)(unaff_r7 + 0x10) = uVar8;
      iVar1 = FUN_0c67e37c(uVar2,*(undefined4 *)(unaff_r7 + 0x14),(int)uVar8,
                           (int)((ulonglong)uVar8 >> 0x20));
      if (((iVar1 != 0) &&
          (iVar1 = FUN_0c67e3b8(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),0,
                                0xc3e00000), iVar1 != 0)) &&
         (iVar1 = FUN_0c67e390(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),0,
                               0x43e00000), iVar1 != 0)) {
        uVar8 = _fusion_center_update_device
                          (*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
        uVar4 = (uint)uVar8;
        goto LAB_0c623186;
      }
    }
    iVar5 = *(int *)(unaff_r7 + 0x28);
  }
  if (iVar5 != 0) {
    iVar1 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24),unaff_r11);
    iVar5 = *unaff_r8;
    *(int *)(unaff_r7 + 0x28) = iVar1;
    unaff_r10 = iVar5 + 0x10;
  }
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r11 & 0x7f) * 4 + 0x2cd47830))
            (iVar1,unaff_r10 + ((*unaff_r11 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


