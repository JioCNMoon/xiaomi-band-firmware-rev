// setting_page_item_state @ 0xc1562fc  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1563fc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

ulonglong setting_page_item_state(int param_1,int param_2,int param_3)

{
  code cVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  code *pcVar6;
  undefined8 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined8 *unaff_r11;
  int in_r12;
  int in_lr;
  longlong lVar7;
  undefined8 extraout_d7;
  longlong lVar8;
  ulonglong uVar9;
  
  do {
    puVar2 = (undefined8 *)(unaff_r4 + 8);
    unaff_r4 = unaff_r4 + 8;
    unaff_r11 = unaff_r11 + 1;
    param_1 = param_1 + 1;
    *unaff_r11 = *puVar2;
  } while (param_1 < in_r12);
  puVar2 = (undefined8 *)(unaff_r9 + in_r12 * 8);
  do {
    *puVar2 = 0x300000000;
    puVar2 = puVar2 + 1;
  } while ((undefined8 *)(param_3 * 4 + unaff_r9) != puVar2);
  *(undefined4 *)((int)unaff_r7 + 0x34) = unaff_r10;
  pcVar6 = *(code **)(param_2 + 0x2c);
  *(int *)(unaff_r7 + 4) = unaff_r9;
  switch(in_lr) {
  case 2:
  case 4:
    if ((-1 < *(int *)(unaff_r7 + 0xf) << 0x1f) && (in_lr == 2)) {
code_r0x0c15631c:
      uVar9 = FUN_0c14d222();
      break;
    }
  case 0:
    uVar9 = (*pcVar6)();
    break;
  case 3:
  case 5:
    if ((-1 < *(int *)(unaff_r7 + 0xf) << 0x1f) && (in_lr == 3)) goto code_r0x0c15631c;
  case 1:
    uVar9 = (*pcVar6)();
    break;
  case 6:
    iVar4 = FUN_0c153df4();
    if (iVar4 == 0) {
      lVar7 = (*pcVar6)((int)unaff_r7[1]);
code_r0x0c1563ae:
      uVar5 = (uint)((ulonglong)lVar7 >> 0x20);
      iVar4 = (int)lVar7;
      uVar3 = func_0x0c486638(iVar4);
      uVar9 = (ulonglong)uVar3;
      lVar8 = func_0x0c486004();
      if (lVar8 != lVar7) {
        uVar3 = uVar5 & 0x7fffffff;
        if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(iVar4 == 0)) {
          uVar9 = CONCAT44(uVar5 + 0x8007fff4,iVar4);
        }
        else {
          uVar9 = 0xfffffff400000000;
        }
      }
      break;
    }
    goto code_r0x0c1563a2;
  case 7:
    iVar4 = FUN_0c153df4();
    if ((iVar4 == 0) && (iVar4 = FUN_0c153df4(), iVar4 == 0)) {
      lVar7 = (*pcVar6)((int)unaff_r7[1],(int)((ulonglong)unaff_r7[1] >> 0x20),(int)*unaff_r7);
      goto code_r0x0c1563ae;
    }
code_r0x0c1563a2:
    uVar9 = 0x600000000;
    break;
  case 8:
    uVar9 = (*pcVar6)();
    break;
  case 9:
    uVar9 = (*pcVar6)();
    break;
  case 10:
    uVar9 = (*pcVar6)();
    break;
  case 0xb:
    uVar9 = (*pcVar6)();
    break;
  case 0xc:
    uVar9 = (*pcVar6)();
    if (((int)(uVar9 >> 0x20) != 6) && (*(int *)(unaff_r7 + 1) != 2)) {
      uVar9 = FUN_0c1561d4();
    }
    break;
  default:
    func_0x0c064b80();
    cVar1 = pcVar6[0x1f];
    vrev(extraout_d7,2);
    uVar9 = FUN_0c14dd80();
    if ((int)(uVar9 >> 0x20) == 6) {
      uVar9 = 0x600000000;
    }
    else {
      *(int *)(unaff_r9 >> 0x1d) = *(int *)(unaff_r9 >> 0x1d) + 1;
      iVar4 = on_signal(cVar1);
      if (iVar4 < 0) {
        FUN_0c14c0d0(cVar1);
        uVar9 = 0x600000000;
      }
    }
    return uVar9;
  }
  *(undefined4 *)(unaff_r8 + 0x8c) = *(undefined4 *)(unaff_r7 + 2);
  return uVar9;
}


