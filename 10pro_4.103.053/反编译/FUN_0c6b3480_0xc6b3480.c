// FUN_0c6b3480 @ 0xc6b3480  (thumb)

void FUN_0c6b3480(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c597298();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(iVar1 + 0x18);
  if (iVar1 == 0) {
    return;
  }
  if (param_3 == 0) {
    iVar1 = func_0x0c597210(param_1,0);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c5964b8(iVar1,0x10);
    uVar4 = 0xc6b1b79;
    goto LAB_0c5976d8;
  }
  if (*(int *)(iVar1 + 0x10) == 0) {
LAB_0c6b3504:
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c597068();
    if (iVar2 != 0) {
      if (((*(int *)(iVar1 + 0xc) == 0) ||
          (piVar3 = (int *)FUN_0c895d3c(*(int *)(iVar1 + 0xc),iVar2), piVar3 == (int *)0x0)) ||
         (*piVar3 != 0xc6b31ed)) {
        func_0x0c5964b8(*(undefined4 *)(iVar1 + 0x10),1);
      }
      goto LAB_0c6b3504;
    }
  }
  iVar1 = func_0x0c597210(param_1,iVar2);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c596cf0(iVar1,0x10);
  uVar4 = 0xc6b1b55;
LAB_0c5976d8:
  (*(code *)0x1c02fdc5)(iVar1,uVar4,0,param_4);
  return;
}


