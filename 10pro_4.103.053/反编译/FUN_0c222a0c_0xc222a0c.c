// FUN_0c222a0c @ 0xc222a0c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c222ad8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c222a0c(int param_1,int param_2,undefined4 param_3)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 in_d0;
  undefined4 uVar10;
  longlong lVar9;
  longlong lVar11;
  undefined8 uVar12;
  
  uVar3 = *(uint *)(param_2 + -0xc);
  piVar6 = *(int **)(param_2 + -8);
  uVar5 = *(uint *)(param_2 + -4);
  if (uVar3 < 3) {
    uVar12 = FUN_0ca9d338(*(undefined4 *)(param_2 + -0x10));
    iVar8 = (int)((ulonglong)uVar12 >> 0x20);
LAB_0c222a3a:
    uVar1 = CONCAT44(iVar8,(int)uVar12);
    if (2 < uVar5) goto LAB_0c222a3e;
LAB_0c222a8e:
    uVar12 = FUN_0ca9d338(piVar6);
  }
  else {
    uVar12 = CONCAT44(uVar3 + 0xb,*(undefined4 *)(param_2 + -0x10));
    if (0x11 < uVar3 + 0xb) {
      iVar8 = uVar3 + 0x7ff8000c;
      goto LAB_0c222a3a;
    }
    uVar12 = FUN_0c2217d4();
    iVar8 = (int)((ulonglong)uVar12 >> 0x20);
    if (iVar8 == 6) {
      if ((0xfffffff4 < uVar5) && (iVar8 = *piVar6, *piVar6 = iVar8 + -1, iVar8 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piVar6,uVar5);
      }
      goto LAB_0c222b64;
    }
    if (0x11 < iVar8 + 0xbU) {
      iVar8 = iVar8 + 0x7ff8000c;
      goto LAB_0c222a3a;
    }
    if (iVar8 != 0) goto LAB_0c222be4;
    uVar12 = FUN_0ca9d338();
    iVar8 = (int)((ulonglong)uVar12 >> 0x20);
    uVar1 = uVar12;
    if (uVar5 < 3) goto LAB_0c222a8e;
LAB_0c222a3e:
    uVar4 = (undefined4)uVar12;
    uVar1 = CONCAT44(iVar8,uVar4);
    if (uVar5 + 0xb < 0x12) {
      uVar12 = FUN_0c2217d4(param_1,(int)((ulonglong)uVar12 >> 0x20),piVar6,uVar5);
      iVar2 = (int)((ulonglong)uVar12 >> 0x20);
      if (iVar2 == 6) {
LAB_0c222b64:
        *(undefined4 *)(param_2 + -0x10) = 0;
        *(undefined4 *)(param_2 + -0xc) = 3;
        *(undefined4 *)(param_2 + -8) = 0;
        *(undefined4 *)(param_2 + -4) = 3;
        return 0xffffffff;
      }
      if (iVar2 + 0xbU < 0x12) {
        if (iVar2 != 0) goto LAB_0c222be4;
        uVar12 = FUN_0ca9d338();
        uVar1 = CONCAT44(iVar8,uVar4);
      }
      else {
        uVar12 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar12);
      }
    }
    else {
      uVar12 = CONCAT44(uVar5 + 0x7ff8000c,piVar6);
      uVar1 = CONCAT44(iVar8,uVar4);
    }
  }
  uVar5 = (uint)((ulonglong)uVar1 >> 0x20);
  uVar7 = (undefined4)uVar1;
  uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
  uVar4 = (undefined4)uVar12;
  uVar10 = (undefined4)((ulonglong)in_d0 >> 0x20);
  switch(param_3) {
  case 0x9a:
    lVar9 = FUN_0ca9d40c(uVar4,uVar3,uVar7,uVar5);
    break;
  case 0x9b:
    lVar9 = norflash_calib_magic_word_valid_4(uVar7,uVar5,uVar4,uVar3);
    break;
  case 0x9c:
    lVar9 = FUN_0caa0910(uVar7,uVar10,uVar4);
    break;
  default:
LAB_0c222be4:
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9e:
    lVar9 = FUN_0ca9d09c(uVar7,uVar5,uVar4,uVar3);
    break;
  case 0x9f:
    iVar8 = FUN_0ca9d940(uVar4,uVar3 & 0x7fffffff,0xffffffff,0x7fefffff);
    if (((iVar8 == 0) &&
        (iVar8 = FUN_0ca9d92c(uVar4,uVar3 & 0x7fffffff,0xffffffff,0x7fefffff), iVar8 == 0)) ||
       (iVar8 = FUN_0ca9d8dc(uVar7,uVar5 & 0x7fffffff,0,0x3ff00000), iVar8 == 0)) {
      lVar9 = FUN_0caa67f8(uVar7,uVar10,uVar4);
      break;
    }
    goto code_r0x0c222bdc;
  }
  uVar3 = (uint)((ulonglong)lVar9 >> 0x20);
  iVar8 = FUN_0ca9d96c();
  lVar11 = FUN_0ca9d338();
  if (lVar11 == lVar9) {
    iVar2 = 0;
  }
  else {
    uVar5 = uVar3 & 0x7fffffff;
    if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)((int)lVar9 == 0)) {
      iVar2 = uVar3 + 0x8007fff4;
      iVar8 = (int)lVar9;
    }
    else {
code_r0x0c222bdc:
      iVar8 = 0;
      iVar2 = -0xc;
    }
  }
  *(int *)(param_2 + -0x10) = iVar8;
  *(int *)(param_2 + -0xc) = iVar2;
  return 0;
}


