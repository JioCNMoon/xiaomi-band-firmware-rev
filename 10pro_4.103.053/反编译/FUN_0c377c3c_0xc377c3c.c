// FUN_0c377c3c @ 0xc377c3c  (thumb)

void FUN_0c377c3c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    FUN_0c378e70();
    FUN_0c2799f4(iRam201032b0);
    FUN_0c378ed8();
    FUN_0c279bdc(iRam201032b0 + 0x1c);
    FUN_0c279a10(iRam201032b0);
  }
  FUN_0ca4ef40(6,0,0x2cc08554,0x2cda2db4,0x43,param_1);
  iVar1 = FUN_0c379090();
  if (iVar1 != 0) {
    FUN_0c279a58(iVar1 + 0x1810);
    for (piVar2 = *(int **)(iVar1 + 0x1800); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      (*(code *)piVar2[1])(param_1);
    }
    FUN_0c279a74(iVar1 + 0x1810);
    FUN_0c378ca4(param_1);
    *(char *)(iVar1 + 0x180c) = (char)param_1;
  }
  return;
}


