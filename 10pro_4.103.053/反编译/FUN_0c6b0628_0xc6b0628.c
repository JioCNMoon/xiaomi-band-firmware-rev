// FUN_0c6b0628 @ 0xc6b0628  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b0686: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b068a) */
/* WARNING: Removing unreachable block (ram,0x0c6b06a4) */
/* WARNING: Removing unreachable block (ram,0x0c6b06aa) */
/* WARNING: Removing unreachable block (ram,0x0c6b06e2) */
/* WARNING: Removing unreachable block (ram,0x0c6b06ae) */
/* WARNING: Removing unreachable block (ram,0x0c5964b8) */

void FUN_0c6b0628(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  if (param_1[0x11] == 0) {
    return;
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0x90))();
  if (piVar1 == (int *)0x0) {
    iVar3 = 3;
    iVar2 = FUN_0c899f14(param_1[0x11]);
    if (iVar2 == 3) goto LAB_0c6b06cc;
  }
  else {
    iVar3 = *piVar1;
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    iVar2 = FUN_0c899f14(param_1[0x11]);
    iVar3 = iVar3 + 2;
    if (iVar2 == iVar3) {
LAB_0c6b06cc:
      if (param_2 == 0) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc68b6c,0x2cc68e54,0x2cdd06a4);
      goto LAB_0c6b0674;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc68ba0,0x2cc68e54,0x2cdd06a4,iVar2,iVar3);
LAB_0c6b0674:
  FUN_0c895cec(param_1[0x11]);
  (*(code *)0x1c029299)(param_1[0x11],0x10);
  return;
}


