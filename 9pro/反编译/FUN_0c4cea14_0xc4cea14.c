// FUN_0c4cea14 @ 0xc4cea14  (thumb)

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

void FUN_0c4cea14(void)

{
  undefined2 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  if (-1 < (int)((uint)bRam200a1744 << 0x1a)) {
    return;
  }
  iVar7 = FUN_0c4cd4ac();
  if (iVar7 == 0) {
    iVar7 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar7 == 0) {
      return;
    }
    uVar6 = 0x2c7b300c;
    goto code_r0x0c0ec318;
  }
  if ((*(char *)(iVar7 + 0x408) == '\0') || (*(char *)(iVar7 + 0x520) != '\0')) {
    return;
  }
  if (*(char *)(iVar7 + 0x544) != '\0') {
    uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar8) {
      draw_alipay_select_list(0x2c7b302c,0x2c7b3468);
    }
    if (*(char *)(iVar7 + 0x521) != *(char *)(iVar7 + 0x523)) {
      return;
    }
    if (*(char *)(iVar7 + 0x521) != '\x02') {
      return;
    }
    uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar8) {
      draw_alipay_select_list(0x2c7b304c,0x2c7b3468);
    }
    *(undefined1 *)(iVar7 + 0x521) = 1;
    return;
  }
  cVar9 = *(char *)(iVar7 + 0x522);
  piVar10 = (int *)(iVar7 + 0x404);
  if (cVar9 == '\x01') {
    uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar8) {
      draw_alipay_select_list(0x2c7b3078,0x2c7b3468);
    }
    complete_page_create(*(undefined4 *)(iVar7 + 0x534),15000,piVar10);
    cVar9 = *(char *)(iVar7 + 0x522);
  }
  if (cVar9 != '\x02') {
    return;
  }
  uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar8) {
    draw_alipay_select_list(0x2c7b30b0,0x2c7b3468);
  }
  *(undefined1 *)(iVar7 + 0x521) = 0;
  uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar8) {
    draw_alipay_select_list(0x2c7b2dc0,0x2c7b33ac,0);
  }
  uVar1 = *(undefined2 *)(*piVar10 + 0xe);
  if (*(char *)(iVar7 + 0x544) != '\0') {
    uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar8 < 4) {
      return;
    }
    uVar6 = 0x2c7b2cc0;
    goto code_r0x0c0ec318;
  }
  if (*(char *)(iVar7 + 0x522) == '\0') {
    uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar8) {
      draw_alipay_select_list(0x2c7b2ce0,uVar1);
    }
    FUN_0c0ec354(*(undefined4 *)(iVar7 + 0x40c));
    piVar4 = (int *)(*(int **)(iVar7 + 0x51c))[1];
    piVar3 = *(int **)(iVar7 + 0x51c);
    while (piVar2 = piVar4, piVar3 != (int *)(iVar7 + 0x518)) {
      if ((char)piVar3[4] != '\0') {
        if ((code *)piVar3[5] != (code *)0x0) {
          (*(code *)piVar3[5])(*(undefined2 *)(*piVar10 + 0xe),piVar3[3],1);
        }
        if (piVar3[3] != 0) {
          FUN_0c0e0aa0();
        }
        iVar11 = *piVar3;
        *(int *)piVar3[1] = iVar11;
        *(int *)(iVar11 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
        FUN_0c0e0aa0(piVar3);
      }
      piVar4 = (int *)piVar2[1];
      piVar3 = piVar2;
    }
    if (*(int *)(iVar7 + 0x40c) == 0) {
      FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
    }
    else {
      FUN_0c03cc28();
    }
    return;
  }
  if (*(char *)(iVar7 + 0x520) == '\0') {
    iVar11 = 0x200aef6c;
    if (*(char *)(iVar7 + 0x545) == '\0') {
      if (cRam200aef6c != '\0') {
        if (cRam200aef8c == '\0') goto LAB_0c4ce398;
        if (cRam200aefac != '\0') goto LAB_0c4ce364;
        iVar11 = 0x200aefac;
      }
    }
    else {
      if (cRam200aef7c == '\0') goto LAB_0c4ce3fa;
      if (cRam200aef9c == '\0') goto LAB_0c4ce2d6;
      if (cRam200aefbc != '\0') goto LAB_0c4ce364;
      iVar11 = 0x200aefbc;
    }
  }
  else {
    iVar11 = 0x200aefcc;
    if (*(char *)(iVar7 + 0x545) == '\0') {
      if (cRam200aefcc != '\0') {
        if (cRam200aefec != '\0') goto LAB_0c4ce364;
LAB_0c4ce398:
        iVar11 = iVar11 + 0x20;
      }
    }
    else if (cRam200aefdc == '\0') {
LAB_0c4ce3fa:
      iVar11 = iVar11 + 0x10;
    }
    else {
      if (cRam200aeffc != '\0') {
LAB_0c4ce364:
        iVar7 = FUN_0c4ca1c8(0x2c7b2bec);
        if (iVar7 == 0) {
          return;
        }
        uVar6 = 0x2c7b2c14;
        goto code_r0x0c0ec318;
      }
LAB_0c4ce2d6:
      iVar11 = iVar11 + 0x30;
    }
  }
  uVar12 = *(uint *)(iVar11 + 2);
  uVar13 = *(uint *)(iVar11 + 6);
  uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar8) {
    draw_alipay_select_list
              (0x2c7b2d10,uVar12 & 0xffff,uVar12 >> 0x10,uVar13 & 0xffff,uVar13 >> 0x10);
  }
  iVar5 = FUN_0c0e1012(uVar1,uVar12);
  if (iVar5 == 0) {
    *(undefined1 *)(iVar7 + 0x523) = 0;
    *(undefined1 *)(iVar7 + 0x544) = 1;
    uVar6 = notification_reply_sms_data_init();
    *(undefined4 *)(iVar7 + 0x548) = uVar6;
    complete_page_create(*(undefined4 *)(iVar7 + 0x528),*(undefined2 *)(iVar11 + 10));
    uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar8 < 4) {
      return;
    }
    uVar6 = 0x2c7b2d84;
  }
  else {
    iVar7 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar7 == 0) {
      return;
    }
    uVar6 = 0x2c7b2d4c;
  }
code_r0x0c0ec318:
  FUN_0c06aeb8(6,uVar6);
  return;
}


