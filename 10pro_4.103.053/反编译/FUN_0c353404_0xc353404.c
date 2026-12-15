// FUN_0c353404 @ 0xc353404  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c353404(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)FUN_0c27b8c0();
  iVar3 = *piVar1;
  if (param_3 != 0) {
    iVar5 = iVar3 + 0x8c;
    FUN_0c2799f4(iVar5);
    piVar1 = *(int **)(iVar3 + 0xe4);
    if ((int *)(iVar3 + 0xe4) == piVar1) {
      FUN_0c279a10(iVar5);
    }
    else {
      uVar2 = 0;
      do {
        piVar1 = (int *)*piVar1;
        uVar2 = uVar2 + 1;
      } while ((int *)(iVar3 + 0xe4) != piVar1);
      FUN_0c279a10(iVar5);
      if (0x32 < uVar2) {
        return;
      }
    }
  }
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  if (piVar1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x207,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1[2] = param_1;
  piVar1[3] = param_2;
  FUN_0c2799f4(iVar3 + 0x8c);
  iVar5 = *(int *)(iVar3 + 0xe8);
  *piVar1 = iVar3 + 0xe4;
  piVar1[1] = iVar5;
  **(int **)(iVar3 + 0xe8) = (int)piVar1;
  *(int **)(iVar3 + 0xe8) = piVar1;
  FUN_0c279a10(iVar3 + 0x8c);
  if (*(int *)(iVar3 + 0xec) != 0) {
    return;
  }
  piVar1 = (int *)FUN_0c27b8c0();
  iVar4 = *piVar1;
  iVar5 = FUN_0ca57fd4(0x68);
  if (iVar5 != 0) {
    FUN_0c2809d0(*(undefined4 *)(iVar4 + 0x40),iVar5);
    *(int *)iVar5 = iVar5;
    *(undefined4 *)(iVar5 + 0x60) = 0xc352ae5;
    *(int *)(iVar5 + 100) = iVar3;
    FUN_0c280bc0(iVar5,0xc352971,100,0,0,0);
  }
  *(int *)(iVar3 + 0xec) = iVar5;
  return;
}


