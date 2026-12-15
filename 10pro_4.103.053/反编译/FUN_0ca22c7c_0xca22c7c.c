// FUN_0ca22c7c @ 0xca22c7c  (thumb)

int FUN_0ca22c7c(int param_1,char *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r8;
  int *unaff_r9;
  int *piVar4;
  int iStack_24;
  
  if (((param_1 == 0) || (param_2 == (char *)0x0)) || (param_3 == (int *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0x95d,0);
  }
  else {
    piVar4 = *(int **)(param_1 + 0x20);
    if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
      FUN_0ca3dfe4(0x2ccf9c48,0x962,0);
      return -0xc;
    }
    unaff_r8 = FUN_0ca58054(0x10);
    if (unaff_r8 == 0) {
      return -0xc;
    }
    unaff_r9 = piVar4 + 2;
    iVar2 = FUN_0ca42594(unaff_r9);
    if (iVar2 < 0) goto LAB_0ca22d1e;
    cVar1 = *param_2;
    while (cVar1 == '/') {
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    uVar3 = func_0x0cbbb1f8(param_2);
    iVar2 = FUN_0ca22368(*piVar4,param_2,uVar3,&iStack_24,0,0,0);
    if (iVar2 < 0) {
      FUN_0ca42720(unaff_r9);
      goto LAB_0ca22d1e;
    }
    if (*(char *)(iStack_24 + 0x18) == '\0') {
      *(int *)(unaff_r8 + 8) = iStack_24;
      *(uint *)(unaff_r8 + 0xc) = (uint)*(ushort *)(iStack_24 + 0x58);
      *param_3 = unaff_r8;
      FUN_0ca42720();
      FUN_0ca42720(unaff_r9);
      return iVar2;
    }
  }
  FUN_0ca22328();
  FUN_0ca42720(unaff_r9);
  iVar2 = -0x14;
LAB_0ca22d1e:
  FUN_0ca57f88(unaff_r8);
  return iVar2;
}


