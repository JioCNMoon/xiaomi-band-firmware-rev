// FUN_0c1c7fc4 @ 0xc1c7fc4  (thumb)

int * FUN_0c1c7fc4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar6;
  
  if ((in_CY && !in_ZR) && (iVar3 = *param_3, *param_3 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),param_2,param_3,param_2);
  }
  if (*(int *)(unaff_r4 + 4) == 3) {
    uVar2 = 0xffffffff;
    piVar5 = unaff_r9;
code_r0x0c1c7fd4:
    uVar4 = (uint)*(ushort *)((int)piVar5 + 6);
    if (uVar4 != 0xd) {
      if (uVar4 == 0x29) {
        if (*(char *)(piVar5[8] + 0x10) == '\0') {
          return piVar5;
        }
      }
      else if (*(int *)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x44) + uVar4 * 0x18 + 0x10) == 0) {
        return piVar5;
      }
    }
LAB_0c1c7fae:
    iVar3 = *piVar5;
    *piVar5 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),uVar2,piVar5,uVar2);
    }
  }
  else {
    *(int **)(unaff_r7 + 0x10) = unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x14) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x4c);
    uVar6 = FUN_0c1bf0a8();
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    piVar5 = (int *)uVar6;
    iVar3 = *unaff_r9;
    *unaff_r9 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      uVar1 = *(undefined4 *)(unaff_r6 + 0x10);
      *(uint *)(unaff_r7 + 4) = uVar2;
      FUN_0c1b81e0(uVar1);
      uVar2 = *(uint *)(unaff_r7 + 4);
    }
    if (uVar2 == 6) {
      return (int *)0x0;
    }
    if (0x11 < uVar2 + 0xb) {
      return piVar5;
    }
    switch(uVar2) {
    case 0xfffffff9:
    case 0:
    case 1:
    case 2:
    case 6:
      goto LAB_0c1c7f9e;
    case 0xffffffff:
      goto code_r0x0c1c7fd4;
    }
    if (0xfffffff4 < uVar2) goto LAB_0c1c7fae;
  }
  piVar5 = (int *)0x0;
LAB_0c1c7f9e:
  return piVar5;
}


