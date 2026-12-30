// FUN_0c1c6224 @ 0xc1c6224  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1c62e0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c1c6224(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r5;
  undefined4 unaff_r8;
  int *unaff_r9;
  undefined4 uVar5;
  bool in_ZR;
  bool in_CY;
  undefined8 in_d0;
  undefined4 uVar7;
  longlong lVar6;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  if (!in_CY || in_ZR) {
    uVar8 = FUN_0c67ddd8(param_3);
    param_4 = (int)((ulonglong)uVar8 >> 0x20);
    param_3 = (undefined4)uVar8;
LAB_0c1c6242:
    uVar8 = CONCAT44(param_4,param_3);
    if (2 < unaff_r5) goto LAB_0c1c6246;
LAB_0c1c6296:
    uVar10 = FUN_0c67ddd8();
    uVar3 = (uint)((ulonglong)uVar10 >> 0x20);
    unaff_r9 = (int *)uVar10;
  }
  else {
    if (0x11 < param_4 + 0xbU) {
      param_4 = param_4 + 0x7ff8000c;
      goto LAB_0c1c6242;
    }
    uVar8 = FUN_0c1c4fdc();
    param_4 = (int)((ulonglong)uVar8 >> 0x20);
    param_3 = (undefined4)uVar8;
    if (param_4 == 6) {
      if ((0xfffffff4 < unaff_r5) && (iVar4 = *unaff_r9, *unaff_r9 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
      }
      goto LAB_0c1c636c;
    }
    if (0x11 < param_4 + 0xbU) {
      param_4 = param_4 + 0x7ff8000c;
      goto LAB_0c1c6242;
    }
    if (param_4 != 0) goto LAB_0c1c63ec;
    uVar8 = FUN_0c67ddd8();
    if (unaff_r5 < 3) goto LAB_0c1c6296;
LAB_0c1c6246:
    if (unaff_r5 + 0xb < 0x12) {
      uVar10 = FUN_0c1c4fdc(param_1);
      iVar4 = (int)((ulonglong)uVar10 >> 0x20);
      unaff_r9 = (int *)uVar10;
      if (iVar4 == 6) {
LAB_0c1c636c:
        *(undefined4 *)(param_2 + -0x10) = 0;
        *(undefined4 *)(param_2 + -0xc) = 3;
        *(undefined4 *)(param_2 + -8) = 0;
        *(undefined4 *)(param_2 + -4) = 3;
        return 0xffffffff;
      }
      if (iVar4 + 0xbU < 0x12) {
        if (iVar4 != 0) goto LAB_0c1c63ec;
        uVar10 = FUN_0c67ddd8();
        uVar3 = (uint)((ulonglong)uVar10 >> 0x20);
        unaff_r9 = (int *)uVar10;
      }
      else {
        uVar3 = iVar4 + 0x7ff8000c;
      }
    }
    else {
      uVar3 = unaff_r5 + 0x7ff8000c;
    }
  }
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  uVar5 = (undefined4)uVar8;
  uVar7 = (undefined4)((ulonglong)in_d0 >> 0x20);
  switch(unaff_r8) {
  case 0x9a:
    lVar6 = _fusion_async_cb(unaff_r9,uVar3,uVar5,uVar1);
    break;
  case 0x9b:
    lVar6 = _fusion_center_update_image(uVar5,uVar1,unaff_r9,uVar3);
    break;
  case 0x9c:
    lVar6 = FUN_0c6813f8(uVar5,uVar7,unaff_r9);
    break;
  default:
LAB_0c1c63ec:
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9e:
    lVar6 = FUN_0c67db3c(uVar5,uVar1,unaff_r9,uVar3);
    break;
  case 0x9f:
    iVar4 = FUN_0c67e3e0(unaff_r9,uVar3 & 0x7fffffff,0xffffffff,0x7fefffff);
    if (((iVar4 == 0) &&
        (iVar4 = FUN_0c67e3cc(unaff_r9,uVar3 & 0x7fffffff,0xffffffff,0x7fefffff), iVar4 == 0)) ||
       (iVar4 = FUN_0c67e37c(uVar5,uVar1 & 0x7fffffff,0,0x3ff00000), iVar4 == 0)) {
      lVar6 = FUN_0c6872e0(uVar5,uVar7,unaff_r9);
      break;
    }
    goto LAB_0c1c63e4;
  }
  uVar3 = (uint)((ulonglong)lVar6 >> 0x20);
  iVar4 = FUN_0c67e40c();
  lVar9 = FUN_0c67ddd8();
  if (lVar9 == lVar6) {
    iVar2 = 0;
  }
  else {
    uVar1 = uVar3 & 0x7fffffff;
    if (uVar1 < 0x7ff00000 || 0x7ff00000 - uVar1 < (uint)((int)lVar6 == 0)) {
      iVar2 = uVar3 + 0x8007fff4;
      iVar4 = (int)lVar6;
    }
    else {
LAB_0c1c63e4:
      iVar4 = 0;
      iVar2 = -0xc;
    }
  }
  *(int *)(param_2 + -0x10) = iVar4;
  *(int *)(param_2 + -0xc) = iVar2;
  return 0;
}


