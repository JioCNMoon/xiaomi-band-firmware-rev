// FUN_0c4919da @ 0xc4919da  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c511ad8) */
/* WARNING: Removing unreachable block (ram,0x0c511ae4) */
/* WARNING: Removing unreachable block (ram,0x0c511aa6) */
/* WARNING: Removing unreachable block (ram,0x0c511ab2) */
/* WARNING: Removing unreachable block (ram,0x0c511ab6) */
/* WARNING: Removing unreachable block (ram,0x0c511ab8) */
/* WARNING: Removing unreachable block (ram,0x0c511aba) */
/* WARNING: Removing unreachable block (ram,0x0c511ac4) */
/* WARNING: Removing unreachable block (ram,0x0c511ac6) */
/* WARNING: Removing unreachable block (ram,0x0c511acc) */

int FUN_0c4919da(int param_1,uint param_2,int param_3,code *param_4)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 *unaff_r5;
  int iVar7;
  uint unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  bool in_ZR;
  bool in_CY;
  bool bVar8;
  
  if (in_CY && !in_ZR) {
    uVar1 = param_2 - 0x34 & 0xff;
    if (0x1d < uVar1) {
      return 0;
    }
    uVar1 = 1 << uVar1;
    if ((uVar1 & 0x1c71107) == 0) {
      if ((uVar1 & 0xa002ef8) == 0) {
        if ((uVar1 & 0x34000000) == 0) {
          return 0;
        }
        goto LAB_0c4919fc;
      }
      goto joined_r0x0c491a8e;
    }
  }
  else {
    if (0x28 < param_2) {
      iVar5 = param_2 - 0x29;
      bVar8 = iVar5 == 8;
      puVar6 = &UNK_0c491a44;
      switch(iVar5) {
      case 0:
      case 5:
      case 6:
        goto code_r0x0c5119fc;
      case 2:
      case 4:
        iVar5 = func_0x0c5119dc();
      case 1:
      case 8:
        if (iVar5 != 0) {
          iVar5 = 0;
          iVar2 = *(int *)(unaff_r6 + 0xc);
          if (iVar2 == 0) {
            iVar2 = 0x2c7c5564;
          }
          *(int *)(unaff_r6 + 0xc) = iVar2;
        }
        return iVar5;
      case 3:
        goto code_r0x0c511a32;
      case 7:
        goto code_r0x0c5119fa;
      default:
        return 0;
      }
    }
    if (param_2 < 0xb) {
      if (param_2 < 5) goto joined_r0x0c491a8e;
      if (1 < param_2 - 9) {
        return 0;
      }
    }
    else {
      uVar1 = 1 << (param_2 - 0xb & 0xff);
      if ((uVar1 & 0x2f801ffe) == 0) {
        if ((uVar1 & 0x3fc000) != 0) goto LAB_0c4919fc;
        if ((uVar1 & 0x400001) == 0) {
          return 0;
        }
joined_r0x0c491a8e:
        if (param_3 == 0) {
          return 0;
        }
        if (param_4 == (code *)0x0) {
          return 0;
        }
        goto LAB_0c4919fc;
      }
    }
  }
  if (param_3 == 0) {
    return 0;
  }
LAB_0c4919fc:
  iVar5 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x18) <= iVar5) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x10);
  iVar2 = iVar7 + iVar5 * 0x14;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(int *)(param_1 + 0x14) = iVar5 + 1;
  *(char *)(iVar7 + iVar5 * 0x14) = (char)param_2;
  *(int *)(iVar2 + 0xc) = param_3;
  *(code **)(iVar2 + 0x10) = param_4;
  return iVar2;
code_r0x0c5119fc:
  puVar3 = puVar6 + -0x20;
  uVar1 = 0x20 - (int)puVar6;
  if (iVar5 == 0) {
    iVar5 = unaff_r5[3];
    if (iVar5 == 0) {
      iVar5 = 0x2c7c54d4;
    }
    unaff_r5[3] = iVar5;
    return 0;
  }
  uVar4 = (uint)unaff_r5 >> 0x18 & 0x7f;
  param_3 = unaff_r5[2] + -1;
  bVar8 = ((uint)unaff_r5 & 0x80000000) == 0;
  unaff_r5[2] = param_3;
  unaff_r6 = unaff_r6 | uVar4 << ((uint)puVar6 & 0xff);
  puVar6 = puVar6 + 7;
  unaff_r8 = uVar4 << ((uint)puVar3 & 0xff) | uVar4 >> (uVar1 & 0xff) | unaff_r8;
code_r0x0c511a32:
  if (bVar8) {
    *unaff_r7 = unaff_r6;
    unaff_r7[1] = unaff_r8;
    return iVar5;
  }
  if (puVar6 == (undefined *)0x46) {
    iVar5 = unaff_r5[3];
    if (iVar5 == 0) {
      iVar5 = 0x2c7c54e0;
    }
    unaff_r5[3] = iVar5;
    return 0;
  }
  if (param_3 == 0) {
    iVar5 = unaff_r5[3];
    if (iVar5 == 0) {
      iVar5 = 0x2c7c54c4;
    }
    unaff_r5[3] = iVar5;
    return 0;
  }
  param_4 = (code *)*unaff_r5;
code_r0x0c5119fa:
  iVar5 = (*param_4)();
  goto code_r0x0c5119fc;
}


