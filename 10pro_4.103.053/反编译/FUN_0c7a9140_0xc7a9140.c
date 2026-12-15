// FUN_0c7a9140 @ 0xc7a9140  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c77c70e) */
/* WARNING: Removing unreachable block (ram,0x0c77c716) */
/* WARNING: Removing unreachable block (ram,0x0c77c71c) */
/* WARNING: Removing unreachable block (ram,0x0c77c7e8) */
/* WARNING: Removing unreachable block (ram,0x0c77c722) */
/* WARNING: Removing unreachable block (ram,0x0c77c802) */
/* WARNING: Removing unreachable block (ram,0x0c77c72a) */
/* WARNING: Removing unreachable block (ram,0x0c77c7fe) */
/* WARNING: Removing unreachable block (ram,0x0c77c732) */
/* WARNING: Removing unreachable block (ram,0x0c77c7fa) */
/* WARNING: Removing unreachable block (ram,0x0c77c73a) */
/* WARNING: Removing unreachable block (ram,0x0c77c742) */
/* WARNING: Removing unreachable block (ram,0x0c77c744) */
/* WARNING: Removing unreachable block (ram,0x0c77c7ea) */
/* WARNING: Removing unreachable block (ram,0x0c77c7f6) */
/* WARNING: Removing unreachable block (ram,0x0c77c7ae) */
/* WARNING: Removing unreachable block (ram,0x0c77c7b4) */
/* WARNING: Removing unreachable block (ram,0x0c77c7b8) */
/* WARNING: Removing unreachable block (ram,0x0c77c6d2) */
/* WARNING: Removing unreachable block (ram,0x0c77c6d6) */
/* WARNING: Removing unreachable block (ram,0x0c77c6da) */
/* WARNING: Removing unreachable block (ram,0x0c77c944) */
/* WARNING: Removing unreachable block (ram,0x0c77c94a) */
/* WARNING: Removing unreachable block (ram,0x0c77c95e) */
/* WARNING: Removing unreachable block (ram,0x0c77c960) */
/* WARNING: Removing unreachable block (ram,0x0c77c962) */
/* WARNING: Removing unreachable block (ram,0x0c77c96c) */
/* WARNING: Removing unreachable block (ram,0x0c77c96e) */
/* WARNING: Removing unreachable block (ram,0x0c77c970) */
/* WARNING: Removing unreachable block (ram,0x0c77c974) */
/* WARNING: Removing unreachable block (ram,0x0c77c976) */
/* WARNING: Removing unreachable block (ram,0x0c77c98c) */
/* WARNING: Removing unreachable block (ram,0x0c77c99a) */
/* WARNING: Removing unreachable block (ram,0x0c77ca0a) */
/* WARNING: Removing unreachable block (ram,0x0c77ca1e) */
/* WARNING: Removing unreachable block (ram,0x0c77ca20) */
/* WARNING: Removing unreachable block (ram,0x0c77ca34) */
/* WARNING: Removing unreachable block (ram,0x0c77ca2a) */
/* WARNING: Removing unreachable block (ram,0x0c77ca3a) */
/* WARNING: Removing unreachable block (ram,0x0c77ca2e) */
/* WARNING: Removing unreachable block (ram,0x0c77c99e) */
/* WARNING: Removing unreachable block (ram,0x0c77c9ac) */
/* WARNING: Removing unreachable block (ram,0x0c77c9e8) */
/* WARNING: Removing unreachable block (ram,0x0c77c9f2) */

void FUN_0c7a9140(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  sVar2 = sRam2010e6b8;
  if (param_1 == 0) {
    if (sRam2010e6b8 == 0x4e) {
      iVar6 = 0;
    }
    else if (sRam2010e6ec == 0x4e) {
      iVar6 = 1;
    }
    else if (sRam2010e720 == 0x4e) {
      iVar6 = 2;
    }
    else if (sRam2010e754 == 0x4e) {
      iVar6 = 3;
    }
    else if (sRam2010e788 == 0x4e) {
      iVar6 = 4;
    }
    else {
      if (sRam2010e7bc != 0x4e) {
        return;
      }
      iVar6 = 5;
    }
    iVar6 = iVar6 * 0x34;
    if (*(int *)(iVar6 + 0x2010e6d4) == 0) {
      FUN_0ca4ef40(6,0,0x2cc908d0,0x2cca1904,0x2cddd480,0x4e);
    }
    else {
      iVar7 = *(int *)(iVar6 + 0x2010e6d4) + -1;
      *(int *)(iVar6 + 0x2010e6d4) = iVar7;
      if ((iVar7 == 0) &&
         ((((*(undefined1 *)(iVar6 + 0x2010e6dc) = 0, sRam200e360c == 0x4e || (sRam200e361c == 0x4e)
            ) || (sRam200e362c == 0x4e)) ||
          (((sRam200e363c == 0x4e || (sRam200e364c == 0x4e)) || (sRam200e365c == 0x4e)))))) {
        if (sVar2 == 0x4e) {
          iVar6 = 0;
        }
        else if (sRam2010e6ec == 0x4e) {
          iVar6 = 1;
        }
        else if (sRam2010e720 == 0x4e) {
          iVar6 = 2;
        }
        else if (sRam2010e754 == 0x4e) {
          iVar6 = 3;
        }
        else if (sRam2010e788 == 0x4e) {
          iVar6 = 4;
        }
        else {
          if (sRam2010e7bc != 0x4e) {
            return;
          }
          iVar6 = 5;
        }
        iVar6 = iVar6 * 0x34;
        FUN_0c8ee588(*(undefined4 *)(iVar6 + 0x2010e6e0));
        *(undefined4 *)(iVar6 + 0x2010e6e0) = 0;
        *(undefined4 *)(iVar6 + 0x2010e6c8) = 0;
      }
    }
    return;
  }
  if (sRam2010e6b8 == 0x4e) {
    iVar6 = 0;
  }
  else if (sRam2010e6ec == 0x4e) {
    iVar6 = 1;
  }
  else if (sRam2010e720 == 0x4e) {
    iVar6 = 2;
  }
  else if (sRam2010e754 == 0x4e) {
    iVar6 = 3;
  }
  else if (sRam2010e788 == 0x4e) {
    iVar6 = 4;
  }
  else {
    if (sRam2010e7bc != 0x4e) {
      return;
    }
    iVar6 = 5;
  }
  iVar6 = iVar6 * 0x34;
  iVar7 = *(int *)(iVar6 + 0x2010e6d4);
  if (iVar7 != 0) goto LAB_0c77c652;
  *(undefined1 *)(iVar6 + 0x2010e6dc) = 1;
  if (sRam200e360c != 0x4e) {
    if (((sRam200e361c != 0x4e) && (sRam200e362c != 0x4e)) &&
       ((sRam200e363c != 0x4e && ((sRam200e364c != 0x4e && (sRam200e365c != 0x4e))))))
    goto LAB_0c77c652;
    if (sVar2 != 0x4e) goto LAB_0c77c664;
    iVar5 = 0;
    goto LAB_0c77c758;
  }
  if (sVar2 == 0x4e) {
    iVar5 = 0x2010e6b8;
LAB_0c77c782:
    iVar8 = 0x200e360c;
  }
  else {
LAB_0c77c664:
    if (sRam2010e6ec == 0x4e) {
      iVar5 = 1;
LAB_0c77c758:
      iVar5 = iVar5 * 0x34 + 0x2010e6b8;
      if (sRam200e360c == 0x4e) goto LAB_0c77c782;
      if (sRam200e361c == 0x4e) {
        iVar8 = 0x200e361c;
      }
      else {
        if (sRam200e362c != 0x4e) goto LAB_0c77c6a8;
        iVar8 = 0x200e362c;
      }
    }
    else {
      if (sRam2010e720 == 0x4e) {
        iVar5 = 2;
        goto LAB_0c77c758;
      }
      if (sRam2010e754 == 0x4e) {
        iVar5 = 3;
        goto LAB_0c77c758;
      }
      if (sRam2010e788 == 0x4e) {
        iVar5 = 4;
        goto LAB_0c77c758;
      }
      if (sRam2010e7bc == 0x4e) {
        iVar5 = 5;
        goto LAB_0c77c758;
      }
      if (((sRam200e360c == 0x4e) || (sRam200e361c == 0x4e)) || (sRam200e362c == 0x4e))
      goto LAB_0c77c652;
      iVar5 = 0;
LAB_0c77c6a8:
      if (sRam200e363c == 0x4e) {
        iVar8 = 3;
      }
      else if (sRam200e364c == 0x4e) {
        iVar8 = 4;
      }
      else {
        if (sRam200e365c != 0x4e) goto LAB_0c77c652;
        iVar8 = 5;
      }
      iVar8 = iVar8 * 0x10 + 0x200e360c;
      if (iVar5 == 0) goto LAB_0c77c652;
    }
  }
  uVar3 = *(undefined4 *)(iVar8 + 4);
  *(undefined2 *)(iVar5 + 0x30) = 0;
  cVar1 = *(char *)(iVar8 + 8);
  uVar4 = *(undefined4 *)(iVar8 + 0xc);
  *(undefined4 *)(iVar5 + 0x18) = uVar3;
  if (cVar1 == '\0') {
    uVar3 = FUN_0c8ee4cc(uVar3,uVar4,&UNK_0c779d09,0x2010e6b0,param_4);
  }
  else {
    uVar3 = FUN_0c8ee548(uVar3,uVar4,&UNK_0c779d09,0x2010e6b0);
  }
  *(undefined4 *)(iVar5 + 0x28) = uVar3;
  iVar7 = *(int *)(iVar6 + 0x2010e6d4);
LAB_0c77c652:
  *(int *)(iVar6 + 0x2010e6d4) = iVar7 + 1;
  return;
}


