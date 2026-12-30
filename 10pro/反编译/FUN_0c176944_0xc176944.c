// FUN_0c176944 @ 0xc176944  (thumb)

int FUN_0c176944(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = (*pcRam200c96b8)(0x30);
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c4c8980(iVar1,0,0x30);
  *(uint *)(iVar1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffeff;
  uVar6 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x1c) = uVar6;
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar1 + 0x24) = uVar6;
  iVar8 = *(int *)(param_1 + 0x10);
  if (iVar8 != 0) {
    iVar2 = func_0x0c4c85b0(iVar8);
    iVar3 = (*pcRam200c96b8)(iVar2 + 1);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar1 + 0x10) = 0;
      goto LAB_0c176a02;
    }
    func_0x0c4c8db0(iVar3,iVar8,iVar2 + 1);
    *(int *)(iVar1 + 0x10) = iVar3;
  }
  iVar8 = *(int *)(param_1 + 0x28);
  if (iVar8 != 0) {
    if (*(int *)(param_1 + 0xc) << 0x16 < 0) {
      *(int *)(iVar1 + 0x28) = iVar8;
    }
    else {
      iVar2 = func_0x0c4c85b0(iVar8);
      iVar3 = (*pcRam200c96b8)(iVar2 + 1);
      if (iVar3 == 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0;
        goto LAB_0c176a02;
      }
      func_0x0c4c8db0(iVar3,iVar8,iVar2 + 1);
      *(int *)(iVar1 + 0x28) = iVar3;
    }
  }
  if (param_2 == 0) {
    return iVar1;
  }
  piVar7 = *(int **)(param_1 + 8);
  if (piVar7 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_0c176944(piVar7,1);
    if (piVar4 == (int *)0x0) {
LAB_0c176a02:
      png_set_keep_unknown_chunks(iVar1);
      return 0;
    }
    *(int **)(iVar1 + 8) = piVar4;
    piVar7 = (int *)*piVar7;
    piVar5 = piVar4;
    if (piVar7 == (int *)0x0) goto LAB_0c1769f4;
    do {
      piVar5 = (int *)FUN_0c176944(piVar7,1);
      if (piVar5 == (int *)0x0) goto LAB_0c176a02;
      *piVar4 = (int)piVar5;
      piVar5[1] = (int)piVar4;
      piVar7 = (int *)*piVar7;
      piVar4 = piVar5;
    } while (piVar7 != (int *)0x0);
  }
  piVar4 = *(int **)(iVar1 + 8);
  if (piVar4 == (int *)0x0) {
    return iVar1;
  }
LAB_0c1769f4:
  piVar4[1] = (int)piVar5;
  return iVar1;
}


