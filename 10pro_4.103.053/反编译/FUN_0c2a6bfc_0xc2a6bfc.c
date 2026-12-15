// FUN_0c2a6bfc @ 0xc2a6bfc  (thumb)

int FUN_0c2a6bfc(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar2 = param_2[4];
    param_2[4] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      FUN_0c29bc28(*param_2);
                    /* WARNING: Could not recover jumptable at 0x0c2a6c6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*pcRam200d3014)(param_2);
      return iVar1;
    }
  }
  else {
    if (*(int *)(param_1 + 0x80) == 0) {
      iVar2 = param_2[4] + -1;
      param_2[4] = iVar2;
    }
    else {
      iVar1 = FUN_0c2bcf0c(param_1,3,2);
      iVar2 = param_2[4] + -1;
      param_2[4] = iVar2;
    }
    if (iVar2 == 0) {
      FUN_0c29bc28(*param_2);
      iVar1 = (*pcRam200d3014)(param_2);
      iVar2 = *(int *)(param_1 + 0x80);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x80);
    }
    if (iVar2 != 0) {
      iVar1 = *(int *)(param_1 + 0x80);
      if (iVar1 == 0) {
        return 3;
      }
      if (((*(uint *)(iVar1 + 4) & 8) != 0) &&
         (pcVar3 = *(code **)(iVar1 + 0x10), pcVar3 != (code *)0x0)) {
        (*pcVar3)(param_1,3,*(undefined4 *)(iVar1 + 0x14),pcVar3,iVar2,unaff_r4,unaff_r7,in_lr);
      }
      return 0;
    }
  }
  return iVar1;
}


