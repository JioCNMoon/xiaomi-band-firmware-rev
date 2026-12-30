// FUN_0c77be00 @ 0xc77be00  (thumb)

int FUN_0c77be00(undefined1 *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r6;
  int *piVar6;
  bool bVar7;
  
  iVar5 = *(int *)(*piRam2013c488 + 0x28);
  bVar7 = (param_2 & 1) == 0;
  if (bVar7) {
    unaff_r6 = 1;
  }
  if (!bVar7) {
    unaff_r6 = 3;
  }
  FUN_0c72a0f0(0x2cc837f4,param_1[5],param_1[4],param_1[3],param_1[2],param_1[1],*param_1,param_1[6]
              );
  if (iVar5 != 0) {
    do {
      while ((*(uint *)(iVar5 + 8) & 0xff00) != param_2 << 8) {
        iVar5 = *(int *)(iVar5 + -4);
        if (iVar5 == 0) {
LAB_0c77be5c:
          if (unaff_r6 != 0) goto LAB_0c77be62;
          iVar5 = 0;
          goto LAB_0c77bf58;
        }
      }
      iVar1 = FUN_0c73f378(param_1,iVar5);
      unaff_r6 = unaff_r6 + -1;
      if (iVar1 != 0) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar5 + -4);
      if (iVar5 == 0) goto LAB_0c77be5c;
    } while (unaff_r6 != 0);
LAB_0c77bf58:
    FUN_0c72a0f0(0x2cc83844);
    return iVar5;
  }
LAB_0c77be62:
  iVar5 = *piRam2013c488;
  piVar6 = (int *)(iVar5 + 8);
  piVar2 = (int *)(iVar5 + 0x28);
  if (piVar6 < piVar2) {
    uVar4 = param_2 << 8;
    if (((*(int *)(iVar5 + 8) == 0) || (uVar4 != (*(uint *)(*(int *)(iVar5 + 8) + 8) & 0xff00))) ||
       (iVar1 = FUN_0c73f378(param_1), iVar1 == 0)) {
      if ((*(int *)(iVar5 + 0xc) == 0) || (uVar4 != (*(uint *)(*(int *)(iVar5 + 0xc) + 8) & 0xff00))
         ) {
LAB_0c77be9a:
        if ((*(int *)(iVar5 + 0x10) != 0) &&
           (uVar4 == (*(uint *)(*(int *)(iVar5 + 0x10) + 8) & 0xff00))) {
          iVar1 = FUN_0c73f378(param_1);
          piVar6 = (int *)(iVar5 + 0x10);
          if (iVar1 != 0) goto LAB_0c77befa;
        }
        if ((*(int *)(iVar5 + 0x14) != 0) &&
           (uVar4 == (*(uint *)(*(int *)(iVar5 + 0x14) + 8) & 0xff00))) {
          iVar1 = FUN_0c73f378(param_1);
          piVar6 = (int *)(iVar5 + 0x14);
          if (iVar1 != 0) goto LAB_0c77befa;
        }
        if ((*(int *)(iVar5 + 0x18) != 0) &&
           (uVar4 == (*(uint *)(*(int *)(iVar5 + 0x18) + 8) & 0xff00))) {
          iVar1 = FUN_0c73f378(param_1);
          piVar6 = (int *)(iVar5 + 0x18);
          if (iVar1 != 0) goto LAB_0c77befa;
        }
        if ((*(int *)(iVar5 + 0x1c) != 0) &&
           (uVar4 == (*(uint *)(*(int *)(iVar5 + 0x1c) + 8) & 0xff00))) {
          iVar1 = FUN_0c73f378(param_1);
          piVar6 = (int *)(iVar5 + 0x1c);
          if (iVar1 != 0) goto LAB_0c77befa;
        }
        if ((*(int *)(iVar5 + 0x20) != 0) &&
           (uVar4 == (*(uint *)(*(int *)(iVar5 + 0x20) + 8) & 0xff00))) {
          iVar1 = FUN_0c73f378(param_1);
          piVar6 = (int *)(iVar5 + 0x20);
          if (iVar1 != 0) goto LAB_0c77befa;
        }
        piVar6 = piVar2;
        if (((*(int *)(iVar5 + 0x24) != 0) &&
            ((*(uint *)(*(int *)(iVar5 + 0x24) + 8) & 0xff00) == uVar4)) &&
           (iVar1 = FUN_0c73f378(param_1), iVar1 != 0)) {
          piVar6 = (int *)(iVar5 + 0x24);
        }
      }
      else {
        iVar1 = FUN_0c73f378(param_1);
        piVar6 = (int *)(iVar5 + 0xc);
        if (iVar1 == 0) goto LAB_0c77be9a;
      }
LAB_0c77befa:
      if (piVar2 <= piVar6) goto LAB_0c77bf8c;
    }
    iVar5 = *piVar6;
    if (param_4 == 0) {
      if (iVar5 == 0) goto LAB_0c77bfb2;
    }
    else {
      if (iVar5 == 0) goto LAB_0c77bf92;
      if (-1 < (int)((uint)*(ushort *)(iVar5 + 0xc) << 0x17)) goto LAB_0c77bf70;
    }
    if ((param_2 == 3) && (param_3 != 0)) {
      func_0x0c4c8db0(iVar5 + 0x1c,param_3,0x4c);
      uVar3 = *(ushort *)(iVar5 + 0xc) | 0x200;
      *(ushort *)(iVar5 + 0xc) = uVar3;
      goto LAB_0c77bf12;
    }
  }
  else {
LAB_0c77bf8c:
    if (param_4 != 0) {
LAB_0c77bf92:
      iVar5 = 0;
LAB_0c77bf70:
      FUN_0c72a0f0(0x2cc83874);
      return iVar5;
    }
LAB_0c77bfb2:
    iVar5 = FUN_0c77ba0c(param_1,param_2,param_3,0);
    if (iVar5 == 0) {
      FUN_0c72a0f0(0x2cc838a0);
      return 0;
    }
  }
  uVar3 = *(ushort *)(iVar5 + 0xc);
LAB_0c77bf12:
  piVar6 = piRam2013c488;
  *(ushort *)(iVar5 + 0xc) = uVar3 | 0x400;
  FUN_0c72ae18(*piVar6 + 0x28,iVar5);
  FUN_0c72a0f0(0x2cc838cc,iVar5,*(undefined4 *)(iVar5 + 8),*(undefined2 *)(iVar5 + 0xc));
  return iVar5;
}


