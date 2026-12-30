// FUN_0c491bdc @ 0xc491bdc  (thumb)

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

int FUN_0c491bdc(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  code *pcVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  bool bVar10;
  
  cVar1 = **(char **)(param_1 + 0xc);
  if (cVar1 == 'R') {
    uVar4 = 0x1f;
    iVar8 = *(int *)(param_1 + 0x2c) + 2;
  }
  else {
    if (cVar1 != 'O') {
      return param_2;
    }
    uVar4 = 0x20;
    iVar8 = *(int *)(param_1 + 0x2c) + 3;
  }
  *(int *)(param_1 + 0x2c) = iVar8;
  pcVar6 = (code *)0x0;
  *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  if (uVar4 < 0x32) {
    if (0x28 < uVar4) {
      iVar8 = uVar4 - 0x29;
      bVar10 = iVar8 == 8;
      puVar7 = &UNK_0c491a44;
      switch(iVar8) {
      case 0:
      case 5:
      case 6:
        goto code_r0x0c5119fc;
      case 2:
      case 4:
        iVar8 = func_0x0c5119dc();
      case 1:
      case 8:
        if (iVar8 != 0) {
          iVar8 = 0;
          iVar3 = *(int *)(unaff_r6 + 0xc);
          if (iVar3 == 0) {
            iVar3 = 0x2c7c5564;
          }
          *(int *)(unaff_r6 + 0xc) = iVar3;
        }
        return iVar8;
      case 3:
        goto code_r0x0c511a32;
      case 7:
        goto code_r0x0c5119fa;
      default:
        return 0;
      }
    }
    if (uVar4 < 0xb) {
      if (uVar4 < 5) {
        return 0;
      }
      if (1 < uVar4 - 9) {
        return 0;
      }
    }
    else {
      uVar2 = 1 << (uVar4 - 0xb & 0xff);
      if ((uVar2 & 0x2f801ffe) == 0) {
        uVar2 = uVar2 & 0x3fc000;
        goto joined_r0x0c491aae;
      }
    }
  }
  else {
    uVar2 = uVar4 - 0x34 & 0xff;
    if (0x1d < uVar2) {
      return 0;
    }
    uVar2 = 1 << uVar2;
    if ((uVar2 & 0x1c71107) == 0) {
      if ((uVar2 & 0xa002ef8) != 0) {
        return 0;
      }
      uVar2 = uVar2 & 0x34000000;
joined_r0x0c491aae:
      if (uVar2 == 0) {
        return 0;
      }
      goto LAB_0c4919fc;
    }
  }
  if (param_2 == 0) {
    return 0;
  }
LAB_0c4919fc:
  iVar8 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x18) <= iVar8) {
    return 0;
  }
  iVar9 = *(int *)(param_1 + 0x10);
  iVar3 = iVar9 + iVar8 * 0x14;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined4 *)(iVar3 + 8) = 0;
  *(int *)(param_1 + 0x14) = iVar8 + 1;
  *(char *)(iVar9 + iVar8 * 0x14) = (char)uVar4;
  *(int *)(iVar3 + 0xc) = param_2;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  return iVar3;
code_r0x0c5119fc:
  puVar5 = puVar7 + -0x20;
  uVar4 = 0x20 - (int)puVar7;
  if (iVar8 == 0) {
    iVar8 = unaff_r5[3];
    if (iVar8 == 0) {
      iVar8 = 0x2c7c54d4;
    }
    unaff_r5[3] = iVar8;
    return 0;
  }
  uVar2 = (uint)unaff_r5 >> 0x18 & 0x7f;
  param_2 = unaff_r5[2] + -1;
  bVar10 = ((uint)unaff_r5 & 0x80000000) == 0;
  unaff_r5[2] = param_2;
  unaff_r6 = unaff_r6 | uVar2 << ((uint)puVar7 & 0xff);
  puVar7 = puVar7 + 7;
  unaff_r8 = uVar2 << ((uint)puVar5 & 0xff) | uVar2 >> (uVar4 & 0xff) | unaff_r8;
code_r0x0c511a32:
  if (bVar10) {
    *unaff_r7 = unaff_r6;
    unaff_r7[1] = unaff_r8;
    return iVar8;
  }
  if (puVar7 == (undefined *)0x46) {
    iVar8 = unaff_r5[3];
    if (iVar8 == 0) {
      iVar8 = 0x2c7c54e0;
    }
    unaff_r5[3] = iVar8;
    return 0;
  }
  if (param_2 == 0) {
    iVar8 = unaff_r5[3];
    if (iVar8 == 0) {
      iVar8 = 0x2c7c54c4;
    }
    unaff_r5[3] = iVar8;
    return 0;
  }
  pcVar6 = (code *)*unaff_r5;
code_r0x0c5119fa:
  iVar8 = (*pcVar6)();
  goto code_r0x0c5119fc;
}


