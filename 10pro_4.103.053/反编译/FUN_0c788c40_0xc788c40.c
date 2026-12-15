// FUN_0c788c40 @ 0xc788c40  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c77c6da) */
/* WARNING: Removing unreachable block (ram,0x0c77c7ae) */
/* WARNING: Removing unreachable block (ram,0x0c77c7b4) */
/* WARNING: Removing unreachable block (ram,0x0c77c7b8) */

void FUN_0c788c40(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar9;
  
  if (param_1 == param_2) {
    return;
  }
  if (((param_4 == 0) || (iVar8 = param_4, func_0x0c596508(param_4 + 0x81c), param_2 != 2)) ||
     (iVar4 = FUN_0c76b72c(), iVar4 == 0)) {
    return;
  }
  if (*(int *)(param_4 + 0x370) != 0) {
    (*(code *)0x1c065069)();
    return;
  }
  iVar4 = func_0x0c596ed8(&UNK_0c7895f1,2000,param_4);
  *(int *)(param_4 + 0x370) = iVar4;
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc941a8,0x2cc93848,0x2cddf674);
    return;
  }
  func_0x0c597040(iVar4,1);
  sVar2 = sRam2010e6b8;
  if (sRam2010e6b8 == 0x94) {
    iVar4 = 0;
  }
  else if (sRam2010e6ec == 0x94) {
    iVar4 = 1;
  }
  else if (sRam2010e720 == 0x94) {
    iVar4 = 2;
  }
  else if (sRam2010e754 == 0x94) {
    iVar4 = 3;
  }
  else if (sRam2010e788 == 0x94) {
    iVar4 = 4;
  }
  else {
    if (sRam2010e7bc != 0x94) {
      return;
    }
    iVar4 = 5;
  }
  iVar4 = iVar4 * 0x34;
  iVar7 = *(int *)(iVar4 + 0x2010e6d4);
  if (iVar7 != 0) goto LAB_0c77c652;
  *(undefined1 *)(iVar4 + 0x2010e6dc) = 1;
  if (sRam200e360c != 0x94) {
    if (((sRam200e361c != 0x94) && (sRam200e362c != 0x94)) &&
       ((sRam200e363c != 0x94 && ((sRam200e364c != 0x94 && (sRam200e365c != 0x94))))))
    goto LAB_0c77c652;
    if (sVar2 != 0x94) goto LAB_0c77c664;
    iVar6 = 0;
    goto LAB_0c77c758;
  }
  if (sVar2 == 0x94) {
    iVar6 = 0x2010e6b8;
LAB_0c77c782:
    iVar9 = 0x200e360c;
  }
  else {
LAB_0c77c664:
    if (sRam2010e6ec == 0x94) {
      iVar6 = 1;
LAB_0c77c758:
      iVar6 = iVar6 * 0x34 + 0x2010e6b8;
      if (sRam200e360c == 0x94) goto LAB_0c77c782;
      if (sRam200e361c == 0x94) {
        iVar9 = 0x200e361c;
      }
      else {
        if (sRam200e362c != 0x94) goto LAB_0c77c6a8;
        iVar9 = 0x200e362c;
      }
    }
    else {
      if (sRam2010e720 == 0x94) {
        iVar6 = 2;
        goto LAB_0c77c758;
      }
      if (sRam2010e754 == 0x94) {
        iVar6 = 3;
        goto LAB_0c77c758;
      }
      if (sRam2010e788 == 0x94) {
        iVar6 = 4;
        goto LAB_0c77c758;
      }
      if (sRam2010e7bc == 0x94) {
        iVar6 = 5;
        goto LAB_0c77c758;
      }
      if (((sRam200e360c == 0x94) || (sRam200e361c == 0x94)) || (sRam200e362c == 0x94))
      goto LAB_0c77c652;
      iVar6 = 0;
LAB_0c77c6a8:
      if (sRam200e363c == 0x94) {
        iVar9 = 3;
      }
      else if (sRam200e364c == 0x94) {
        iVar9 = 4;
      }
      else {
        if (sRam200e365c != 0x94) goto LAB_0c77c652;
        iVar9 = 5;
      }
      iVar9 = iVar9 * 0x10 + 0x200e360c;
      if (iVar6 == 0) goto LAB_0c77c652;
    }
  }
  uVar3 = *(undefined4 *)(iVar9 + 4);
  *(undefined2 *)(iVar6 + 0x30) = 0;
  cVar1 = *(char *)(iVar9 + 8);
  uVar5 = *(undefined4 *)(iVar9 + 0xc);
  *(undefined4 *)(iVar6 + 0x18) = uVar3;
  if (cVar1 == '\0') {
    uVar3 = FUN_0c8ee4cc(uVar3,uVar5,&UNK_0c779d09,0x2010e6b0,iVar8,unaff_r4,unaff_r5);
  }
  else {
    uVar3 = FUN_0c8ee548(uVar3,uVar5,&UNK_0c779d09,0x2010e6b0);
  }
  *(undefined4 *)(iVar6 + 0x28) = uVar3;
  if (*(char *)(*(int *)(iVar6 + 0x10) + 8) == '\0') {
    iVar8 = 0;
    if (sRam2010e6b8 != 0x4e) {
      if (sRam2010e6ec == 0x4e) {
        iVar8 = 1;
      }
      else if (sRam2010e720 == 0x4e) {
        iVar8 = 2;
      }
      else if (sRam2010e754 == 0x4e) {
        iVar8 = 3;
      }
      else if (sRam2010e788 == 0x4e) {
        iVar8 = 4;
      }
      else {
        if (sRam2010e7bc != 0x4e) goto LAB_0c77c746;
        iVar8 = 5;
      }
    }
    iVar8 = *(int *)(iVar8 * 0x34 + 0x2010e6c8);
    if (iVar8 != 0) {
      *(char *)(*(int *)(iVar6 + 0x10) + 8) = (char)iVar8;
    }
  }
LAB_0c77c746:
  iVar7 = *(int *)(iVar4 + 0x2010e6d4);
LAB_0c77c652:
  *(int *)(iVar4 + 0x2010e6d4) = iVar7 + 1;
  return;
}


