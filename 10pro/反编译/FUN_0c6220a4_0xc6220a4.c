// FUN_0c6220a4 @ 0xc6220a4  (thumb)

void FUN_0c6220a4(uint param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r6;
  uint uVar6;
  int unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  char in_ZR;
  undefined8 uVar7;
  
  if (in_ZR == '\0') {
    if (param_3 == 0x13) {
      uVar1 = *param_2;
      uVar2 = param_2[1];
      *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
      uVar7 = FUN_0c685308(uVar1);
      uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar2 = (undefined4)uVar7;
      param_1 = FUN_0c67e37c(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),uVar2
                             ,uVar1);
      if (((param_1 != 0) && (param_1 = FUN_0c67e3b8(uVar2,uVar1,0,0xc3e00000), param_1 != 0)) &&
         (param_1 = FUN_0c67e390(uVar2,uVar1,0,0x43e00000), param_1 != 0)) {
        uVar7 = _fusion_center_update_device(uVar2,uVar1);
        uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
        param_1 = (uint)uVar7;
        uVar3 = param_1;
        goto LAB_0c6231a4;
      }
    }
    iVar5 = *(int *)(unaff_r7 + 0x28);
    goto LAB_0c620ec4;
  }
  uVar3 = *(uint *)(unaff_r10 + param_4 * 0x10);
  uVar4 = param_2[1];
LAB_0c6231a4:
  iVar5 = -unaff_r6;
  uVar6 = iVar5 + 0x7f;
  unaff_r11 = unaff_r11 + 1;
  if ((int)uVar6 < 0) {
    if (iVar5 + 0xbe < 0 != SCARRY4(uVar6,0x3f)) goto LAB_0c6231b6;
    uVar6 = -uVar6;
    param_1 = uVar4 >> (uVar6 - 0x20 & 0xff);
    uVar3 = uVar3 >> (uVar6 & 0xff) | uVar4 << (iVar5 + 0x9fU & 0xff) | param_1;
    uVar4 = uVar4 >> (uVar6 & 0xff);
  }
  else if ((int)uVar6 < 0x40) {
    uVar4 = uVar4 << (uVar6 & 0xff) | uVar3 << (iVar5 + 0x5fU & 0xff) |
            uVar3 >> (0x20 - uVar6 & 0xff);
    uVar3 = uVar3 << (uVar6 & 0xff);
  }
  else {
LAB_0c6231b6:
    uVar3 = 0;
    uVar4 = 0;
  }
  *unaff_r9 = uVar3;
  unaff_r9[1] = uVar4;
  *(undefined1 *)(unaff_r9 + 2) = 3;
  iVar5 = *(int *)(unaff_r7 + 0x28);
LAB_0c620ec4:
  if (iVar5 != 0) {
    param_1 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24),unaff_r11);
    iVar5 = *unaff_r8;
    *(uint *)(unaff_r7 + 0x28) = param_1;
    unaff_r10 = iVar5 + 0x10;
  }
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r11 & 0x7f) * 4 + 0x2cd47830))
            (param_1,unaff_r10 + ((*unaff_r11 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


