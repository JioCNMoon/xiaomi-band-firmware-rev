// FUN_0c2a6c98 @ 0xc2a6c98  (thumb)

int * FUN_0c2a6c98(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  int iVar6;
  undefined4 in_lr;
  
  if (param_1 == 0) {
    if (param_2 == (int *)0x0) {
      return param_2;
    }
    iVar3 = *param_2;
    piVar1 = param_2;
    if ((iVar3 != 0) && (iVar2 = param_2[4], 0 < iVar2)) {
      iVar6 = 0;
      while( true ) {
        iVar5 = *(int *)(iVar3 + iVar6 * 0x10);
        if (iVar5 != 0) {
          do {
            iVar2 = *(int *)(iVar5 + 8);
            piVar1 = (int *)FUN_0c2ad9f0(iVar3 + iVar6 * 0x10,iVar5,param_2);
            param_2[5] = param_2[5] + -1;
            iVar5 = iVar2;
          } while (iVar2 != 0);
          iVar2 = param_2[4];
        }
        iVar6 = iVar6 + 1;
        if (iVar2 <= iVar6) break;
        iVar3 = *param_2;
      }
    }
    return piVar1;
  }
  if (*(int *)(param_1 + 0x80) == 0) {
    piVar1 = (int *)FUN_0c2a5c6c(param_2);
    iVar3 = *(int *)(param_1 + 0x80);
  }
  else {
    FUN_0c2bcf0c(param_1,3,2);
    piVar1 = (int *)FUN_0c2a5c6c(param_2);
    iVar3 = *(int *)(param_1 + 0x80);
  }
  if (iVar3 != 0) {
    iVar2 = *(int *)(param_1 + 0x80);
    if (iVar2 == 0) {
      return (int *)0x3;
    }
    if (((*(uint *)(iVar2 + 4) & 8) != 0) &&
       (pcVar4 = *(code **)(iVar2 + 0x10), pcVar4 != (code *)0x0)) {
      (*pcVar4)(param_1,3,*(undefined4 *)(iVar2 + 0x14),pcVar4,iVar3,unaff_r4,unaff_r7,in_lr);
    }
    return (int *)0x0;
  }
  return piVar1;
}


