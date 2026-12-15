// FUN_0c77d1a8 @ 0xc77d1a8  (thumb)

/* WARNING: Possible PIC construction at 0x0c77d46c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c77d4d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c77d500: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c77d52c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c77d4ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c77d516: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c77d4ee) */
/* WARNING: Removing unreachable block (ram,0x0c77d530) */
/* WARNING: Removing unreachable block (ram,0x0c77d504) */
/* WARNING: Removing unreachable block (ram,0x0c77d4d8) */
/* WARNING: Removing unreachable block (ram,0x0c77d470) */
/* WARNING: Removing unreachable block (ram,0x0c77d51a) */

void FUN_0c77d1a8(uint param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort *puVar6;
  
  if (param_1 == 0x9a) {
    puVar6 = (ushort *)0x200e360c;
    do {
      if (*(int *)(puVar6 + 2) != 0) {
        uVar1 = *puVar6;
        if (uRam2010e6b8 == uVar1) {
          iVar5 = 0x2010e6b8;
        }
        else if (uRam2010e6ec == uVar1) {
          iVar5 = 0x2010e6ec;
        }
        else if (uRam2010e720 == uVar1) {
          iVar5 = 0x2010e720;
        }
        else if (uRam2010e754 == uVar1) {
          iVar5 = 0x2010e754;
        }
        else if (uRam2010e788 == uVar1) {
          iVar5 = 0x2010e788;
        }
        else {
          if (uRam2010e7bc != uVar1) {
            FUN_0ca4ef40(4,0,0x2cc90158,0x2cca1904);
            goto LAB_0c77d212;
          }
          iVar5 = 0x2010e7bc;
        }
        if ((uVar1 != 0x4e) && (uVar1 != 0x52)) {
          uVar2 = *(undefined4 *)(iVar5 + 0x10);
          uVar4 = *(undefined4 *)(iVar5 + 0x14);
          goto SUB_0c596e18;
        }
        *(undefined4 *)(iVar5 + 0x10) = 0;
      }
LAB_0c77d212:
      puVar6 = puVar6 + 8;
      if (puVar6 == (ushort *)0x200e366c) {
        return;
      }
    } while( true );
  }
  if ((iRam200e3610 != 0) && (uVar3 = (uint)uRam200e360c, param_1 == uVar3)) {
    if (uRam2010e6b8 == param_1) {
      iVar5 = 0x2010e6b8;
    }
    else if (uRam2010e6ec == param_1) {
      iVar5 = 0x2010e6ec;
    }
    else if (uRam2010e720 == param_1) {
      iVar5 = 0x2010e720;
    }
    else if (uRam2010e754 == param_1) {
      iVar5 = 0x2010e754;
    }
    else if (uRam2010e788 == param_1) {
      iVar5 = 0x2010e788;
    }
    else {
      if (uRam2010e7bc != param_1) {
        FUN_0ca4ef40(4,0,0x2cc90158,0x2cca1904);
        goto LAB_0c77d230;
      }
      iVar5 = 0x2010e7bc;
    }
    if ((uVar3 != 0x4e) && (uVar3 != 0x52)) {
      uVar2 = *(undefined4 *)(iVar5 + 0x10);
      uVar4 = *(undefined4 *)(iVar5 + 0x14);
      goto SUB_0c596e18;
    }
    *(undefined4 *)(iVar5 + 0x10) = 0;
  }
LAB_0c77d230:
  if ((iRam200e3620 != 0) && (uVar3 = (uint)uRam200e361c, param_1 == uVar3)) {
    if (uRam2010e6b8 == param_1) {
      iVar5 = 0x2010e6b8;
    }
    else if (uRam2010e6ec == param_1) {
      iVar5 = 0x2010e6ec;
    }
    else if (uRam2010e720 == param_1) {
      iVar5 = 0x2010e720;
    }
    else if (uRam2010e754 == param_1) {
      iVar5 = 0x2010e754;
    }
    else if (uRam2010e788 == param_1) {
      iVar5 = 0x2010e788;
    }
    else {
      if (uRam2010e7bc != param_1) {
        FUN_0ca4ef40(4,0,0x2cc90158,0x2cca1904);
        goto LAB_0c77d23c;
      }
      iVar5 = 0x2010e7bc;
    }
    if ((uVar3 != 0x4e) && (uVar3 != 0x52)) {
      uVar2 = *(undefined4 *)(iVar5 + 0x10);
      uVar4 = *(undefined4 *)(iVar5 + 0x14);
      goto SUB_0c596e18;
    }
    *(undefined4 *)(iVar5 + 0x10) = 0;
  }
LAB_0c77d23c:
  if ((iRam200e3630 != 0) && (uVar3 = (uint)uRam200e362c, param_1 == uVar3)) {
    if (uRam2010e6b8 == param_1) {
      iVar5 = 0x2010e6b8;
    }
    else if (uRam2010e6ec == param_1) {
      iVar5 = 0x2010e6ec;
    }
    else if (uRam2010e720 == param_1) {
      iVar5 = 0x2010e720;
    }
    else if (uRam2010e754 == param_1) {
      iVar5 = 0x2010e754;
    }
    else if (uRam2010e788 == param_1) {
      iVar5 = 0x2010e788;
    }
    else {
      if (uRam2010e7bc != param_1) {
        FUN_0ca4ef40(4,0,0x2cc90158,0x2cca1904);
        goto LAB_0c77d246;
      }
      iVar5 = 0x2010e7bc;
    }
    if ((uVar3 != 0x4e) && (uVar3 != 0x52)) {
      uVar2 = *(undefined4 *)(iVar5 + 0x10);
      uVar4 = *(undefined4 *)(iVar5 + 0x14);
      goto SUB_0c596e18;
    }
    *(undefined4 *)(iVar5 + 0x10) = 0;
  }
LAB_0c77d246:
  if ((iRam200e3640 != 0) && (uVar3 = (uint)uRam200e363c, param_1 == uVar3)) {
    if (uRam2010e6b8 == param_1) {
      iVar5 = 0x2010e6b8;
    }
    else if (uRam2010e6ec == param_1) {
      iVar5 = 0x2010e6ec;
    }
    else if (uRam2010e720 == param_1) {
      iVar5 = 0x2010e720;
    }
    else if (uRam2010e754 == param_1) {
      iVar5 = 0x2010e754;
    }
    else if (uRam2010e788 == param_1) {
      iVar5 = 0x2010e788;
    }
    else {
      if (uRam2010e7bc != param_1) {
        FUN_0ca4ef40(4,0,0x2cc90158,0x2cca1904);
        goto LAB_0c77d252;
      }
      iVar5 = 0x2010e7bc;
    }
    if ((uVar3 != 0x4e) && (uVar3 != 0x52)) {
      uVar2 = *(undefined4 *)(iVar5 + 0x10);
      uVar4 = *(undefined4 *)(iVar5 + 0x14);
      goto SUB_0c596e18;
    }
    *(undefined4 *)(iVar5 + 0x10) = 0;
  }
LAB_0c77d252:
  if ((iRam200e3650 != 0) && (uVar3 = (uint)uRam200e364c, param_1 == uVar3)) {
    if (uRam2010e6b8 == param_1) {
      iVar5 = 0x2010e6b8;
    }
    else if (uRam2010e6ec == param_1) {
      iVar5 = 0x2010e6ec;
    }
    else if (uRam2010e720 == param_1) {
      iVar5 = 0x2010e720;
    }
    else if (uRam2010e754 == param_1) {
      iVar5 = 0x2010e754;
    }
    else if (uRam2010e788 == param_1) {
      iVar5 = 0x2010e788;
    }
    else {
      if (uRam2010e7bc != param_1) {
        FUN_0ca4ef40(4,0,0x2cc90158,0x2cca1904);
        goto LAB_0c77d25e;
      }
      iVar5 = 0x2010e7bc;
    }
    if ((uVar3 != 0x4e) && (uVar3 != 0x52)) {
      uVar2 = *(undefined4 *)(iVar5 + 0x10);
      uVar4 = *(undefined4 *)(iVar5 + 0x14);
      goto SUB_0c596e18;
    }
    *(undefined4 *)(iVar5 + 0x10) = 0;
  }
LAB_0c77d25e:
  if ((iRam200e3660 != 0) && (uRam200e365c == param_1)) {
    if (uRam2010e6b8 == param_1) {
      iVar5 = 0x2010e6b8;
    }
    else if (uRam2010e6ec == param_1) {
      iVar5 = 0x2010e6ec;
    }
    else if (uRam2010e720 == param_1) {
      iVar5 = 0x2010e720;
    }
    else if (uRam2010e754 == param_1) {
      iVar5 = 0x2010e754;
    }
    else if (uRam2010e788 == param_1) {
      iVar5 = 0x2010e788;
    }
    else {
      if (uRam2010e7bc != param_1) {
        FUN_0ca4ef40(4,0,0x2cc90158,0x2cca1904);
        return;
      }
      iVar5 = 0x2010e7bc;
    }
    if ((param_1 != 0x4e) && (param_1 != 0x52)) {
      uVar2 = *(undefined4 *)(iVar5 + 0x10);
      uVar4 = *(undefined4 *)(iVar5 + 0x14);
SUB_0c596e18:
      (*(code *)0x2767f5)(uVar2,0,uVar4);
      return;
    }
    *(undefined4 *)(iVar5 + 0x10) = 0;
  }
  return;
}


