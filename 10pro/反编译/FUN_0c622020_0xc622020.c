// FUN_0c622020 @ 0xc622020  (thumb)

void FUN_0c622020(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint unaff_r6;
  uint uVar8;
  int unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  undefined8 uVar9;
  
  uVar6 = (unaff_r6 << 8) >> 0x18;
  puVar3 = (undefined4 *)(unaff_r10 + uVar6 * 0x10);
  if (*(char *)(puVar3 + 2) != '\x03') {
    if (*(char *)(puVar3 + 2) == '\x13') {
      uVar2 = *puVar3;
      uVar4 = puVar3[1];
      *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
      uVar9 = FUN_0c685308(uVar2);
      uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar4 = (undefined4)uVar9;
      param_1 = FUN_0c67e37c(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),uVar4
                             ,uVar2);
      if (((param_1 != 0) && (param_1 = FUN_0c67e3b8(uVar4,uVar2,0,0xc3e00000), param_1 != 0)) &&
         (param_1 = FUN_0c67e390(uVar4,uVar2,0,0x43e00000), param_1 != 0)) {
        uVar9 = _fusion_center_update_device(uVar4,uVar2);
        iVar7 = (int)((ulonglong)uVar9 >> 0x20);
        param_1 = (uint)uVar9;
        uVar6 = param_1;
        goto LAB_0c62320c;
      }
    }
    iVar7 = *(int *)(unaff_r7 + 0x28);
    goto LAB_0c620ec4;
  }
  uVar6 = *(uint *)(unaff_r10 + uVar6 * 0x10);
  iVar7 = puVar3[1];
LAB_0c62320c:
  uVar8 = (unaff_r6 >> 0x18) - 0x7f;
  unaff_r11 = unaff_r11 + 1;
  uVar5 = (int)uVar8 >> 0x1f;
  if (iVar7 < 0) {
    if ((int)((iVar7 + 1) - (uint)(uVar6 < 0xffffffc1)) < 0 !=
        (SBORROW4(iVar7,-1) != SBORROW4(iVar7 + 1,(uint)(uVar6 < 0xffffffc1)))) goto LAB_0c623224;
    uVar1 = -uVar6;
    uVar8 = uVar8 >> (uVar1 & 0xff) | uVar5 << (uVar6 + 0x20 & 0xff) |
            uVar5 >> (uVar1 - 0x20 & 0xff);
    uVar5 = uVar5 >> (uVar1 & 0xff);
  }
  else if (iVar7 < (int)(uint)(uVar6 < 0x40)) {
    uVar5 = uVar5 << (uVar6 & 0xff) | uVar8 << (uVar6 - 0x20 & 0xff) |
            uVar8 >> (0x20 - uVar6 & 0xff);
    uVar8 = uVar8 << (uVar6 & 0xff);
  }
  else {
LAB_0c623224:
    uVar8 = 0;
    uVar5 = 0;
  }
  *(undefined1 *)(unaff_r9 + 2) = 3;
  *unaff_r9 = uVar8;
  unaff_r9[1] = uVar5;
  iVar7 = *(int *)(unaff_r7 + 0x28);
LAB_0c620ec4:
  if (iVar7 != 0) {
    param_1 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24),unaff_r11);
    iVar7 = *unaff_r8;
    *(uint *)(unaff_r7 + 0x28) = param_1;
    unaff_r10 = iVar7 + 0x10;
  }
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r11 & 0x7f) * 4 + 0x2cd47830))
            (param_1,unaff_r10 + ((*unaff_r11 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


