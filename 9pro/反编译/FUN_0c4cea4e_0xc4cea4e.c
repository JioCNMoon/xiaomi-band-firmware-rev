// FUN_0c4cea4e @ 0xc4cea4e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4ce1fc) */
/* WARNING: Removing unreachable block (ram,0x0c4ce200) */
/* WARNING: Removing unreachable block (ram,0x0c4ce206) */
/* WARNING: Removing unreachable block (ram,0x0c4ce20c) */
/* WARNING: Removing unreachable block (ram,0x0c4ce214) */
/* WARNING: Removing unreachable block (ram,0x0c4ce21e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce222) */
/* WARNING: Removing unreachable block (ram,0x0c4ce226) */
/* WARNING: Removing unreachable block (ram,0x0c4ce22e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce232) */
/* WARNING: Removing unreachable block (ram,0x0c4ce236) */
/* WARNING: Removing unreachable block (ram,0x0c4ce24a) */
/* WARNING: Removing unreachable block (ram,0x0c4ce252) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1a4) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1aa) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1ae) */
/* WARNING: Removing unreachable block (ram,0x0c4ce254) */
/* WARNING: Removing unreachable block (ram,0x0c4ce25c) */
/* WARNING: Removing unreachable block (ram,0x0c4ce260) */
/* WARNING: Removing unreachable block (ram,0x0c4ce264) */
/* WARNING: Removing unreachable block (ram,0x0c4ce26e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce272) */
/* WARNING: Removing unreachable block (ram,0x0c4ce276) */
/* WARNING: Removing unreachable block (ram,0x0c4ce28a) */
/* WARNING: Removing unreachable block (ram,0x0c4ce292) */
/* WARNING: Removing unreachable block (ram,0x0c4ce25a) */

void FUN_0c4cea4e(void)

{
  undefined2 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  int *unaff_r5;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  uVar7 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar7) {
    draw_alipay_select_list(0x2c7b30b0,0x2c7b3468);
  }
  *(undefined1 *)(unaff_r4 + 0x521) = 0;
  uVar7 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar7) {
    draw_alipay_select_list(0x2c7b2dc0,0x2c7b33ac,0);
  }
  uVar1 = *(undefined2 *)(*unaff_r5 + 0xe);
  if ((char)unaff_r5[0x50] != '\0') {
    uVar7 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar7 < 4) {
      return;
    }
    uVar6 = 0x2c7b2cc0;
    goto code_r0x0c0ec318;
  }
  if (*(char *)((int)unaff_r5 + 0x11e) == '\0') {
    uVar7 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar7) {
      draw_alipay_select_list(0x2c7b2ce0,uVar1);
    }
    FUN_0c0ec354(unaff_r5[2]);
    piVar4 = (int *)((int *)unaff_r5[0x46])[1];
    piVar3 = (int *)unaff_r5[0x46];
    while (piVar2 = piVar4, piVar3 != unaff_r5 + 0x45) {
      if ((char)piVar3[4] != '\0') {
        if ((code *)piVar3[5] != (code *)0x0) {
          (*(code *)piVar3[5])(*(undefined2 *)(*unaff_r5 + 0xe),piVar3[3],1);
        }
        if (piVar3[3] != 0) {
          FUN_0c0e0aa0();
        }
        iVar8 = *piVar3;
        *(int *)piVar3[1] = iVar8;
        *(int *)(iVar8 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
        FUN_0c0e0aa0(piVar3);
      }
      piVar4 = (int *)piVar2[1];
      piVar3 = piVar2;
    }
    if (unaff_r5[2] == 0) {
      FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
    }
    else {
      FUN_0c03cc28();
    }
    return;
  }
  if ((char)unaff_r5[0x47] == '\0') {
    iVar8 = 0x200aef6c;
    if (*(char *)((int)unaff_r5 + 0x141) == '\0') {
      if (cRam200aef6c != '\0') {
        if (cRam200aef8c == '\0') goto LAB_0c4ce398;
        if (cRam200aefac != '\0') goto LAB_0c4ce364;
        iVar8 = 0x200aefac;
      }
    }
    else {
      if (cRam200aef7c == '\0') goto LAB_0c4ce3fa;
      if (cRam200aef9c == '\0') goto LAB_0c4ce2d6;
      if (cRam200aefbc != '\0') goto LAB_0c4ce364;
      iVar8 = 0x200aefbc;
    }
  }
  else {
    iVar8 = 0x200aefcc;
    if (*(char *)((int)unaff_r5 + 0x141) == '\0') {
      if (cRam200aefcc != '\0') {
        if (cRam200aefec != '\0') goto LAB_0c4ce364;
LAB_0c4ce398:
        iVar8 = iVar8 + 0x20;
      }
    }
    else if (cRam200aefdc == '\0') {
LAB_0c4ce3fa:
      iVar8 = iVar8 + 0x10;
    }
    else {
      if (cRam200aeffc != '\0') {
LAB_0c4ce364:
        iVar8 = FUN_0c4ca1c8(0x2c7b2bec);
        if (iVar8 == 0) {
          return;
        }
        uVar6 = 0x2c7b2c14;
        goto code_r0x0c0ec318;
      }
LAB_0c4ce2d6:
      iVar8 = iVar8 + 0x30;
    }
  }
  uVar9 = *(uint *)(iVar8 + 2);
  uVar10 = *(uint *)(iVar8 + 6);
  uVar7 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar7) {
    draw_alipay_select_list(0x2c7b2d10,uVar9 & 0xffff,uVar9 >> 0x10,uVar10 & 0xffff,uVar10 >> 0x10);
  }
  iVar5 = FUN_0c0e1012(uVar1,uVar9);
  if (iVar5 == 0) {
    *(undefined1 *)((int)unaff_r5 + 0x11f) = 0;
    *(undefined1 *)(unaff_r5 + 0x50) = 1;
    iVar5 = notification_reply_sms_data_init();
    unaff_r5[0x51] = iVar5;
    complete_page_create(unaff_r5[0x49],*(undefined2 *)(iVar8 + 10));
    uVar7 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar7 < 4) {
      return;
    }
    uVar6 = 0x2c7b2d84;
  }
  else {
    iVar8 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar8 == 0) {
      return;
    }
    uVar6 = 0x2c7b2d4c;
  }
code_r0x0c0ec318:
  FUN_0c06aeb8(6,uVar6);
  return;
}


